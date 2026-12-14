package com.oculus.legacygraphql.methods.api.request;

/* loaded from: classes2.dex */
public enum PartyMicrophoneChannel {
    APP("APP"),
    MUTE("MUTE"),
    PARTY("PARTY");

    public final String mValue;

    @Override // java.lang.Enum
    public String toString() {
        return this.mValue;
    }

    PartyMicrophoneChannel(String str) {
        this.mValue = str;
    }
}
