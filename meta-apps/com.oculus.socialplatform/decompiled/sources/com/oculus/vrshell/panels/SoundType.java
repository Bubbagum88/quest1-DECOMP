package com.oculus.vrshell.panels;

/* loaded from: classes2.dex */
public enum SoundType {
    CLOSE("close1"),
    HOVER("hover1"),
    SELECT("select1");

    public final String audioName;

    public String getAudioName() {
        return this.audioName;
    }

    SoundType(String str) {
        this.audioName = str;
    }
}
