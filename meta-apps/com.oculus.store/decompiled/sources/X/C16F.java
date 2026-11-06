package X;

import java.util.concurrent.Executor;

/* renamed from: X.16F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C16F implements C16O {
    public InterfaceC231916j A00;
    public final Object A01 = AnonymousClass000.A0b();
    public final Executor A02;

    public C16F(InterfaceC231916j interfaceC231916j, Executor executor) {
        this.A02 = executor;
        this.A00 = interfaceC231916j;
    }

    @Override // X.C16O
    public final void AOd(AnonymousClass165 anonymousClass165) {
        if (anonymousClass165.A05) {
            synchronized (this.A01) {
            }
            this.A02.execute(new Runnable() { // from class: X.16G
                public static final String __redex_internal_original_name = "zzg";

                @Override // java.lang.Runnable
                public final void run() {
                    C16F c16f = this.A00;
                    synchronized (c16f.A01) {
                        ((AnonymousClass168) c16f.A00).A00.countDown();
                    }
                }
            });
        }
    }
}
