package X;

import com.facebook.common.dextricks.StringTreeSet;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.2dF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C51332dF implements InterfaceC51602dg {
    public int A00;
    public int A02;
    public AbstractC51272d9 A05;
    public InterfaceC51602dg A03 = null;
    public boolean A09 = false;
    public boolean A0A = false;
    public Integer A06 = C1VU.A00;
    public int A01 = 1;
    public C51492dV A04 = null;
    public boolean A0B = false;
    public List<InterfaceC51602dg> A07 = AnonymousClass000.A0t();
    public List<C51332dF> A08 = AnonymousClass000.A0t();

    public C51332dF(AbstractC51272d9 abstractC51272d9) {
        this.A05 = abstractC51272d9;
    }

    public static void A00(C51332dF c51332dF, Object obj) {
        c51332dF.A07.add(obj);
    }

    public final void A01() {
        this.A08.clear();
        this.A07.clear();
        this.A0B = false;
        this.A02 = 0;
        this.A0A = false;
        this.A09 = false;
    }

    public final void A02(int i) {
        if (this.A0B) {
            return;
        }
        this.A0B = true;
        this.A02 = i;
        Iterator<InterfaceC51602dg> it = this.A07.iterator();
        while (it.hasNext()) {
            it.next().ANn();
        }
    }

    @Override // X.InterfaceC51602dg
    public final void ANn() {
        List<C51332dF> list = this.A08;
        Iterator<C51332dF> it = list.iterator();
        while (it.hasNext()) {
            if (!it.next().A0B) {
                return;
            }
        }
        this.A0A = true;
        InterfaceC51602dg interfaceC51602dg = this.A03;
        if (interfaceC51602dg != null) {
            interfaceC51602dg.ANn();
        }
        if (this.A09) {
            this.A05.ANn();
            return;
        }
        C51332dF c51332dF = null;
        int i = 0;
        for (C51332dF c51332dF2 : list) {
            if (!(c51332dF2 instanceof C51492dV)) {
                i++;
                c51332dF = c51332dF2;
            }
        }
        if (c51332dF != null && i == 1 && c51332dF.A0B) {
            C51492dV c51492dV = this.A04;
            if (c51492dV != null) {
                if (!c51492dV.A0B) {
                    return;
                } else {
                    this.A00 = this.A01 * c51492dV.A02;
                }
            }
            A02(c51332dF.A02 + this.A00);
        }
        InterfaceC51602dg interfaceC51602dg2 = this.A03;
        if (interfaceC51602dg2 != null) {
            interfaceC51602dg2.ANn();
        }
    }

    public final String toString() {
        String str;
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A05.A02.A0n);
        sbA0l.append(":");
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
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str = "BOTTOM";
                break;
            default:
                str = "BASELINE";
                break;
        }
        sbA0l.append(str);
        sbA0l.append("(");
        sbA0l.append(this.A0B ? Integer.valueOf(this.A02) : "unresolved");
        sbA0l.append(") <t=");
        sbA0l.append(this.A08.size());
        sbA0l.append(":d=");
        sbA0l.append(this.A07.size());
        return AnonymousClass000.A0i(">", sbA0l);
    }
}
