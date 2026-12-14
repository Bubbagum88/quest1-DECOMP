package X;

import com.facebook.redex.IDxWMemberShape12S0100000_1;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.19n, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19n extends C19m implements Serializable {
    public static final long serialVersionUID = 1;
    public static final Class[] A01 = {Throwable.class};
    public static final Class[] A02 = new Class[0];
    public static final C19n A00 = new C19n(new C1CJ());

    public static final C1A5 A02(C19e c19e, C19n c19n, C19q c19q, C1B5 c1b5, Type type) {
        C1AR A09;
        C1CX A06 = c1b5.A06();
        C1B8.A01(c19e.A05(), A06);
        if (type == null) {
            A09 = null;
        } else {
            C19g A04 = c19q.A04();
            A09 = A04.A04.A09(A04, type);
        }
        c1b5.A04();
        c19q.A05();
        c1b5.A0C();
        C1AR A0A = c19n.A0A(c19e, A09, A06);
        JsonDeserializer A012 = C19m.A01(c19e, A06);
        C1AR A002 = C19m.A00(c19e, A0A, A06);
        C19J c19j = (C19J) A002._typeHandler;
        boolean z = A06 instanceof C1AC;
        C1EY A05 = c19q.A05();
        C1A5 c1bf = z ? new C1BF(A002, (C1AC) A06, c1b5, c19j, A05) : new C13951Ap(A002, (C1AP) A06, c1b5, c19j, A05);
        if (A012 != null) {
            c1bf = c1bf.A01(A012);
        }
        if (c1b5 instanceof C19v) {
            C19v c19v = (C19v) c1b5;
            C1E4 c1e4 = (C1E4) C19v.A02(new IDxWMemberShape12S0100000_1(c19v, 1), c19v);
            if (c1e4 != null && c1e4.A00 == AnonymousClass001.A00) {
                c1bf._managedReferenceName = c1e4.A01;
            }
        }
        return c1bf;
    }

    /* JADX WARN: Code restructure failed: missing block: B:123:0x0238, code lost:
    
        if (r9 == null) goto L113;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0101, code lost:
    
        if (r7.A06(X.C1BW.AUTO_DETECT_GETTERS) == false) goto L49;
     */
    /* JADX WARN: Removed duplicated region for block: B:122:0x022b  */
    /* JADX WARN: Removed duplicated region for block: B:144:0x0246  */
    /* JADX WARN: Removed duplicated region for block: B:145:0x0289  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A05(X.C19e r18, X.C19f r19, X.C19n r20, X.C19q r21) {
        /*
            Method dump skipped, instructions count: 839
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19n.A05(X.19e, X.19f, X.19n, X.19q):void");
    }

    public static final void A06(C19e c19e, C19f c19f, C19n c19n, C19q c19q) {
        C1E4 A06;
        Iterator it = c19q.A0A.iterator();
        HashMap hashMap = null;
        while (it.hasNext()) {
            C1CX A062 = ((C1B5) it.next()).A06();
            if (A062 != null && (A06 = c19q.A07.A06(A062)) != null && A06.A00 == AnonymousClass001.A01) {
                if (hashMap == null) {
                    hashMap = AnonymousClass000.A0T();
                }
                String str = A06.A01;
                if (hashMap.put(str, A062) != null) {
                    throw AnonymousClass000.A09(AnonymousClass002.A07("Multiple back-reference properties with name '", str, "'"));
                }
            }
        }
        if (hashMap != null) {
            Iterator A0V = AnonymousClass000.A0V(hashMap);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                Object key = A0W.getKey();
                C1CX c1cx = (C1CX) A0W.getValue();
                Type A0P = c1cx instanceof C1AC ? ((C1AM) c1cx).A0P(0) : c1cx.A0E();
                C13941An c13941An = c19e._config;
                C1A5 A022 = A02(c19e, c19n, c19q, new C14061By(c13941An == null ? null : c13941An.A03(), c1cx, c1cx.A0F()), A0P);
                HashMap hashMap2 = c19f.A05;
                if (hashMap2 == null) {
                    hashMap2 = new HashMap(4);
                    c19f.A05 = hashMap2;
                }
                hashMap2.put(key, A022);
                c19f.A0A.remove(A022._propName);
            }
        }
    }

    public static final void A07(C19e c19e, C19f c19f, C19q c19q) {
        C1AR A09;
        Map map = c19q.A04;
        if (map != null) {
            boolean A06 = c19e.A05().A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS);
            Iterator A0V = AnonymousClass000.A0V(map);
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                C1CX c1cx = (C1CX) A0W.getValue();
                if (A06) {
                    C131612a.A05(c1cx.A0L());
                }
                String A0F = c1cx.A0F();
                Type A0I = c1cx.A0I();
                if (A0I == null) {
                    A09 = null;
                } else {
                    C19g A04 = c19q.A04();
                    A09 = A04.A04.A09(A04, A0I);
                }
                C1EY A05 = c19q.A05();
                Object key = A0W.getKey();
                List list = c19f.A07;
                if (list == null) {
                    list = AnonymousClass000.A0R();
                    c19f.A07 = list;
                }
                list.add(new C14121Co(A09, c1cx, A05, key, A0F));
            }
        }
    }

    public static final void A08(C19e c19e, C19f c19f, C19q c19q) {
        C1AR c1ar;
        C1A5 c1a5;
        AbstractC14241Do A03;
        C1CH c1ch = c19q.A03;
        if (c1ch != null) {
            Class cls = c1ch.A00;
            if (cls == C1E9.class) {
                String str = c1ch.A02;
                c1a5 = (C1A5) c19f.A0A.get(str);
                if (c1a5 == null) {
                    throw AnonymousClass000.A09(AnonymousClass002.A09("Invalid Object Id definition for ", c19q.A08._class.getName(), ": can not find property with name '", str, "'"));
                }
                c1ar = c1a5._type;
                A03 = new C14131Cp(c1ch.A01);
            } else {
                c1ar = c19e.A06().A0B(C19h.A02(c19e._config._base._typeFactory, cls), AbstractC14241Do.class)[0];
                c1a5 = null;
                A03 = c19e.A03(c1ch);
            }
            c19f.A03 = new C1CT(A03, c1ar, c19e.A09(c1ar), c1a5, c1ch.A02);
        }
    }

    public C19n(C1CJ c1cj) {
        super(c1cj);
    }
}
