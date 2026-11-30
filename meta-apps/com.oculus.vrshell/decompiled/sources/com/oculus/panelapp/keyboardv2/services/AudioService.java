package com.oculus.panelapp.keyboardv2.services;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.keyboardv2.interfaces.IAudioService;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.SoundType;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AudioService implements IAudioService {
    private final FrameCommandChannel mCommandChannel;
    private final String PRESS_SOUND_KEY = "keyboardPress1";
    private final String HOVER_SOUND_KEY = "keyboardHover1";
    private final String BACKSPACE_SOUND_KEY = "keyboardBackspace1";
    private final String TRANSCRIPTION_SOUND_KEY = "keyboardTranscriptionDing1";
    private final String LAYOUT_SOUND_KEY = "keyboardLayout1";
    private final String TRANSCRIPTION_SOUND_DIRECT_TOUCH_KEY = "keyboardDirectSecondary";
    private final String BACKSPACE_SOUND_DIRECT_TOUCH_KEY = "keyboardDirectBackspace";
    private final String DIRECT_TOUCH_PRIMARY_KEY = "keyboardDirectPrimary";
    private final String DIRECT_TOUCH_SECONDARY_KEY = "keyboardDirectSecondary";
    private final String DIRECT_TOUCH_TYPEAHEAD_KEY = "keyboardDirectTypeahead";

    public AudioService(FrameCommandChannel frameCommandChannel) {
        this.mCommandChannel = frameCommandChannel;
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playPressSound(boolean z) {
        String str = z ? "keyboardDirectPrimary" : "keyboardPress1";
        this.mCommandChannel.sendCommand("audio play " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playHoverSound() {
        this.mCommandChannel.sendCommand("audio play keyboardHover1");
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playBackspaceSound(boolean z) {
        String str = z ? "keyboardDirectBackspace" : "keyboardBackspace1";
        this.mCommandChannel.sendCommand("audio play " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playTranscriptionSound(boolean z) {
        String str = z ? "keyboardDirectSecondary" : "keyboardTranscriptionDing1";
        this.mCommandChannel.sendCommand("audio play " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playLayoutSound(boolean z) {
        String str = z ? "keyboardDirectSecondary" : "keyboardLayout1";
        this.mCommandChannel.sendCommand("audio play " + str);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playCloseSound(boolean z) {
        String audioName = z ? "keyboardDirectSecondary" : SoundType.CLOSE.getAudioName();
        this.mCommandChannel.sendCommand("audio play " + audioName);
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playSecondaryPressSound() {
        this.mCommandChannel.sendCommand("audio play keyboardDirectSecondary");
    }

    @Override // com.oculus.panelapp.keyboardv2.interfaces.IAudioService
    public final void playTypeaheadPressSound() {
        this.mCommandChannel.sendCommand("audio play keyboardDirectTypeahead");
    }
}
