# ALG I Project – Graph Analysis

This project implements basic algorithms for working with graphs in **C++**.  
It includes loading a graph from a file, finding the largest connected component, detecting triangles (triplets), and other operations.

---

## 📂 Project Structure

- `ALGProjekt.cpp` – Main file (entry point)
- `LoadGraph.cpp/.h` – Graph loading from file
- `LargestComponent.cpp/.h` – Finding the largest connected component
- `Triplets.cpp/.h` – Triangle/triplet detection
- `OtvorTroj.cpp/.h` – Additional triplet-related operations
- `Makefile` – Build system
- `Graf1.txt` – Example input graph



---

## ⚙️ Compilation

The project is built using the provided **Makefile**:

```bash
make        # compile the project
```

▶️ Running

Example run:
```bash
./a.out
```

📄 Input File Format

Example Graf1.txt:
```bash
8 8
1 2
2 3
1 3
3 4
4 5
5 3
6 1
7 8
```
N M – number of vertices and number of edges.
The following M lines contain edges in the form u v.

## 🚀 Implemented Features

- Load a graph from a text file (LoadGraph).

- Find the largest connected component (LargestComponent).

- Detect triangles/triplets (Triplets).

- Basic testing of functionality via ALGProjekt.cpp.

## 🧑‍💻 Author
Created by Adam Kuchár

