package com.oculus.assistant.api;

/* loaded from: classes.dex */
public final class DictationConfiguration {
    public static String INLINE_DICTATION_SERVICE_NAME = "inline_dictation";
    public static String KEYBOARD_DICTATION_SERVICE_NAME = "keyboard_assistant";
    public boolean multiPhrase;
    public boolean nonSpeechTimeoutEnabled = true;
    public int nonSpeechTimeoutMs = 4000;
    public String scenario = "default";
    public String serviceName = KEYBOARD_DICTATION_SERVICE_NAME;
    public String inputType = "text_default";
    public int interactionTimeoutSeconds = 20;
    public boolean onDeviceOnlyProcessing = false;
}
