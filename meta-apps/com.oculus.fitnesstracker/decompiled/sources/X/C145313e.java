package X;

import java.io.IOException;

/* renamed from: X.13e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C145313e {
    public static int A03;
    public static C145313e A04;
    public static final Object A05 = AnonymousClass001.A0F();
    public InterfaceC146613t A00;
    public IOException A01;
    public C145313e A02;

    public static C145313e A00() {
        synchronized (A05) {
            C145313e c145313e = A04;
            if (c145313e == null) {
                return new C145313e();
            }
            A04 = c145313e.A02;
            c145313e.A02 = null;
            A03--;
            return c145313e;
        }
    }

    public final void A01() {
        synchronized (A05) {
            int i = A03;
            if (i < 5) {
                this.A00 = null;
                this.A01 = null;
                A03 = i + 1;
                C145313e c145313e = A04;
                if (c145313e != null) {
                    this.A02 = c145313e;
                }
                A04 = this;
            }
        }
    }
}
