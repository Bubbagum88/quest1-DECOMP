package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.17h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC137317h extends C17n implements C16V {
    @Override // X.C16V
    public final void A5v(C16d c16d, C19l c19l) {
        if (this instanceof C17U) {
            String str = ((C17U) this).A00;
            if (str == null) {
                c16d.A0H();
                return;
            } else {
                c16d.A0W(str);
                return;
            }
        }
        if (this instanceof C17V) {
            c16d.A0S(((C17V) this).A00);
            return;
        }
        if (this instanceof C17o) {
            c19l.A0E(c16d);
            return;
        }
        if (this instanceof C137117e) {
            c16d.A0a(((C137117e) this).A00);
            return;
        }
        if (this instanceof C17a) {
            C16o c16o = c19l._config._base._defaultBase64;
            byte[] bArr = ((C17a) this).A00;
            c16d.A0P(c16o, bArr, bArr.length);
            return;
        }
        if (this instanceof AnonymousClass168) {
            c16d.A0O(((AnonymousClass168) this).A00);
            return;
        }
        if (this instanceof AnonymousClass169) {
            c16d.A0N(((AnonymousClass169) this).A00);
            return;
        }
        if (this instanceof C16A) {
            c16d.A0L(((C16A) this).A00);
            return;
        }
        if (this instanceof C16u) {
            C16u c16u = (C16u) this;
            if (!C19l.A02(C18x.WRITE_BIGDECIMAL_AS_PLAIN, c19l) || (c16d instanceof C16l)) {
                c16d.A0X(c16u.A00);
                return;
            } else {
                c16d.A0U(c16u.A00.toPlainString());
                return;
            }
        }
        if (this instanceof AnonymousClass174) {
            c16d.A0Y(((AnonymousClass174) this).A00);
            return;
        }
        if (!(this instanceof C17X)) {
            c16d.A0I();
            Iterator it = ((C17Z) this).A00.iterator();
            while (it.hasNext()) {
                ((AbstractC137317h) ((C17n) it.next())).A5v(c16d, c19l);
            }
            c16d.A0F();
            return;
        }
        c16d.A0J();
        Iterator A0V = AnonymousClass000.A0V(((C17X) this).A00);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            c16d.A0T(C0S9.A0k(A0W));
            ((AbstractC137317h) A0W.getValue()).A5v(c16d, c19l);
        }
        c16d.A0G();
    }

    @Override // X.C16V
    public final void A5w(C16d c16d, C19l c19l, C1CC c1cc) {
        if (this instanceof AbstractC137417i) {
            c1cc.A05(c16d, this);
            A5v(c16d, c19l);
            c1cc.A08(c16d, this);
            return;
        }
        if (!(this instanceof C17X)) {
            C17Z c17z = (C17Z) this;
            c1cc.A03(c16d, c17z);
            Iterator it = c17z.A00.iterator();
            while (it.hasNext()) {
                ((AbstractC137317h) ((C17n) it.next())).A5v(c16d, c19l);
            }
            c1cc.A06(c16d, c17z);
            return;
        }
        C17X c17x = (C17X) this;
        c1cc.A04(c16d, c17x);
        Iterator A0V = AnonymousClass000.A0V(c17x.A00);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            c16d.A0T(C0S9.A0k(A0W));
            ((AbstractC137317h) A0W.getValue()).A5v(c16d, c19l);
        }
        c1cc.A07(c16d, c17x);
    }
}
