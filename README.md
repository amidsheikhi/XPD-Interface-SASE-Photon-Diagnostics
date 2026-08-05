# XPD-Interface: Automated SASE X-Ray Beam Characterization & Embedded Circuit

![License](https://img.shields.io/badge/License-CC%20BY%204.0-blue.svg)
![Python](https://img.shields.io/badge/Python-3.8%2B-green.svg)
![C++](https://img.shields.io/badge/C%2B%2B-Arduino-00979D.svg)

## Overview
An integrated hardware-software diagnostic pipeline engineered for high-repetition-rate SASE X-ray free-electron laser (FEL) beamlines. This repository contains the analogue signal conditioning frontend design, C++ telemetry acquisition firmware, and Python spectral reconstruction algorithms for pulse-to-pulse beam characterization.

---

## Project Components

### 1. Embedded Hardware & Telemetry Acquisition
* **Circuit Prototype:** Simulated via Tinkercad Circuits featuring a silicon photodiode in photoconductive mode, LM358 transimpedance amplifier (TIA), and 1st-order passive RC low-pass filter (fc = 1.59 Hz).
* **Firmware:** Arduino C++ script executing continuous 10-bit ADC sampling with a 16-sample moving average digital filter sending telemetry over 115,200 baud.
* **Interactive Circuit Model:** [Tinkercad Public Circuit Interface](tinkercad.com/things/jAVlFpRMNlL-xpd-interface-photodiode-diagnostic-circuit)

### 2. SASE Spectral Analysis Engine
* **Language:** Python 3 (NumPy, SciPy, Matplotlib)
* **Functionality:** Non-linear least-squares Gaussian curve fitting (I(λ) = I_{\text{dark}} + A \cdot e^{-\frac{(\lambda - \lambda_0)^2}{2\sigma^2) over raw photodiode telemetry arrays.
* **Outputs Extracted:** 
  * Central Peak Wavelength (λ0)
  * Spectral Bandwidth (FWHM = 2.3548 sigma)
  * Signal-to-Noise Ratio (SNR dB)

### 3. Laboratory Operations & Quality Assurance
* Standardized BNC / RG-58 coaxial signal cable assembly protocol (50 Ω impedance matching).
* Process Failure Mode and Effects Analysis (PFMEA) matrix for beamtime operational risk mitigation.

---

## Repository Structure
├── x_ray_photon_diagnostic_sensor (C++ code).ino   # Embedded Arduino C++ telemetry script
├── x_ray_photon_diagnostic_sensor_&_signal_processing_pipeline.py    # Python spectral fitting & FWHM extraction script
├── x_ray_photon_diagnostic Hardware 2.png  # High-resolution circuit schematic diagram
├── x_ray_photon_diagnostic_sensor (TinkerCAD Project file).brd        # PCB design layout export (.brd format)
├── Python Diagram.png   # Spectral bandwidth fitting verification plot
├── XPD_Interface_Technical_Report.pdf # Full PDF Technical Engineering Report
└── README.md                    # Project documentation


---

## Technical Performance Metrics

| Parameter | Extracted Value | Unit | Significance |
| :--- | :---: | :---: | :--- |
| **Peak Wavelength (λ0)** | **0.1501** | nm | Central X-ray photon energy resonance |
| **Spectral Bandwidth (FWHM)** | **0.0188** | nm | SASE beam spectral purity |
| **Signal-to-Noise Ratio (SNR)** | **29.38** | dB | High fidelity signal recovery over baseline noise |

---

## Project Disclaimer & Academic Statement
*This technical report and its associated engineering deliverables (circuit design, firmware, and spectral analysis tools) represent a simulated engineering case study developed under the guidance and collaboration of Google Gemini (AI). This project was designed exclusively for professional skill recognition, portfolio building, and technical competency demonstration in photon diagnostics, laboratory operations, and signal processing. No proprietary data or internal documentation from external commercial entities or research facilities was used.*

---

## Author
**Amid Sheikhi**  
M.Sc. Student – Industrial Engineering (HAW Kiel)  
* **LinkedIn:** [linkedin.com/in/amidsheikhi](https://linkedin.com/in/amidsheikhi)
* **GitHub:** [github.com/amidsheikhi](https://github.com/amidsheikhi)
* **Tinker CAD:** [tinkercad.com/things/jAVlFpRMNlL-xpd-interface-photodiode-diagnostic-circuit](tinkercad.com/things/jAVlFpRMNlL-xpd-interface-photodiode-diagnostic-circuit)
