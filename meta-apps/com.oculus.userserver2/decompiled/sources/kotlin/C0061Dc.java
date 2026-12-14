package kotlin;

/* renamed from: X.Dc, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public /* synthetic */ class C0061Dc {
    public static final /* synthetic */ int[] A00;
    public static final /* synthetic */ int[] A01;

    static {
        System.arraycopy(AnonymousClass02.A0A, 0, new Integer[3], 0, 3);
        int[] iArr = new int[3];
        A00 = iArr;
        try {
            iArr[1] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            iArr[2] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[0] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        int[] iArr2 = new int[EnumC0062De.values().length];
        A01 = iArr2;
        try {
            iArr2[EnumC0062De.REMOVED.ordinal()] = 1;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            iArr2[EnumC0062De.VISIBLE.ordinal()] = 2;
        } catch (NoSuchFieldError unused5) {
        }
        try {
            iArr2[EnumC0062De.GONE.ordinal()] = 3;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            iArr2[EnumC0062De.INVISIBLE.ordinal()] = 4;
        } catch (NoSuchFieldError unused7) {
        }
    }
}
