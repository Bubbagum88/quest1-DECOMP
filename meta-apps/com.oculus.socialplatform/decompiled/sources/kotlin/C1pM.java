package kotlin;

import java.io.IOException;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1pM, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1pM extends C0qB implements C1Ah {
    @Override // kotlin.C1Ah
    public final void A8S(C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        if (this instanceof C1pB) {
            String str = ((C1pB) this).A00;
            if (str == null) {
                c0qR.A0K();
                return;
            } else {
                c0qR.A0Z(str);
                return;
            }
        }
        if (this instanceof C1pD) {
            Object obj = ((C1pD) this).A00;
            if (obj != null) {
                c0qR.A0G(obj);
                return;
            }
        } else if (!(this instanceof C1pA)) {
            if (this instanceof C1p8) {
                c0qR.A0d(((C1p8) this).A00);
                return;
            }
            if (this instanceof C1pN) {
                C19d c19d = c0q2._config._base._defaultBase64;
                byte[] bArr = ((C1pN) this).A00;
                c0qR.A0S(c19d, bArr, 0, bArr.length);
                return;
            }
            if (this instanceof C1nI) {
                c0qR.A0R(((C1nI) this).A00);
                return;
            }
            if (this instanceof C1nJ) {
                c0qR.A0Q(((C1nJ) this).A00);
                return;
            }
            if (this instanceof C1pE) {
                c0qR.A0O(((C1pE) this).A00);
                return;
            }
            if (this instanceof C1pH) {
                C1pH c1pH = (C1pH) this;
                if (!C1Ge.A1Y(C0q3.WRITE_BIGDECIMAL_AS_PLAIN, c0q2) || (c0qR instanceof C1sM)) {
                    c0qR.A0a(c1pH.A00);
                    return;
                } else {
                    c0qR.A0X(c1pH.A00.toPlainString());
                    return;
                }
            }
            if (this instanceof C1pF) {
                c0qR.A0b(((C1pF) this).A00);
                return;
            }
            if (!(this instanceof C1pI)) {
                c0qR.A0L();
                Iterator<C0qB> it = ((C1pJ) this).A00.iterator();
                while (it.hasNext()) {
                    ((C1pM) it.next()).A8S(c0qR, c0q2);
                }
                c0qR.A0I();
                return;
            }
            c0qR.A0M();
            Iterator A0t = AnonymousClass001.A0t(((C1pI) this).A00);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                c0qR.A0W(AnonymousClass001.A0f(A0w));
                ((C1pM) A0w.getValue()).A8S(c0qR, c0q2);
            }
            c0qR.A0J();
            return;
        }
        c0q2.A0E(c0qR);
    }

    @Override // kotlin.C1Ah
    public final void A8T(C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        if (this instanceof C1pL) {
            c1sJ.A05(c0qR, this);
            A8S(c0qR, c0q2);
            c1sJ.A08(c0qR, this);
            return;
        }
        if (!(this instanceof C1pI)) {
            C1pJ c1pJ = (C1pJ) this;
            c1sJ.A03(c0qR, c1pJ);
            Iterator<C0qB> it = c1pJ.A00.iterator();
            while (it.hasNext()) {
                ((C1pM) it.next()).A8S(c0qR, c0q2);
            }
            c1sJ.A06(c0qR, c1pJ);
            return;
        }
        C1pI c1pI = (C1pI) this;
        c1sJ.A04(c0qR, c1pI);
        Iterator A0t = AnonymousClass001.A0t(c1pI.A00);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            c0qR.A0W(AnonymousClass001.A0f(A0w));
            ((C1pM) A0w.getValue()).A8S(c0qR, c0q2);
        }
        c1sJ.A07(c0qR, c1pI);
    }
}
