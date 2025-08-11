//Author:ßıﬁ≥Æf B123245008
//Date: Dec.16, 2024 
//Purpose: Compress and Decompress with window

#include <windows.h>
#include <iostream>
#include <fstream>
#include <map>
#include <vector>
#include <string>
#include <commdlg.h>
#include <bitset>
using namespace std;

// Forward declarations of functions to compress and decompress files
void CompressFile(string filename, string outfilename);
void DecompressFile(string filename, string outfilename);

// Global variables for file paths
HINSTANCE hInst;
char inputFilePath[MAX_PATH] = "";
char outputFilePath[MAX_PATH] = "";

// Function to open file dialog and select an input file
bool OpenFileDialog(HWND hwnd, char* filePath) {
    OPENFILENAME ofn = {0}; // Initialize structure for file dialog
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = hwnd;
    ofn.lpstrFile = filePath;
    ofn.nMaxFile = MAX_PATH;
    ofn.lpstrFilter = "All Files\0*.*\0"; // File filter
    ofn.Flags = OFN_FILEMUSTEXIST | OFN_HIDEREADONLY; // File must exist and hide readonly files

    return GetOpenFileName(&ofn); // Open file dialog
}

// Function to open file dialog and select an output file
bool SaveFileDialog(HWND hwnd, char* filePath) {
    OPENFILENAME ofn = {0}; // Initialize structure for file dialog
    ofn.lStructSize = sizeof(ofn);
    ofn.hwndOwner = hwnd;
    ofn.lpstrFile = filePath;
    ofn.nMaxFile = MAX_PATH;
    ofn.lpstrFilter = "All Files\0*.*\0"; // File filter
    ofn.Flags = OFN_OVERWRITEPROMPT; // Prompt to overwrite existing file

    return GetSaveFileName(&ofn); // Open file dialog
}

// Window procedure to handle events
LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_CREATE: // Create buttons on window
            CreateWindow("BUTTON", "Open Input File", WS_VISIBLE | WS_CHILD, 20, 20, 150, 30, hwnd, (HMENU)1, hInst, NULL);
            CreateWindow("BUTTON", "Select Output File", WS_VISIBLE | WS_CHILD, 20, 60, 150, 30, hwnd, (HMENU)2, hInst, NULL);
            CreateWindow("BUTTON", "Compress", WS_VISIBLE | WS_CHILD, 20, 100, 150, 30, hwnd, (HMENU)3, hInst, NULL);
            CreateWindow("BUTTON", "Decompress", WS_VISIBLE | WS_CHILD, 20, 140, 150, 30, hwnd, (HMENU)4, hInst, NULL);
            break;

        case WM_COMMAND: // Handle button clicks
            switch (LOWORD(wParam)) {
                case 1: // Open Input File
                    if (OpenFileDialog(hwnd, inputFilePath)) {
                        MessageBox(hwnd, inputFilePath, "Input File Selected", MB_OK); // Show selected file path
                    }
                    break;
                case 2: // Select Output File
                    if (SaveFileDialog(hwnd, outputFilePath)) {
                        MessageBox(hwnd, outputFilePath, "Output File Selected", MB_OK); // Show selected output file path
                    }
                    break;
                case 3: // Compress
                    if (strlen(inputFilePath) == 0 || strlen(outputFilePath) == 0) {
                        MessageBox(hwnd, "Please select both input and output files.", "Error", MB_OK | MB_ICONERROR); // Error message if no files selected
                    } else {
                        CompressFile(inputFilePath, outputFilePath); // Call function to compress
                        MessageBox(hwnd, "File compressed successfully!", "Success", MB_OK);
                    }
                    break;
                case 4: // Decompress
                    if (strlen(inputFilePath) == 0 || strlen(outputFilePath) == 0) {
                        MessageBox(hwnd, "Please select both input and output files.", "Error", MB_OK | MB_ICONERROR); // Error message if no files selected
                    } else {
                        DecompressFile(inputFilePath, outputFilePath); // Call function to decompress
                        MessageBox(hwnd, "File decompressed successfully!", "Success", MB_OK);
                    }
                    break;
            }
            break;

        case WM_DESTROY: // Window close event
            PostQuitMessage(0);
            break;

        default:
            return DefWindowProc(hwnd, msg, wParam, lParam); // Default message handler
    }
    return 0;
}

// Main entry point of the program
int APIENTRY WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
    hInst = hInstance;

    WNDCLASS wc = {0}; // Initialize window class
    wc.lpfnWndProc = WndProc; // Set window procedure
    wc.hInstance = hInstance;
    wc.lpszClassName = "HuffmanApp"; // Window class name
    wc.hbrBackground = (HBRUSH)(COLOR_WINDOW + 1); // Set window background color

    RegisterClass(&wc); // Register window class

    HWND hwnd = CreateWindow("HuffmanApp", "Huffman Compression App", WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT, 400, 300, NULL, NULL, hInstance, NULL);

    ShowWindow(hwnd, nCmdShow); // Show window
    UpdateWindow(hwnd);

    MSG msg;
    while (GetMessage(&msg, NULL, 0, 0)) {
        TranslateMessage(&msg); // Translate message
        DispatchMessage(&msg);  // Dispatch message
    }

    return msg.wParam; // Return exit code
}

// Node structure for Huffman Tree
struct Node{
    int freq; // Frequency of character
    char ch;  // Character
    Node *left; // Left child
    Node *right; // Right child

