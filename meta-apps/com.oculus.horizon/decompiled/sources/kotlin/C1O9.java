package kotlin;

/* renamed from: X.1O9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1O9 {
    public C1O9(String str) {
        try {
            C1Nw.valueOf(str);
        } catch (IllegalArgumentException unused) {
        }
    }

    public C1O9() {
        this(C1Nw.SHA256.name());
    }
}
