package com.oculus.vrshell.panels;

/* loaded from: classes.dex */
public enum SoundType {
    CLOSE("close1"),
    HOVER("hover1"),
    SELECT("select1");

    private final String audioName;

    SoundType(String str) {
        this.audioName = str;
    }

    public final String getAudioName() {
        return this.audioName;
    }
}
