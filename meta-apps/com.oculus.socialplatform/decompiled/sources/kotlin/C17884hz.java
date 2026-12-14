package kotlin;

import java.util.Iterator;
import java.util.List;

/* renamed from: X.4hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes3.dex */
public class C17884hz implements C4iI {
    public AbstractC17864hx A02;
    public int A03;
    public int A04;
    public C4iI A05 = null;
    public boolean A09 = false;
    public boolean A0A = false;
    public Integer A06 = AnonymousClass004.A00;
    public int A00 = 1;
    public C4i9 A01 = null;
    public boolean A0B = false;
    public List<C4iI> A07 = AnonymousClass001.A0m();
    public List<C17884hz> A08 = AnonymousClass001.A0m();

    public static void A00(C17884hz c17884hz, Object obj) {
        c17884hz.A07.add(obj);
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
        for (C4iI c4iI : this.A07) {
            c4iI.A9k(c4iI);
        }
    }

    @Override // kotlin.C4iI
    public final void A9k(C4iI c4iI) {
        List<C17884hz> list = this.A08;
        Iterator<C17884hz> it = list.iterator();
        while (it.hasNext()) {
            if (!it.next().A0B) {
                return;
            }
        }
        this.A0A = true;
        C4iI c4iI2 = this.A05;
        if (c4iI2 != null) {
            c4iI2.A9k(this);
        }
        if (this.A09) {
            this.A02.A9k(this);
            return;
        }
        C17884hz c17884hz = null;
        int i = 0;
        for (C17884hz c17884hz2 : list) {
            if (!(c17884hz2 instanceof C4i9)) {
                i++;
                c17884hz = c17884hz2;
            }
        }
        if (c17884hz != null && i == 1 && c17884hz.A0B) {
            C4i9 c4i9 = this.A01;
            if (c4i9 != null) {
                if (!c4i9.A0B) {
                    return;
                } else {
                    this.A03 = this.A00 * c4i9.A04;
                }
            }
            A02(c17884hz.A04 + this.A03);
        }
        C4iI c4iI3 = this.A05;
        if (c4iI3 != null) {
            c4iI3.A9k(this);
        }
    }

    public C17884hz(AbstractC17864hx abstractC17864hx) {
        this.A02 = abstractC17864hx;
    }

    public final String toString() {
        String str;
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A02.A03.A0n);
        A0g.append(":");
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
        A0g.append(str);
        A0g.append("(");
        A0g.append(this.A0B ? Integer.valueOf(this.A04) : "unresolved");
        A0g.append(") <t=");
        A0g.append(this.A08.size());
        A0g.append(":d=");
        A0g.append(this.A07.size());
        return AnonymousClass001.A0Z(">", A0g);
    }
}