    // Constructor
    Node(char c='\0', int f=0, Node *l=NULL, Node * r=NULL){
        ch=c;
        freq=f;
        left=l;
        right=r;
    }
};

// Insertion sort for Huffman tree nodes based on frequency and character
void insertion_sort(vector<Node*> &vec){
    for(int i=1; i<vec.size(); i++){
        Node *temp = vec[i];
        int j = i - 1;
        while((j >= 0) && ((temp->freq < vec[j]->freq) || (temp->freq == vec[j]->freq && temp->ch < vec[j]->ch))){
            vec[j+1] = vec[j];
            j--;
        }
        vec[j+1] = temp;
    }
}

// Recursive function to create the Huffman coding table
void Create_Table(Node *root, string dir, map<char,string> &table){
    if (root->left == NULL && root->right == NULL) {
        table[root->ch] = dir; // Assign the code to character
        return;
    }
    Create_Table(root->left, dir + "0", table); // Left child gets '0'
    Create_Table(root->right, dir + "1", table); // Right child gets '1'
}

// Function to compress a file using Huffman coding
void CompressFile(string filename, string outfilename){
    fstream file, outfile;
    file.open(filename, ios::in | ios::binary); // Open input file in binary mode
    map<char, int> FreqTable; // Frequency table for characters
    char c;
    long long int uncompressedSize = 0; // Total size of uncompressed file in bits
    while (file.get(c)) {
        uncompressedSize++; // Increment for each character
        FreqTable[c]++; // Update frequency of character
    }
    uncompressedSize *= 8; // Convert to bits (each character is 1 byte)
    file.close(); // Close the input file

    vector<Node *> vec;
    // Create nodes for each character and its frequency
    for (auto it : FreqTable) {
        Node *node = new Node(it.first, it.second);
        vec.push_back(node);
    }

    // Build Huffman Tree
    while (vec.size() != 1) {
        insertion_sort(vec); // Sort the nodes by frequency
        Node *temp = new Node(vec[0]->ch < vec[1]->ch ? vec[0]->ch : vec[1]->ch, vec[0]->freq + vec[1]->freq);
        if (vec[0]->ch < vec[1]->ch) {
            temp->left = vec[0];
            temp->right = vec[1];
        } else {
            temp->left = vec[1];
            temp->right = vec[0];
        }
        vec.erase(vec.begin());
        vec.erase(vec.begin());
        vec.push_back(temp);
    }

    map<char, string> table;
    Create_Table(vec[0], "", table); // Create the Huffman table

    // Print Huffman codes for debugging
    for (auto it : table) {
        cout << it.second << " " << it.first << endl;
    }

    file.open(filename, ios::in | ios::binary); // Reopen the input file
    outfile.open(outfilename, ios::out | ios::binary); // Open output file

    string encoded = "";
    // Encode the input file using the Huffman table
    while (file.get(c)) {
        encoded += table[c];
    }

    unsigned char buffer;
    int bitCount = 0;
    long long int compressedSize = encoded.size(); // Compressed size in bits
    double compressionRatio = (double)uncompressedSize / (double)compressedSize; // Compression ratio

    // Write the table and file sizes to the output file
    outfile << table.size() << endl;
    for (auto it : table) {
        outfile << it.first << it.second << endl;
    }
    outfile << uncompressedSize << endl;
    outfile << compressedSize << endl;
    outfile << compressionRatio << endl;

    // Write the encoded data to the output file in binary
    for (int i = 0; i < encoded.size(); i++) {
        char bit = encoded[i];
        buffer = (buffer << 1) | (bit - '0');
        bitCount++;
        if (bitCount == 8) {
            outfile.put(buffer);
            bitCount = 0;
            buffer = 0;
        }
    }
    if (bitCount > 0) {
        buffer = buffer << (8 - bitCount);
        outfile.put(buffer);
        bitCount = 0;
        buffer = 0;
    }

    file.close();
    outfile.close(); // Close both files
}

// Function to decompress a file using Huffman coding
void DecompressFile(string filename, string outfilename) {
    fstream file, outfile;
    file.open(filename, ios::in | ios::binary); // Open compressed file
    outfile.open(outfilename, ios::out | ios::binary); // Open output file

    int tableSize;
    string buffer;
    file >> tableSize; // Read table size
    getline(file, buffer); // Consume the newline character

    map<string, char> table;
    for (int i = 0; i < tableSize; i++) {
        char ch;
        string binaryCode;
        file.get(ch); // Read character
        getline(file, binaryCode); // Read binary code
        table[binaryCode] = ch; // Store binary code and its corresponding character
    }

    int uncompressedBits;
    file >> uncompressedBits;
    int compressedBits;
    file >> compressedBits;
    double compressRatio;
    file >> compressRatio;

    char chCode;
    getline(file, buffer); // Consume the newline character

    string encoded;
    int count_compressedBits = 0;
    // Read the compressed data and decode using the table
    while (file.get(chCode)) {
        for (int i = 7; i >= 0; i--) {
            if (count_compressedBits == compressedBits) {
                break;
            }
            encoded += (char)(((chCode >> i) & 1) ^ '0');
            count_compressedBits++;
            if (table.find(encoded) != table.end()) {
                outfile.put(table[encoded]); // Write decoded character to output file
                encoded.clear(); // Clear the encoded string for next character
            }
        }
    }

    file.close();
    outfile.close(); // Close both files
}




