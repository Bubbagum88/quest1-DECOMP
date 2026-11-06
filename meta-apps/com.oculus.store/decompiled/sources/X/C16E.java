package X;

import java.util.concurrent.Executor;

/* renamed from: X.16E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16E implements C16O {
    public C16S A00;
    public final Object A01 = AnonymousClass000.A0b();
    public final Executor A02;

    public C16E(C16S c16s, Executor executor) {
        this.A02 = executor;
        this.A00 = c16s;
    }

    @Override // X.C16O
    public final void AOd(final AnonymousClass165 anonymousClass165) {
        if (anonymousClass165.A05()) {
            synchronized (this.A01) {
            }
            this.A02.execute(new Runnable() { // from class: X.16H
                public static final String __redex_internal_original_name = "zzm";

                @Override // java.lang.Runnable
                public final void run() {
                    C16E c16e = this.A00;
                    synchronized (c16e.A01) {
                        c16e.A00.AHX(anonymousClass165.A02());
                    }
                }
            });
        }
    }
}
