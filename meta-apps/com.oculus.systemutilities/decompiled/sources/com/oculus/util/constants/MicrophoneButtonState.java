package com.oculus.util.constants;

/* loaded from: classes.dex */
public enum MicrophoneButtonState {
    UNKNOWN(0),
    PARTY(1),
    APP(2),
    MUTE(3),
    INACTIVE(4),
    INPUT_SHARED(5);

    private final int value;

    MicrophoneButtonState(int i) {
        this.value = i;
    }

    public final int toInt() {
        return this.value;
    }

    public static MicrophoneButtonState fromInt(int i) {
        if (i == 1) {
            return PARTY;
        }
        if (i == 2) {
            return APP;
        }
        if (i == 3) {
            return MUTE;
        }
        if (i == 4) {
            return INACTIVE;
        }
        if (i == 5) {
            return INPUT_SHARED;
        }
        return UNKNOWN;
    }
}
