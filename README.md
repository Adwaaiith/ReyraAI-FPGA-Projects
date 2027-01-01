# ReyraAI FPGA Projects

A collection of FPGA-based hardware and software co-design projects developed using the **Xilinx PYNQ-Z2 (Zynq-7000) FPGA board**, **Vivado**, **Vitis HLS**, and **Vitis**.

This repository showcases digital logic implementation, matrix operations, and machine learning algorithms using FPGA Programmable Logic (PL) and Processing System (PS) integration.

## Projects

### 1. NAND Gate – PS and PL Integration
**Description:** Implementation of a NAND gate using hardware-software co-design. The AND operation is implemented in FPGA Programmable Logic using Vitis HLS and Vivado, while the NOT operation is performed in the Processing System.

- **Platform:** PYNQ-Z2
- **Tools:** Vitis HLS, Vivado, Vitis
- [View Project →](./NAND_Gate_PS_PL/README.md)

### 2. 3×3 Matrix Multiplication
**Description:** Hardware acceleration of 3×3 matrix multiplication using Vitis HLS for the Programmable Logic and Vitis C++ application for the Processing System.

- **Platform:** PYNQ-Z2
- **Tools:** Vitis HLS, Vivado, Vitis
- [View Project →](./Matrix_Multiplication_3x3/README.md)

### 3. Linear Regression
**Description:** Implementation of a linear regression model using the Housing Price dataset. The trained model parameters are used for FPGA-based computation and prediction.

- **Platform:** PYNQ-Z2
- **Tools:** Python, Vitis HLS, Vivado, Vitis
- [View Project →](./Linear_Regression/README.md)

### 4. Logistic Regression – Iris Classification
**Description:** Implementation of multiclass logistic regression for Iris flower classification. Model weights and biases are obtained through training in Google Colab. FPGA-based computation is implemented in Programmable Logic, with prediction and processing handled through Python in Jupyter Notebook.

- **Platform:** PYNQ-Z2
- **Tools:** Google Colab, Python, Vitis HLS, Vivado, Vitis, Jupyter Notebook
- [View Project →](./Logistic_Regression_Iris/README.md)

## Technologies Used

- **FPGA Board:** Xilinx PYNQ-Z2
- **FPGA Design:** Vivado
- **High-Level Synthesis:** Vitis HLS
- **Software Development:** Vitis
- **Programming Languages:** C, C++, Python
- **Machine Learning:** Scikit-learn
- **Development Environment:** Google Colab, Jupyter Notebook

## Repository Structure

```text
ReyraAI-FPGA-Projects/
├── NAND_Gate_PS_PL/
├── Matrix_Multiplication_3x3/
├── Linear_Regression/
├── Logistic_Regression_Iris/
├── README.md
└── .gitignore
```

## About

This repository is maintained as part of FPGA development and hardware-software co-design work at **ReyraAI**.

Each project folder contains its implementation files, relevant documentation, and results.

---

**ReyraAI | FPGA Development & Hardware-Software Co-Design**
