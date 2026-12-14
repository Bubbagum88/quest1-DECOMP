package kotlin;

import java.io.IOException;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class hR extends iw<i7> {
    public static final void A01(i7 i7Var, hR hRVar, C0222ed c0222ed) throws IOException {
        if (i7Var == null || (i7Var instanceof C0272kU)) {
            c0222ed.A06();
            return;
        }
        if (i7Var instanceof hT) {
            hT hTVar = (hT) i7Var;
            Object obj = hTVar.A00;
            if (obj instanceof Number) {
                c0222ed.A08(hTVar.A02());
                return;
            }
            if (!(obj instanceof Boolean)) {
                c0222ed.A0A(hTVar.A03());
                return;
            }
            boolean booleanValue = ((Boolean) obj).booleanValue();
            C0222ed.A01(c0222ed);
            C0222ed.A00(c0222ed);
            c0222ed.A06.write(booleanValue ? "true" : "false");
            return;
        }
        if (i7Var instanceof iZ) {
            A02(c0222ed);
            Iterator<i7> it = ((iZ) i7Var).iterator();
            while (it.hasNext()) {
                A01(it.next(), hRVar, c0222ed);
            }
            c0222ed.A05();
            return;
        }
        if (!(i7Var instanceof C0263ja)) {
            throw AnonymousClass00.A08(AnonymousClass00.A0F(i7Var.getClass(), AnonymousClass00.A0N("Couldn't write ")));
        }
        C0222ed.A01(c0222ed);
        C0222ed.A02(c0222ed, "{", 3);
        Iterator<Map.Entry<String, i7>> it2 = ((C0263ja) i7Var).A00.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(it2);
            c0222ed.A09(AnonymousClass00.A0J(A0T));
            A01((i7) A0T.getValue(), hRVar, c0222ed);
        }
        C0222ed.A03(c0222ed, "}", 3, 5);
    }

    public static final i7 A00(hR hRVar, hN hNVar) throws IOException {
        switch (hNVar.A0H().intValue()) {
            case 0:
                iZ iZVar = new iZ();
                hNVar.A0M();
                while (hNVar.A0S()) {
                    iZVar.A00.add(A00(hRVar, hNVar));
                }
                hNVar.A0O();
                return iZVar;
            case 1:
            case 3:
            case 4:
            default:
                throw new IllegalArgumentException();
            case 2:
                C0263ja c0263ja = new C0263ja();
                hNVar.A0N();
                while (hNVar.A0S()) {
                    c0263ja.A00.put(hNVar.A0J(), A00(hRVar, hNVar));
                }
                hNVar.A0P();
                return c0263ja;
            case 5:
                return new hT(hNVar.A0K());
            case 6:
                return new hT(new iV(hNVar.A0K()));
            case 7:
                return new hT(Boolean.valueOf(hNVar.A0T()));
            case 8:
                hNVar.A0Q();
                return C0272kU.A00;
        }
    }

    public static void A02(C0222ed c0222ed) {
        C0222ed.A01(c0222ed);
        C0222ed.A02(c0222ed, "[", 1);
    }
}
