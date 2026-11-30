package com.oculus.panelapp.keyboardv2.assistant;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.KeyboardPanelApp;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class KeyboardAssistant {
    public KeyboardTranscription mKeyboardTranscription;
    public KeyboardTypeahead mKeyboardTypeahead;

    public KeyboardAssistant(KeyboardPanelApp keyboardPanelApp, IAudioService iAudioService, ITelemetryService iTelemetryService) {
        this.mKeyboardTranscription = new KeyboardTranscription(keyboardPanelApp, iAudioService, iTelemetryService);
        this.mKeyboardTypeahead = new KeyboardTypeahead(keyboardPanelApp);
    }
}
