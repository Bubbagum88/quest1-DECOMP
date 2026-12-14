package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.4C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C4C {
    public static final C4C A02;
    public static final C4C A03;

    @NullableDecl
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C4I.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C4C(null, false);
        A03 = new C4C(null, true);
    }

    public C4C(Throwable th, @NullableDecl boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
