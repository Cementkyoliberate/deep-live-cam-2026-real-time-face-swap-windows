<p align="center"><img src="screenshots/logo.png" alt="Deep-Live-Cam 2026 logo" width="96"></p>
<h1 align="center">Deep-Live-Cam 2026</h1>
<p align="center">Real-time face swap and one-click video deepfake from a single image, with a webcam mode, many-faces mapping and ONNX models for CPU, CUDA, DirectML, CoreML and OpenVINO</p>
<p align="center"><b>Deep-Live-Cam 2026 2.9 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-AGPL--3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-2.9-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_deep-live-cam-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Deep-Live-Cam is an open-source Python application for real-time face swapping and one-click video deepfakes that needs only a single source photo. On 30 December 2026 the repository at github.com/hacksider/Deep-Live-Cam showed 103,273 stars and 14,969 forks, was created on 24 September 2023, last pushed on 27 December 2026 and carries the GNU Affero General Public License v3.0. The latest release is 2.9, published on 14 December 2026.

The workflow is deliberately short: pick a face image, pick a target image or video, click Start. In webcam mode you select the source face and press Live, and the swap is applied to the camera feed in real time. The same window also handles many-faces mapping, so different source faces can be assigned to multiple subjects at once, plus a mouth mask, forehead adjustment, face enhancer and face segmentation options added in the 2.x line.

Under the hood the app runs ONNX models on onnxruntime: inswapper_128_fp16.onnx does the swap and gfpgan-1024.onnx restores detail. Execution providers cover plain CPU, NVIDIA CUDA, Windows DirectML, Apple CoreML and Intel OpenVINO, and release 2.9 adds TensorRT acceleration for AlphaFace and segmentation models. A manual install takes a virtual environment, pip install -r requirements.txt and two model files from Hugging Face. This page covers the Windows setup, the main features, two screenshots from the project's official media and a short FAQ.

## Screenshots

![Deep-Live-Cam desktop window during a live webcam swap, showing the Keep fps, Keep audio, Keep frames, Many faces, Face Enhancer and NSFW options with Start, Live, Destroy and Preview buttons](screenshots/deep-live-cam-2026-2.jpg)

