package com.oculus.util.constants;

import kotlin.AnonymousClass001;

/* loaded from: classes2.dex */
public class MicrophoneMuteState {
    public static final int MUTED = 1;
    public static final int UNKNOWN = 0;
    public static final int UNMUTED = 2;

    public static final String toString(int i) {
        if (i == 0) {
            return "UNKNOWN";
        }
        if (i == 1) {
            return "MUTED";
        }
        if (i == 2) {
            return "UNMUTED";
        }
        throw AnonymousClass001.A0M("Unrecognized mute state");
    }

    public static final int validate(int i) {
        if (i == 0 || i == 1 || i == 2) {
            return i;
        }
        throw AnonymousClass001.A0M("Unrecognized mute state");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    public static final int valueOf(String str) throws IllegalArgumentException {
        switch (str.hashCode()) {
            case 73726283:
                if (str.equals("MUTED")) {
                    return 1;
                }
                break;
            case 433141802:
                if (str.equals("UNKNOWN")) {
                    return 0;
                }
                break;
            case 435201618:
                if (str.equals("UNMUTED")) {
                    return 2;
                }
                break;
        }
        throw AnonymousClass001.A0M("Unrecognized mute state");
    }
}
