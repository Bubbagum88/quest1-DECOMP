package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.2A5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2A5 {
    public static final C2A5 A02;
    public static final C2A5 A03;

    @Nullable
    public final Throwable A00;
    public final boolean A01;

    static {
        if (AbstractC099626t.A00) {
            return;
        }
        A02 = new C2A5(null, false);
        A03 = new C2A5(null, true);
    }

    public C2A5(Throwable th, @Nullable boolean z) {
        this.A01 = z;
        this.A00 = th;
    }
}
