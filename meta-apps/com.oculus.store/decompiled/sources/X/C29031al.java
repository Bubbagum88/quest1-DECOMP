package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1al, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29031al extends AbstractC29341bG<AbstractC29001ai> {
    public static final C29031al A00 = new C29031al();

    public static AbstractC29001ai A00(C29021ak c29021ak, Integer num) {
        int iIntValue = num.intValue();
        if (iIntValue == 5) {
            return new C29011aj(c29021ak.A0L());
        }
        if (iIntValue == 6) {
            return new C29011aj(new C10V(c29021ak.A0L()));
        }
        if (iIntValue == 7) {
            return new C29011aj(Boolean.valueOf(c29021ak.A0T()));
        }
        if (iIntValue != 8) {
            throw AbstractC10410d4.A06("Unexpected token: ", AbstractC29391bL.A00(num));
        }
        c29021ak.A0Q();
        return C29591bi.A00;
    }

    public static final void A01(AbstractC29001ai abstractC29001ai, C29031al c29031al, C1YU c1yu) {
        if (abstractC29001ai == null || (abstractC29001ai instanceof C29591bi)) {
            c1yu.A06();
            return;
        }
        if (abstractC29001ai instanceof C29011aj) {
            C29011aj c29011aj = (C29011aj) abstractC29001ai;
            Object obj = c29011aj.A00;
            if (obj instanceof Number) {
                c1yu.A08(c29011aj.A03());
                return;
            }
            if (!(obj instanceof Boolean)) {
                c1yu.A0A(c29011aj.A02());
                return;
            }
            boolean zA1W = AnonymousClass000.A1W(obj);
            C1YU.A02(c1yu);
            C1YU.A01(c1yu);
            c1yu.A0A.write(zA1W ? "true" : "false");
            return;
        }
        if (abstractC29001ai instanceof C29221b4) {
            AbstractC29341bG.A04(c1yu);
            Iterator<AbstractC29001ai> it = ((C29221b4) abstractC29001ai).iterator();
            while (it.hasNext()) {
                A01(it.next(), c29031al, c1yu);
            }
            C1YU.A04(c1yu, ']', 1, 2);
            return;
        }
        if (!(abstractC29001ai instanceof C29351bH)) {
            throw AnonymousClass000.A0V(AnonymousClass003.A0b("Couldn't write ", abstractC29001ai));
        }
        int iA02 = AbstractC29341bG.A02(c1yu);
        Iterator itA0u = AnonymousClass001.A0u(((C29351bH) abstractC29001ai).A00);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            c1yu.A09(AnonymousClass001.A0m(entryA0x));
            A01((AbstractC29001ai) entryA0x.getValue(), c29031al, c1yu);
        }
        C1YU.A04(c1yu, '}', iA02, 5);
    }
}
