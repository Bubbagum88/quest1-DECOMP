package X;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.19f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C150419f implements C1A4 {
    public AbstractC150019b A02;
    public int A03;
    public int A04;
    public C1A4 A05 = null;
    public boolean A09 = false;
    public boolean A0A = false;
    public Integer A06 = AnonymousClass003.A00;
    public int A00 = 1;
    public C151819t A01 = null;
    public boolean A0B = false;
    public List A07 = AnonymousClass000.A0i();
    public List A08 = AnonymousClass000.A0i();

    public static void A00(C150419f c150419f, Object obj) {
        c150419f.A07.add(obj);
    }

    public final void A01() {
        this.A08.clear();
        this.A07.clear();
        this.A0B = false;
        this.A04 = 0;
        this.A0A = false;
        this.A09 = false;
    }

    public final void A02(int i) {
        if (this.A0B) {
            return;
        }
        this.A0B = true;
        this.A04 = i;
        for (C1A4 c1a4 : this.A07) {
            c1a4.A8D(c1a4);
        }
    }

    @Override // X.C1A4
    public final void A8D(C1A4 c1a4) {
        List<C150419f> list = this.A08;
        Iterator it = list.iterator();
        while (it.hasNext()) {
            if (!((C150419f) it.next()).A0B) {
                return;
            }
        }
        this.A0A = true;
        C1A4 c1a42 = this.A05;
        if (c1a42 != null) {
            c1a42.A8D(this);
        }
        if (this.A09) {
            this.A02.A8D(this);
            return;
        }
        C150419f c150419f = null;
        int i = 0;
        for (C150419f c150419f2 : list) {
            if (!(c150419f2 instanceof C151819t)) {
                i++;
                c150419f = c150419f2;
            }
        }
        if (c150419f != null && i == 1 && c150419f.A0B) {
            C151819t c151819t = this.A01;
            if (c151819t != null) {
                if (!c151819t.A0B) {
                    return;
                } else {
                    this.A03 = this.A00 * c151819t.A04;
                }
            }
            A02(c150419f.A04 + this.A03);
        }
        C1A4 c1a43 = this.A05;
        if (c1a43 != null) {
            c1a43.A8D(this);
        }
    }

    public C150419f(AbstractC150019b abstractC150019b) {
        this.A02 = abstractC150019b;
    }

    public final String toString() {
        String str;
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A02.A03.A0n);
        A0e.append(":");
        switch (this.A06.intValue()) {
            case 0:
                str = "UNKNOWN";
                break;
            case 1:
                str = "HORIZONTAL_DIMENSION";
                break;
            case 2:
                str = "VERTICAL_DIMENSION";
                break;
            case 3:
                str = "LEFT";
                break;
            case 4:
                str = "RIGHT";
                break;
            case 5:
                str = "TOP";
                break;
            case 6:
                str = "BOTTOM";
                break;
            default:
                str = "BASELINE";
                break;
        }
        A0e.append(str);
        A0e.append("(");
        A0e.append(this.A0B ? Integer.valueOf(this.A04) : "unresolved");
        A0e.append(") <t=");
        A0e.append(this.A08.size());
        A0e.append(":d=");
        A0e.append(this.A07.size());
        return AnonymousClass000.A0P(">", A0e);
    }
}