![Deep-Live-Cam Live view during a performance from the official live_show media, with the switched face rendered on the camera feed](screenshots/deep-live-cam-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_deep-live-cam-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Real-time webcam face swap:** Select a source image, choose the camera and press Live. The preview appears after roughly 10 to 30 seconds depending on hardware, and the swapped feed can be captured with OBS or consumed by a virtual camera.
- **One-click image and video mode:** Pick a target image or video, click Start and the output is written into a folder named after the target video. Frame processors can be combined, and options keep the original fps, audio and temporary frames.
- **Single image source:** The source can be one still photo. Onnx runtime feeds it through inswapper_128_fp16.onnx, and gfpgan-1024.onnx restores facial detail when Face Enhancer is enabled.
- **Many faces and face mapping:** Many faces processes every detected face instead of only the largest one, and Face Mapping assigns different source faces to individual subjects in the same frame. This is what drives the multi-person demos on the project page.
- **Mouth mask and forehead adjustment:** Mouth Mask keeps the target's mouth region for accurate speech movement. Forehead, exposed in the Simple view under Face Masking, runs from 0 percent (swap unchanged) to 100 percent (fade in at the eyebrows) and also applies to exports.
- **AlphaFace 256, InStyleSwapper 256 and segmentation:** Release 2.9 adds the AlphaFace 256 model, InStyleSwapper 256 variants A, B and C, and Live Face Segmentation with XSeg, XSeg 1, XSeg 2, XSeg 3 and FaceOcc options for cleaner blending around hair and occlusions.
- **Async face swap and detection confidence:** 2.9 introduces asynchronous face swapping so detection and swap steps overlap, plus a Face Detection Confidence slider from 50 to 90 percent to trade off missed faces against false positives.
- **Native Windows 11 virtual camera:** Release 2.9 adds virtual camera support on Windows 11 without requiring OBS or a separate driver tool, so the swapped feed can be selected directly in video-call and streaming apps.
- **NPU and GPU acceleration:** Execution providers cover CPU, CUDA (PyTorch 2.13.0+cu132 with onnxruntime-gpu 1.30.0), DirectML, CoreML on Mac, and OpenVINO on Intel. TensorRT is used for AlphaFace and segmentation models in 2.9, and DLSS Frame Generation on RTX 50 series is available as a preview.
- **Saved face library:** The face library now persists across updates, so a set of source images survives a version bump without re-importing them, and the 2.9 UI adds model tooltips, loading indicators and clearer error messages.
- **Live Portrait and Python 3.14:** Live Portrait compatibility was improved in 2.9, alongside Python 3.14 support on Windows and optimized Apple Silicon and CoreML performance.
- **Command line mode:** Passing -s/--source switches run.py into CLI mode with flags such as --keep-fps, --keep-audio, --many-faces, --map-faces, --mouth-mask, --video-encoder, --video-quality, --live-mirror, --max-memory and --execution-provider. The project marks this interface as unmaintained but it remains in the help output.

## What's new in 2.9

- **Real-time webcam face swap**
- **One-click image and video mode**
- **Single image source**
- **Many faces and face mapping**

## How to install

1. Install Python 3.14 (3.11 to 3.14 supported) with git, pip and ffmpeg, then on Windows install the Visual Studio 2022 C++ runtimes. Clone the repository: git clone --depth 1 https://github.com/hacksider/Deep-Live-Cam.git and cd Deep-Live-Cam.
2. Download gfpgan-1024.onnx and inswapper_128_fp16.onnx from huggingface.co/hacksider/deep-live-cam into the models folder.
3. Create a virtual environment (python -m venv venv, then venv\Scripts\activate on Windows) and run pip install -r requirements.txt.
4. For NVIDIA GPUs install the CUDA extras with python -m pip install -r requirements-cuda.txt and verify the versions; launch with run-cuda.bat or python run.py --execution-provider cuda. Windows users without CUDA can use DirectML via onnxruntime-directml and run.py --execution-provider dml.
5. Start the app with python run.py. Choose a source face image and a target image or video, click Start, and find the output in the folder named after the target video.
6. For webcam use select the source image, click Live, wait for the preview and capture the window with OBS or the built-in virtual camera on Windows 11.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit; Linux and macOS (Apple Silicon M1 to M5) are supported by the same code | Windows 11 x64 with an NVIDIA RTX 30, 40 or 50 series GPU |
| Python | Python 3.11 to 3.14 supported; 3.14 is recommended by the project | Python 3.14 inside a fresh virtual environment |
| GPU (optional) | CPU works out of the box; NVIDIA CUDA 13.2 packages, DirectML on Windows, CoreML on Apple Silicon and OpenVINO on Intel are selectable execution providers | NVIDIA GPU with CUDA 13.2 and PyTorch 2.13.0+cu132, or DirectML for AMD/Intel |
| Models | Two ONNX files, inswapper_128_fp16.onnx and gfpgan-1024.onnx, placed in the models folder; the first run can download about 300 MB | Download both files from huggingface.co/hacksider/deep-live-cam before launching |
| Other tools | git, pip and ffmpeg on PATH; Visual Studio 2022 C++ Runtimes on Windows for the native dependencies | ffmpeg installed through a recent Windows build |
| Memory (RAM) | Depends on the model set and video length; the CLI has a --max-memory option to cap usage in GB | 8 GB or more, 16 GB for video work or multiple faces |
| Disk Space | A few hundred MB for the virtual environment, models and extracted video frames | SSD with at least 5 GB free for long video jobs |

## Compatibility

- Windows 10 and Windows 11 x64; Linux and macOS Apple Silicon use the same code base
- Python 3.11 through 3.14, with 3.14 recommended; tkinter required for the GUI
- Execution providers: CPU, NVIDIA CUDA 13.2 (PyTorch 2.13.0+cu132, onnxruntime-gpu 1.30.0), DirectML (onnxruntime-directml 1.21.0), CoreML and OpenVINO (onnxruntime-openvino 1.21.0 or 1.24.1 with OpenVINO 2025.4.1)
- Models: inswapper_128_fp16.onnx and gfpgan-1024.onnx from huggingface.co/hacksider/deep-live-cam, plus the 2.9 AlphaFace, InStyleSwapper and segmentation models
- Output encoders: libx264, libx265 and libvpx-vp9; audio is kept with --keep-audio and fps with --keep-fps
- Source: github.com/hacksider/Deep-Live-Cam, 103,273 stars, 14,969 forks, created 24 September 2023, last push 27 December 2026
- License: GNU Affero General Public License v3.0; the bundled InsightFace models are licensed for non-commercial research use

## FAQ

<details>
<summary>Is Deep-Live-Cam free?</summary>

Yes. The source code is published on GitHub under the GNU Affero General Public License v3.0. The hosted prebuilt Ultimate builds on deeplivecam.net are a paid option from the same authors; the GitHub repository is the free manual install.

</details>

<details>
<summary>What do I need to run it?</summary>

Windows 10 or 11 (or Linux/macOS), Python 3.11 to 3.14 with pip, git, ffmpeg, the two ONNX model files in the models folder and the Python dependencies from requirements.txt. A GPU is optional but speeds up live swapping a lot.

</details>

<details>
<summary>Does it work without an NVIDIA GPU?</summary>

Yes. Plain CPU mode works through python run.py. Windows also supports DirectML through onnxruntime-directml, Apple Silicon uses CoreML, and Intel chips can use OpenVINO, each selected with --execution-provider.

</details>

<details>
<summary>What changed in version 2.9?</summary>

Released on 14 December 2026. It adds AlphaFace 256, InStyleSwapper 256 variants A, B and C, live face segmentation models, asynchronous face swap, a 50 to 90 percent face detection confidence slider, DLSS Frame Generation for RTX 50 series as a preview, native Windows 11 virtual camera support, TensorRT for AlphaFace and segmentation, Python 3.14 on Windows and a redesign of the Classic and Modern layouts.

</details>

<details>
<summary>Why is live mode slow at first?</summary>

The models are loaded on the first Live click and the preview can take 10 to 30 seconds to appear. After that the feed runs at a frame rate that depends on the execution provider and GPU.

</details>

<details>
<summary>Is the command line supported?</summary>

The project labels the CLI as unmaintained, but it still works: passing -s/--source switches run.py to command line mode, with options for output path, frame processors, many faces, mouth mask, encoder and quality.

</details>

<details>
<summary>Is it legal to use?</summary>

The authors require consent from any real person whose face is used, clear labeling of deepfake output when shared, and compliance with local law. The software includes built-in checks against processing nudity, graphic content and sensitive material, and the project may add watermarks or shut down if legally required.

</details>

<details>
<summary>Where did the screenshots come from?</summary>

Both are frames extracted from the official media published in the project's GitHub repository: media/demo.gif, which shows the desktop window with the Keep fps, Keep audio, Keep frames, Many faces, Face Enhancer and NSFW checkboxes during a live swap, and media/live_show.gif, which shows the Live view during a performance.

</details>

<details>
<summary>Where can I download Deep-Live-Cam 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Deep-Live-Cam 2026 2.9 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: deep live cam 2026 free download, deep live cam 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_deep-live-cam-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the AGPL-3.0 License. Copyright (c) 2026 hacksider.
