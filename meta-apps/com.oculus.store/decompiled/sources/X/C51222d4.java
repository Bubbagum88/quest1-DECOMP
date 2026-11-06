package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.2d4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C51222d4 extends AbstractC51272d9 {
    public int A00;
    public ArrayList<AbstractC51272d9> A01;

    public C51222d4(C51202d2 c51202d2, int i) {
        super(c51202d2);
        ArrayList<AbstractC51272d9> arrayListA0t = AnonymousClass000.A0t();
        this.A01 = arrayListA0t;
        super.A01 = i;
        C51202d2 c51202d22 = this.A02;
        while (true) {
            C51342dG c51342dG = i == 0 ? c51202d22.A0e : c51202d22.A0g;
            C51342dG c51342dG2 = c51342dG.A04;
            if (c51342dG2 == null || c51342dG2.A04 != c51342dG) {
                break;
            } else {
                c51202d22 = c51342dG2.A08;
            }
        }
        this.A02 = c51202d22;
        arrayListA0t.add(i == 0 ? c51202d22.A0k : c51202d22.A0l);
        C51342dG c51342dG3 = i == 0 ? c51202d22.A0f : c51202d22.A0a;
        while (true) {
            C51342dG c51342dG4 = c51342dG3.A04;
            if (c51342dG4 == null || c51342dG4.A04 != c51342dG3) {
                break;
            }
            C51202d2 c51202d23 = c51342dG4.A08;
            arrayListA0t.add(i == 0 ? c51202d23.A0k : c51202d23.A0l);
            c51342dG3 = i == 0 ? c51202d23.A0f : c51202d23.A0a;
        }
        Iterator<AbstractC51272d9> it = arrayListA0t.iterator();
        while (it.hasNext()) {
            AbstractC51272d9 next = it.next();
            int i2 = super.A01;
            if (i2 == 0) {
                next.A02.A0i = this;
            } else if (i2 == 1) {
                next.A02.A0j = this;
            }
        }
        int i3 = super.A01;
        if (i3 == 0 && ((C51192d1) this.A02.A0h).A0H && arrayListA0t.size() > 1) {
            this.A02 = AbstractC51272d9.A02(arrayListA0t, AnonymousClass000.A09(arrayListA0t, 1));
        }
        C51202d2 c51202d24 = this.A02;
        this.A00 = i3 == 0 ? c51202d24.A0C : c51202d24.A0P;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("ChainRun ");
        sbA0o.append(super.A01 == 0 ? "horizontal : " : "vertical : ");
        Iterator<AbstractC51272d9> it = this.A01.iterator();
        while (it.hasNext()) {
            AbstractC51272d9 next = it.next();
            sbA0o.append("<");
            sbA0o.append(next);
            sbA0o.append("> ");
        }
        return sbA0o.toString();
    }
}
