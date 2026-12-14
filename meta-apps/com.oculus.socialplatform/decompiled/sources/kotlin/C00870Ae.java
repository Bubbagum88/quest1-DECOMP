package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Ae, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00870Ae {
    public static final C00870Ae A02;
    public static final C00870Ae A03;

    @NullableDecl
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C06T.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new C00870Ae(false, null);
        A03 = new C00870Ae(true, null);
    }

    public C00870Ae(boolean z, @NullableDecl Throwable th) {
        this.A01 = z;
        this.A00 = th;
    }
}
