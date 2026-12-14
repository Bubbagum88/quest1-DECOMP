package X;

/* renamed from: X.1CM, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1CM {
    FROM_RANDOM(1),
    FROM_PASSWORD(2),
    FOR_BACKUP(3),
    INVALID(4);

    public static final int PUBLIC_KEY_TYPE_LENGTH = 4;
    public final int value;

    public static C1CM fromInteger(int i) {
        return i != 1 ? i != 2 ? i != 3 ? INVALID : FOR_BACKUP : FROM_PASSWORD : FROM_RANDOM;
    }

    C1CM(int i) {
        this.value = i;
    }

    public static C1CM fromString(String str) {
        switch (str.hashCode()) {
            case -1745237104:
                if (str.equals("FROM_PASSWORD")) {
                    return FROM_PASSWORD;
                }
                return null;
            case -1617199657:
                if (str.equals("INVALID")) {
                    return INVALID;
                }
                return null;
            case -384371176:
                if (str.equals("FOR_BACKUP")) {
                    return FOR_BACKUP;
                }
                return null;
            case 654160632:
                if (str.equals("FROM_RANDOM")) {
                    return FROM_RANDOM;
                }
                return null;
            default:
                return null;
        }
    }

    public int getValue() {
        return this.value;
    }
}
