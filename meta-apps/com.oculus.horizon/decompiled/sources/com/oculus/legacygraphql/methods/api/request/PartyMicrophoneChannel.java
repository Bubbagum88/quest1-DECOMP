package com.oculus.legacygraphql.methods.api.request;

/* loaded from: classes2.dex */
public enum PartyMicrophoneChannel {
    APP("APP"),
    MUTE("MUTE"),
    PARTY("PARTY");

    public final String mValue;

    PartyMicrophoneChannel(String str) {
        this.mValue = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mValue;
    }
}
