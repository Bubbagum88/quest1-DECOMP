package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.2pA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2pA {
    public static final C2pA A02;
    public static final C2pA A03;

    @Nullable
    public final Throwable A00;
    public final boolean A01;

    static {
        if (C2p3.A00) {
            return;
        }
        A02 = new C2pA(false, null);
        A03 = new C2pA(true, null);
    }

    public C2pA(boolean wasInterrupted, @Nullable Throwable cause) {
        this.A01 = wasInterrupted;
        this.A00 = cause;
    }
}
