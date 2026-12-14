package kotlin;

/* renamed from: X.1hH, reason: invalid class name */
/* loaded from: classes2.dex */
public /* synthetic */ class C1hH {
    public static final /* synthetic */ int[] A00;

    static {
        int[] iArr = new int[C1hI.values().length];
        A00 = iArr;
        try {
            iArr[C1hI.DESTROYED.ordinal()] = 1;
        } catch (NoSuchFieldError unused) {
        }
        try {
            iArr[C1hI.INITIALIZING_WITH_CLEAN_PENDING.ordinal()] = 2;
        } catch (NoSuchFieldError unused2) {
        }
        try {
            iArr[C1hI.CLEANING.ordinal()] = 3;
        } catch (NoSuchFieldError unused3) {
        }
        try {
            iArr[C1hI.START_CLEAN_UP.ordinal()] = 4;
        } catch (NoSuchFieldError unused4) {
        }
        try {
            iArr[C1hI.READY.ordinal()] = 5;
        } catch (NoSuchFieldError unused5) {
        }
        try {
            iArr[C1hI.INITIALIZING.ordinal()] = 6;
        } catch (NoSuchFieldError unused6) {
        }
        try {
            iArr[C1hI.START_INIT.ordinal()] = 7;
        } catch (NoSuchFieldError unused7) {
        }
        try {
            iArr[C1hI.MAILBOX_ERROR.ordinal()] = 8;
        } catch (NoSuchFieldError unused8) {
        }
    }
}
