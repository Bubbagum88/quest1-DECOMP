package com.oculus.panelapp.keyboardv2.services;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService;
import com.oculus.vrshell.panels.FrameCommandChannel;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TelemetryService implements ITelemetryService {
    private final FrameCommandChannel mCommandChannel;

    public TelemetryService(FrameCommandChannel frameCommandChannel) {
        this.mCommandChannel = frameCommandChannel;
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportRemoteInput(String str, String str2) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 remote_input 1 locale " + str + " keyboard_language " + str2);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportSuggestionTaken(boolean z) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 suggestion_taken " + (z ? 1 : 0));
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportBackspace(boolean z) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 backspace " + (z ? 1 : 0));
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportStartTranscription() {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 start_transcription 1");
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportFinishTranscription(int i) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 finish_transcription " + i);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportKeyboardLanguage(String str, String str2, String str3) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_language 1 0 ui_language " + str + " default_language " + str2 + " keyboard_language " + str3);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportKeyboardLayout(String str) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_layout 1 0 layout " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportUpdateTranscriptionInteractionId(String str) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_command 1 0 transcription_id " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportJpPerformance(String str, long j) {
        this.mCommandChannel.sendCommand("telemetry oculus_keyboard_japaneseime_performance 1 2 " + str + " " + j);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.ITelemetryService
    public final void reportJpConversion(String str, int i, String str2) {
        String str3;
        if (i != 0) {
            str3 = " conversion_ordinal " + i;
        } else {
            str3 = "";
        }
        this.mCommandChannel.sendCommand("telemetry oculus_shell_input_japanese_keyboard_conversions 1 2 key_command " + str + str3 + " keyboard_layout " + str2);
    }
}
