package X;

import com.oculus.aidl.OVRServiceInterface;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Jx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C15381Jx implements C1KN {
    public AbstractC15341Jt A02;
    public int A03;
    public int A04;
    public C1KN A05 = null;
    public boolean A09 = false;
    public boolean A0A = false;
    public Integer A06 = AnonymousClass001.A00;
    public int A00 = 1;
    public C1KB A01 = null;
    public boolean A0B = false;
    public List A07 = AnonymousClass000.A0R();
    public List A08 = AnonymousClass000.A0R();

    public static void A00(C15381Jx c15381Jx, Object obj) {
        c15381Jx.A07.add(obj);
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
        for (C1KN c1kn : this.A07) {
            c1kn.A6d(c1kn);
        }
    }

    @Override // X.C1KN
    public final void A6d(C1KN c1kn) {
        List<C15381Jx> list = this.A08;
        Iterator it = list.iterator();
        while (it.hasNext()) {
            if (!((C15381Jx) it.next()).A0B) {
                return;
            }
        }
        this.A0A = true;
        C1KN c1kn2 = this.A05;
        if (c1kn2 != null) {
            c1kn2.A6d(this);
        }
        if (this.A09) {
            this.A02.A6d(this);
            return;
        }
        C15381Jx c15381Jx = null;
        int i = 0;
        for (C15381Jx c15381Jx2 : list) {
            if (!(c15381Jx2 instanceof C1KB)) {
                i++;
                c15381Jx = c15381Jx2;
            }
        }
        if (c15381Jx != null && i == 1 && c15381Jx.A0B) {
            C1KB c1kb = this.A01;
            if (c1kb != null) {
                if (!c1kb.A0B) {
                    return;
                } else {
                    this.A03 = this.A00 * c1kb.A04;
                }
            }
            A02(c15381Jx.A04 + this.A03);
        }
        C1KN c1kn3 = this.A05;
        if (c1kn3 != null) {
            c1kn3.A6d(this);
        }
    }

    public C15381Jx(AbstractC15341Jt abstractC15341Jt) {
        this.A02 = abstractC15341Jt;
    }

    public final String toString() {
        String str;
        StringBuilder A0L = AnonymousClass000.A0L();
        C0SA.A0c(this.A02.A03.A0n, A0L);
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
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                str = "BOTTOM";
                break;
            default:
                str = "BASELINE";
                break;
        }
        A0L.append(str);
        A0L.append("(");
        A0L.append(this.A0B ? Integer.valueOf(this.A04) : "unresolved");
        A0L.append(") <t=");
        A0L.append(this.A08.size());
        A0L.append(":d=");
        A0L.append(this.A07.size());
        return AnonymousClass000.A0G(">", A0L);
    }
}
