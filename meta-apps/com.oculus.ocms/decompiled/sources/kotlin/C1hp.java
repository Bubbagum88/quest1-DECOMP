package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.1hp, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hp {
    public static final C1hp A02;
    public static final C1hp A03;

    @Nullable
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AbstractC05831Zx.A00) {
            return;
        }
        A02 = new C1hp(null, false);
        A03 = new C1hp(null, true);
    }

    public C1hp(Throwable th, @Nullable boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
