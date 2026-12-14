package com.oculus.assistant.api;

/* loaded from: classes2.dex */
public class DictationListener {

    public enum ClientErrorType {
        EXISTING_INTERACTION_ACTIVE,
        TIMEOUT
    }

    public void onClientError(String str, ClientErrorType clientErrorType, String str2) {
    }

    public void onError(String str, String str2, String str3) {
    }

    public void onFinalTranscription(String str, String str2) {
    }

    public void onMicAudioLevel(String str, int i) {
    }

    public void onPartialTranscription(String str, String str2) {
    }

    public void onStart(String str) {
    }

    public void onStopped(String str) {
    }
}
