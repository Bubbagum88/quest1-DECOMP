package com.facebook.privacy.e2ee;

/* loaded from: classes.dex */
public enum PublicKeyType {
    FROM_RANDOM(1),
    FROM_PASSWORD(2),
    FOR_BACKUP(3),
    INVALID(4);

    public static final int PUBLIC_KEY_TYPE_LENGTH = 4;
    private final int value;

    PublicKeyType(int i) {
        this.value = i;
    }

    public int getValue() {
        return this.value;
    }

    public static PublicKeyType fromInteger(int i) {
        if (i == 1) {
            return FROM_RANDOM;
        }
        if (i == 2) {
            return FROM_PASSWORD;
        }
        if (i == 3) {
            return FOR_BACKUP;
        }
        return INVALID;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static PublicKeyType fromString(String str) {
        char c;
        switch (str.hashCode()) {
            case -1745237104:
                if (str.equals("FROM_PASSWORD")) {
                    c = 0;
                    break;
                }
                c = 65535;
                break;
            case -1617199657:
                if (str.equals("INVALID")) {
                    c = 3;
                    break;
                }
                c = 65535;
                break;
            case -384371176:
                if (str.equals("FOR_BACKUP")) {
                    c = 2;
                    break;
                }
                c = 65535;
                break;
            case 654160632:
                if (str.equals("FROM_RANDOM")) {
                    c = 1;
                    break;
                }
                c = 65535;
                break;
            default:
                c = 65535;
                break;
        }
        if (c == 0) {
            return FROM_PASSWORD;
        }
        if (c == 1) {
            return FROM_RANDOM;
        }
        if (c == 2) {
            return FOR_BACKUP;
        }
        if (c != 3) {
            return null;
        }
        return INVALID;
    }
}
