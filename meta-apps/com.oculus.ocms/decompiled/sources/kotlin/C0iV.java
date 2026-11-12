package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0iV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0iV {
    public static final C0iV A02;
    public static final C0iV A03;

    @NullableDecl
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AnonymousClass072.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C0iV(null, false);
        A03 = new C0iV(null, true);
    }

    public C0iV(Throwable th, @NullableDecl boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
