/*
 * JAVA FILES AND STREAMS - 5 MARK NOTES
 *
 * Q1. Byte streams vs Character streams
 * ------------------------------------------------
 * - Byte streams handle raw 8-bit binary data. They are used for
 *   images, audio, video, executable files, and other binary files.
 * - Character streams handle 16-bit Unicode text data. They are used
 *   for human-readable files such as .txt and .csv files.
 * - Byte classes: FileInputStream, FileOutputStream
 * - Character classes: FileReader, FileWriter
 *
 * Q2. java.io.File
 * ------------------------------------------------
 * File represents a file or directory path. It manages file-system
 * properties and operations, but it does not read or write file contents.
 *
 * - createNewFile(): creates a new empty file.
 * - exists(): checks whether a file or directory exists.
 * - delete(): deletes a file or directory.
 * - getAbsolutePath(): returns the complete path.
 * - length(): returns the file size in bytes.
 * - mkdir(): creates one directory.
 * - mkdirs(): creates a directory including missing parent directories.
 * - getName(): returns only the file or directory name.
 *
 * Q3. Binary file copy
 * ------------------------------------------------
 * FileInputStream.read() reads one byte and returns 0 to 255.
 * It returns -1 only after reaching End Of File (EOF).
 *
 * Q4. Buffered text input/output
 * ------------------------------------------------
 * BufferedReader and BufferedWriter use memory buffers to reduce direct
 * disk access. They are faster than reading or writing character by
 * character with ordinary FileReader/FileWriter.
 *
 * - readLine(): reads a complete line; returns null at EOF.
 * - newLine(): writes a platform-independent line separator.
 * - new BufferedReader(new FileReader("input.txt"))
 * - new BufferedWriter(new FileWriter("output.txt"))
 *
 * Q5. Binary input/output
 * ------------------------------------------------
 * DataInputStream and DataOutputStream read/write primitive values in
 * machine-independent binary format. Text I/O stores readable characters,
 * while binary I/O stores raw data and is usually compact and faster,
 * but is not human-readable.
 *
 * - DataOutputStream dos = new
 *   DataOutputStream(new FileOutputStream("data.bin"));
 * - DataInputStream dis = new
 *   DataInputStream(new FileInputStream("data.bin"));
 * - Primitive methods: writeInt()/readInt(), writeDouble()/readDouble(),
 *   writeUTF()/readUTF().
 */

import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.EOFException;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;

public class files {

    // Copy an image or any binary file byte by byte.
    public static void copyBinaryFile(String sourcePath, String destinationPath)
            throws IOException {
        try (FileInputStream input = new FileInputStream(sourcePath);
             FileOutputStream output = new FileOutputStream(destinationPath)) {

            int data;
            while ((data = input.read()) != -1) {
                output.write(data);
            }
        }
    }

    // Copy text efficiently line by line using a buffer.
    public static void copyTextFile(String sourcePath, String destinationPath)
            throws IOException {
        try (BufferedReader reader = new BufferedReader(new FileReader(sourcePath));
             BufferedWriter writer = new BufferedWriter(new FileWriter(destinationPath))) {

            String line;
            boolean firstLine = true;
            while ((line = reader.readLine()) != null) {
                if (!firstLine) {
                    writer.newLine();
                }
                writer.write(line);
                firstLine = false;
            }
        }
    }

    // Demonstrate writing and reading primitive values in binary format.
    public static void binaryDataExample(String path) throws IOException {
        try (DataOutputStream output =
                     new DataOutputStream(new FileOutputStream(path))) {
            output.writeInt(100);
            output.writeDouble(98.5);
            output.writeUTF("Java");
        }

        try (DataInputStream input =
                     new DataInputStream(new FileInputStream(path))) {
            int number = input.readInt();
            double marks = input.readDouble();
            String name = input.readUTF();

            System.out.println("Binary data: " + number + ", " + marks + ", " + name);
        }
    }

    // Demonstrate commonly used java.io.File methods.
    public static void fileExample(String folderPath) throws IOException {
        File folder = new File(folderPath);
        if (folder.mkdirs()) {
            System.out.println("Directory created: " + folder.getAbsolutePath());
        }

        File file = new File(folder, "sample.txt");
        if (file.createNewFile()) {
            System.out.println("File created: " + file.getName());
        }

        System.out.println("Exists: " + file.exists());
        System.out.println("Absolute path: " + file.getAbsolutePath());
        System.out.println("Size in bytes: " + file.length());
    }

    public static void main(String[] args) {
        try {
            // File and directory demonstration.
            fileExample("files-demo");

            // Buffered text input/output demonstration.
            File textSource = new File("files-demo/input.txt");
            try (BufferedWriter writer =
                         new BufferedWriter(new FileWriter(textSource))) {
                writer.write("Line One");
                writer.newLine();
                writer.write("Line Two");
            }
            copyTextFile("files-demo/input.txt", "files-demo/output.txt");

            // Binary primitive input/output demonstration.
            binaryDataExample("files-demo/data.bin");

            // Binary file copy demonstration.
            copyBinaryFile("files-demo/data.bin", "files-demo/data-copy.bin");

            System.out.println("Text and binary copy operations completed.");

        } catch (EOFException e) {
            System.out.println("Unexpected end of binary file.");
        } catch (IOException e) {
            System.out.println("File operation error: " + e.getMessage());
        }
    }
}
