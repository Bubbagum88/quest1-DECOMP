package X;

import java.util.concurrent.Executor;

/* renamed from: X.1jI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33781jI extends AbstractC34711l6 {
    public static final Executor A02 = new ExecutorC52602gC(1);
    public static volatile C33781jI A03;
    public AbstractC34711l6 A00;
    public final AbstractC34711l6 A01;

    public C33781jI() {
        C14930lh c14930lh = new C14930lh();
        this.A01 = c14930lh;
        this.A00 = c14930lh;
    }

    public static C33781jI A00() {
        if (A03 == null) {
            synchronized (C33781jI.class) {
                if (A03 == null) {
                    A03 = new C33781jI();
                }
            }
        }
        return A03;
    }

    @Override // X.AbstractC34711l6
    public final void A02(Runnable runnable) {
        this.A00.A02(runnable);
    }

    @Override // X.AbstractC34711l6
    public final boolean A03() {
        return this.A00.A03();
    }
}
