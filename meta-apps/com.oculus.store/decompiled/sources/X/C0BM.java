package X;

/* JADX WARN: $VALUES field not found */
/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* renamed from: X.0BM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BM {
    public static final C0BM A03;
    public static final C0BM A04;
    public static final C0BM A05;
    public static final C0BM A06;
    public static final C0BM A07;
    public final C0CG mHttpPriority;
    public static final C0BM A00 = new C0BM(new C0CG((byte) 3, true), "DEFAULT", 0);
    public static final C0BM A02 = new C0BM(new C0CG((byte) 4, false), "PREFETCH", 1);
    public static final C0BM A01 = new C0BM(new C0CG((byte) 3, false), "IMPORTANT_PREFETCH", 2);

    static {
        new C0BM(new C0CG((byte) 4, true), "PREFETCH_INCREMENTAL", 3);
        new C0BM(new C0CG((byte) 3, true), "IMPORTANT_PREFETCH_INCREMENTAL", 4);
        A05 = new C0BM(new C0CG((byte) 5, false), "UNIMPORTANT_PREFETCH", 5);
        new C0BM(new C0CG((byte) 5, true), "UNIMPORTANT_PREFETCH_INCREMENTAL", 6);
        A06 = new C0BM(new C0CG((byte) 6, false), "VERY_UNIMPORTANT_PREFETCH", 7);
        new C0BM(new C0CG((byte) 6, true), "VERY_UNIMPORTANT_PREFETCH_INCREMENTAL", 8);
        A03 = new C0BM(new C0CG((byte) 0, false), "STREAMING", 9);
        new C0BM(new C0CG((byte) 2, false), "WARMUP", 10);
        A07 = new C0BM(new C0CG((byte) 2, true), "WARMUP_INCREMENTAL", 11);
        A04 = new C0BM(new C0CG((byte) 0, true), "STREAMING_INCREMENTAL", 12);
    }

    public C0BM(C0CG c0cg, String str, int i) {
        this.mHttpPriority = c0cg;
    }
}
