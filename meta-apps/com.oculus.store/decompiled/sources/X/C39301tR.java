package X;

import java.io.IOException;

/* renamed from: X.1tR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39301tR {
    public static int A03;
    public static C39301tR A04;
    public static final Object A05 = new Object();
    public InterfaceC37861qZ A00;
    public IOException A01;
    public C39301tR A02;

    public static C39301tR A00() {
        synchronized (A05) {
            C39301tR c39301tR = A04;
            if (c39301tR == null) {
                return new C39301tR();
            }
            A04 = c39301tR.A02;
            c39301tR.A02 = null;
            A03--;
            return c39301tR;
        }
    }

    public final void A01() {
        synchronized (A05) {
            int i = A03;
            if (i < 5) {
                this.A00 = null;
                this.A01 = null;
                A03 = i + 1;
                C39301tR c39301tR = A04;
                if (c39301tR != null) {
                    this.A02 = c39301tR;
                }
                A04 = this;
            }
        }
    }
}
