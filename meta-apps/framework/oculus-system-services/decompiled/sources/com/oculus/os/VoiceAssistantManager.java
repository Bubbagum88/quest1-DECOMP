package com.oculus.os;

import oculus.internal.VoiceAssistantService;

/* loaded from: classes.dex */
public class VoiceAssistantManager {
    private static final String TAG = VoiceAssistantManager.class.getSimpleName();

    public byte[] getMicData() {
        return VoiceAssistantService.getInstance().getMicData();
    }

    public void initialize(boolean z) {
        VoiceAssistantService.getInstance().initialize(z);
    }

    public void resetWakeWordRecognition() {
        VoiceAssistantService.getInstance().resetWakeWordRecognition();
    }

    public void stopWakeWordRecognition() {
        VoiceAssistantService.getInstance().stopWakeWordRecognition();
    }

    public void stopAudioCapture() {
        VoiceAssistantService.getInstance().stopAudioCapture();
    }

    public void startAudioCapture() {
        VoiceAssistantService.getInstance().startAudioCapture();
    }
}
