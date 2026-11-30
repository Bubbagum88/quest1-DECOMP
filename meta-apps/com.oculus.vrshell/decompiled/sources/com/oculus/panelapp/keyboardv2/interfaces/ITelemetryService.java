package com.oculus.panelapp.keyboardv2.interfaces;

/* loaded from: classes.dex */
public interface ITelemetryService {
    void reportBackspace(boolean z);

    void reportFinishTranscription(int i);

    void reportJpConversion(String str, int i, String str2);

    void reportJpPerformance(String str, long j);

    void reportKeyboardLanguage(String str, String str2, String str3);

    void reportKeyboardLayout(String str);

    void reportRemoteInput(String str, String str2);

    void reportStartTranscription();

    void reportSuggestionTaken(boolean z);

    void reportUpdateTranscriptionInteractionId(String str);
}
