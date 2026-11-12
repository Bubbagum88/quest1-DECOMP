package X;

import java.util.concurrent.Executor;

/* renamed from: X.167, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass167 implements C16O {
    public final C16J A00;
    public final AnonymousClass165 A01;
    public final Executor A02;

    public AnonymousClass167(C16J c16j, AnonymousClass165 anonymousClass165, Executor executor) {
        this.A02 = executor;
        this.A00 = c16j;
        this.A01 = anonymousClass165;
    }

    @Override // X.C16O
    public final void AOd(final AnonymousClass165 anonymousClass165) {
        this.A02.execute(new Runnable() { // from class: X.166
            public static final String __redex_internal_original_name = "zzc";

            @Override // java.lang.Runnable
            public final void run() {
                AnonymousClass165 anonymousClass1652 = anonymousClass165;
                if (anonymousClass1652.A05) {
                    AnonymousClass165 anonymousClass1653 = this.A00.A01;
                    synchronized (anonymousClass1653.A04) {
                        if (anonymousClass1653.A01) {
                            return;
                        }
                        anonymousClass1653.A01 = true;
                        anonymousClass1653.A05 = true;
                        anonymousClass1653.A03.A01(anonymousClass1653);
                        return;
                    }
                }
                try {
                    AnonymousClass167 anonymousClass167 = this.A00;
                    anonymousClass167.A01.A04(anonymousClass167.A00.ANQ(anonymousClass1652));
                } catch (C16W e) {
                    e = e;
                    boolean z = e.getCause() instanceof Exception;
                    AnonymousClass165 anonymousClass1654 = this.A00.A01;
                    if (z) {
                        e = (Exception) e.getCause();
                    }
                    anonymousClass1654.A03(e);
                } catch (Exception e2) {
                    this.A00.A01.A03(e2);
                }
            }
        });
    }
}
