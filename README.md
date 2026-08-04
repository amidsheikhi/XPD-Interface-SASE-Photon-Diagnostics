# XPD-Interface: Automated SASE X-Ray Beam Characterization & Embedded Circuit

![License](https://img.shields.io/badge/License-CC%20BY%204.0-blue.svg)
![Python](https://img.shields.io/badge/Python-3.8%2B-green.svg)
![C++](https://img.shields.io/badge/C%2B%2B-Arduino-00979D.svg)

## Overview
An integrated hardware-software diagnostic pipeline engineered for high-repetition-rate SASE X-ray free-electron laser (FEL) beamlines. This repository contains the analogue signal conditioning frontend design, C++ telemetry acquisition firmware, and Python spectral reconstruction algorithms for pulse-to-pulse beam characterization.

---

## Project Components

### 1. Embedded Hardware & Telemetry Acquisition
* **Circuit Prototype:** Simulated via Tinkercad Circuits featuring a silicon photodiode in photoconductive mode, LM358 transimpedance amplifier (TIA), and 1st-order passive RC low-pass filter ($f_c = 1.59\text{ Hz}$).
* **Firmware:** Arduino C++ script executing continuous 10-bit ADC sampling with a 16-sample moving average digital filter sending telemetry over $115,200\text{ baud}$.
* **Interactive Circuit Model:** [Tinkercad Public Circuit Interface](https://www.tinkercad.com/things/jAVlFpRMNlL-frantic-amur-crift)

### 2. SASE Spectral Analysis Engine
* **Language:** Python 3 (NumPy, SciPy, Matplotlib)
* **Functionality:** Non-linear least-squares Gaussian curve fitting ($I(\lambda) = I_{\text{dark}} + A \cdot e^{-\frac{(\lambda - \lambda_0)^2}{2\sigma^2}}$) over raw photodiode telemetry arrays.
* **Outputs Extracted:** 
  * Central Peak Wavelength ($\lambda_0$)
  * Spectral Bandwidth ($\text{FWHM} = 2.3548\sigma$)
  * Signal-to-Noise Ratio ($\text{SNR}_{\text{dB}}$)

### 3. Laboratory Operations & Quality Assurance
* Standardized BNC / RG-58 coaxial signal cable assembly protocol ($50\ \Omega$ impedance matching).
* Process Failure Mode and Effects Analysis (PFMEA) matrix for beamtime operational risk mitigation.

---

## Repository Structure
