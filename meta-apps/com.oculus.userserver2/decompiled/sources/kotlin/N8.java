package kotlin;

/* loaded from: classes.dex */
public /* synthetic */ class N8 {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[OS.values().length];
        A00 = iArr;
        try {
            iArr[OS.ANY.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            iArr[OS.NONE.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[OS.NON_PRIVATE.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            iArr[OS.PROTECTED_AND_PUBLIC.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            iArr[OS.PUBLIC_ONLY.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
    }
}
