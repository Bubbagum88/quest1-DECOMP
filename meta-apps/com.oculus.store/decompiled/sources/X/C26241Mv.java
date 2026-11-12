package X;

import java.io.File;
import java.io.FileNotFoundException;
import java.io.IOException;

/* renamed from: X.1Mv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26241Mv {
    public boolean A00;
    public final C1MX A01;
    public final boolean[] A02;
    public final /* synthetic */ C1MD A03;

    public C26241Mv(C1MX c1mx, C1MD c1md) {
        this.A03 = c1md;
        this.A01 = c1mx;
        this.A02 = c1mx.A02 ? null : new boolean[c1md.A0B];
    }

    public final InterfaceC26521Ny A00(int i) {
        InterfaceC26521Ny c1of;
        C26231Mu c26231MuA00;
        synchronized (this.A03) {
            if (this.A00) {
                throw new IllegalStateException();
            }
            C1MX c1mx = this.A01;
            if (c1mx.A01 != this) {
                c1of = new C1OF();
            } else {
                if (!c1mx.A02) {
                    this.A02[i] = true;
                }
                File file = c1mx.A06[i];
                try {
                    try {
                        C12060fs.A0P(file, 0);
                        c26231MuA00 = C1N4.A00(file);
                    } catch (FileNotFoundException unused) {
                        file.getParentFile().mkdirs();
                        c26231MuA00 = C1N4.A00(file);
                    }
                    c1of = new C1O0(this, c26231MuA00);
                } catch (FileNotFoundException unused2) {
                    c1of = new C1OF();
                }
            }
        }
        return c1of;
    }

    public final void A01() {
        C1MD c1md = this.A03;
        synchronized (c1md) {
            if (this.A00) {
                throw AnonymousClass000.A0X();
            }
            if (this.A01.A01 == this) {
                c1md.A07(this, false);
            }
            this.A00 = true;
        }
    }

    public final void A02() {
        C1MD c1md = this.A03;
        synchronized (c1md) {
            if (this.A00) {
                throw new IllegalStateException();
            }
            if (this.A01.A01 == this) {
                c1md.A07(this, true);
            }
            this.A00 = true;
        }
    }

    public final void A03() {
        C1MX c1mx = this.A01;
        if (c1mx.A01 != this) {
            return;
        }
        int i = 0;
        while (true) {
            C1MD c1md = this.A03;
            if (i >= c1md.A0B) {
                c1mx.A01 = null;
                return;
            } else {
                try {
                    c1md.A0I.A3i(c1mx.A06[i]);
                } catch (IOException unused) {
                }
                i++;
            }
        }
    }
}
