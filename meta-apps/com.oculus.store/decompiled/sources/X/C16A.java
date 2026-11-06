package X;

import java.util.concurrent.Executor;

/* renamed from: X.16A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16A implements C16O {
    public C16V A00;
    public final Object A01 = AnonymousClass000.A0b();
    public final Executor A02;

    public C16A(C16V c16v, Executor executor) {
        this.A02 = executor;
        this.A00 = c16v;
    }

    @Override // X.C16O
    public final void AOd(final AnonymousClass165 anonymousClass165) {
        if (anonymousClass165.A05() || anonymousClass165.A05) {
            return;
        }
        synchronized (this.A01) {
        }
        this.A02.execute(new Runnable() { // from class: X.16B
            public static final String __redex_internal_original_name = "zzk";

            @Override // java.lang.Runnable
            public final void run() {
                Exception exc;
                C16A c16a = this.A00;
                synchronized (c16a.A01) {
                    C16V c16v = c16a.A00;
                    AnonymousClass165 anonymousClass1652 = anonymousClass165;
                    synchronized (anonymousClass1652.A04) {
                        try {
                            exc = anonymousClass1652.A00;
                        } catch (Throwable th) {
                            throw th;
                        }
                    }
                    if (exc == null) {
                        throw AnonymousClass000.A0a("null reference");
                    }
                    c16v.AEQ(exc);
                }
            }
        });
    }
}
