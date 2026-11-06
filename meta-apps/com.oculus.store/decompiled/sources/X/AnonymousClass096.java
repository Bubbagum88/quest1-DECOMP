package X;

/* renamed from: X.096, reason: invalid class name */
/* loaded from: classes.dex */
public enum AnonymousClass096 {
    UNKNOWN(-1, "UNKNOWN"),
    DASH_VIDEO(2, "DASH_VIDEO"),
    DASH_AUDIO(1, "DASH_AUDIO"),
    DASH_TEXT(3, "DASH_TEXT"),
    DASH_UNKNOWN(0, "DASH_UNKNOWN"),
    PROGRESSIVE(10, "PROGRESSIVE"),
    LIVE_VIDEO(11, "LIVE_VIDEO"),
    LIVE_AUDIO(12, "LIVE_AUDIO"),
    LIVE_MANIFEST(13, "LIVE_MANIFEST"),
    LIVE_TEXT(14, "LIVE_TEXT"),
    LIVE_IMAGE(15, "LIVE_IMAGE");

    public final String name;
    public final int value;

    AnonymousClass096(int i, String str) {
        this.value = i;
        this.name = str;
    }

    public static boolean A00(int i) {
        AnonymousClass096 anonymousClass096;
        AnonymousClass096[] anonymousClass096ArrValues = values();
        int length = anonymousClass096ArrValues.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length) {
                anonymousClass096 = UNKNOWN;
                break;
            }
            anonymousClass096 = anonymousClass096ArrValues[i2];
            if (anonymousClass096.value == i) {
                break;
            }
            i2++;
        }
        return anonymousClass096 == DASH_VIDEO || anonymousClass096 == PROGRESSIVE || anonymousClass096 == LIVE_VIDEO;
    }
}
