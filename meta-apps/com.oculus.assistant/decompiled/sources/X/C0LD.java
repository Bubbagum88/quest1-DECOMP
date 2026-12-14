package X;

/* renamed from: X.0LD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0LD {
    public static final ThreadLocal A01 = new ThreadLocal() { // from class: X.0LC
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C0LD();
        }
    };
    public final StringBuilder A00 = new StringBuilder(20);
}
