package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class WY {
    public static final WY A02;
    public static final WY A03;

    @NullableDecl
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C5v.GENERATE_CANCELLATION_CAUSES) {
            return;
        }
        A02 = new WY(null, false);
        A03 = new WY(null, true);
    }

    public WY(Throwable th, @NullableDecl boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
