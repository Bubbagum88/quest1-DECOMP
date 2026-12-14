package X;

import java.util.Queue;

/* renamed from: X.1gQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03701gQ {
    public Queue A00;
    public boolean A01;
    public final Object A02 = AnonymousClass002.A0j();

    public final void A00(final C03531fp c03531fp) {
        InterfaceC04661im interfaceC04661im;
        Object obj = this.A02;
        synchronized (obj) {
            if (this.A00 == null || this.A01) {
                return;
            }
            this.A01 = true;
            while (true) {
                synchronized (obj) {
                    interfaceC04661im = (InterfaceC04661im) this.A00.poll();
                    if (interfaceC04661im == null) {
                        this.A01 = false;
                        return;
                    }
                }
                final C04131hR c04131hR = (C04131hR) interfaceC04661im;
                synchronized (c04131hR.A01) {
                }
                c04131hR.A02.execute(new Runnable() { // from class: X.1hQ
                    public static final String __redex_internal_original_name = "zzi";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C04131hR c04131hR2 = C04131hR.this;
                        synchronized (c04131hR2.A01) {
                            C1h6 c1h6 = (C1h6) c04131hR2.A00;
                            c1h6.A00.A01.remove(c1h6.A01);
                        }
                    }
                });
            }
        }
    }
}
