package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0R9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0R9 {
    public static final C0R9 A02;
    public static final C0R9 A03;

    @NullableDecl
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C05C.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C0R9(null, false);
        A03 = new C0R9(null, true);
    }

    public C0R9(Throwable th, @NullableDecl boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
