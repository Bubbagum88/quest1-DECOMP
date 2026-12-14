package kotlin;

/* loaded from: classes2.dex */
public /* synthetic */ class RO {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[RN.values().length];
        A00 = iArr;
        try {
            iArr[RN.ANY.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            iArr[RN.NONE.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[RN.NON_PRIVATE.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            iArr[RN.PROTECTED_AND_PUBLIC.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            iArr[RN.PUBLIC_ONLY.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
    }
}
