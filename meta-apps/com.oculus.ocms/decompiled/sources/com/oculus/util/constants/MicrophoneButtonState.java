package com.oculus.util.constants;

/* loaded from: classes2.dex */
public enum MicrophoneButtonState {
    UNKNOWN(0),
    PARTY(1),
    APP(2),
    MUTE(3),
    INACTIVE(4),
    INPUT_SHARED(5);

    public final int value;

    public static MicrophoneButtonState fromInt(int i) {
        return i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? UNKNOWN : INPUT_SHARED : INACTIVE : MUTE : APP : PARTY;
    }

    MicrophoneButtonState(int i) {
        this.value = i;
    }

    public int toInt() {
        return this.value;
    }
}
