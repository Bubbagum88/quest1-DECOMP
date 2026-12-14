package com.oculus.util.constants;

/* loaded from: classes.dex */
public class MicrophoneMuteState {
    public static final int MUTED = 1;
    public static final int UNKNOWN = 0;
    public static final int UNMUTED = 2;

    public static final int validate(int i) {
        if (i == 0 || i == 1 || i == 2) {
            return i;
        }
        throw new IllegalArgumentException("Unrecognized mute state");
    }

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
        throw new IllegalArgumentException("Unrecognized mute state");
    }

    public static final int valueOf(String str) throws IllegalArgumentException {
        char c;
        int hashCode = str.hashCode();
        if (hashCode == 73726283) {
            if (str.equals("MUTED")) {
                c = 1;
            }
            c = 65535;
        } else if (hashCode != 433141802) {
            if (hashCode == 435201618 && str.equals("UNMUTED")) {
                c = 2;
            }
            c = 65535;
        } else {
            if (str.equals("UNKNOWN")) {
                c = 0;
            }
            c = 65535;
        }
        if (c == 0) {
            return 0;
        }
        if (c == 1) {
            return 1;
        }
        if (c == 2) {
            return 2;
        }
        throw new IllegalArgumentException("Unrecognized mute state");
    }
}
