package X;

import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.2KQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KQ extends AbstractC45932Io {
    public static final C2JW A06 = new C2JW() { // from class: X.2KP
        @Override // X.C2JW
        public final <T extends AbstractC45932Io> T A34(Class<T> cls) {
            return new C2KQ(true);
        }

        @Override // X.C2JW
        public final /* synthetic */ AbstractC45932Io A3A(C2JV c2jv, Class cls) {
            C12060fs.A0P(cls, 1);
            return new C2KQ(true);
        }

        @Override // X.C2JW
        public final /* synthetic */ AbstractC45932Io A3B(C2JV c2jv, InterfaceC35081lh interfaceC35081lh) {
            C12060fs.A0P(interfaceC35081lh, 1);
            C12060fs.A0P(c2jv, 2);
            C12060fs.A0Y(((InterfaceC34681l3) interfaceC35081lh).A7q(), "null cannot be cast to non-null type java.lang.Class<T of kotlin.jvm.JvmClassMappingKt.<get-java>>");
            return new C2KQ(true);
        }
    };
    public final boolean A05;
    public final HashMap<String, C2KR> A03 = new HashMap<>();
    public final HashMap<String, C2KQ> A02 = new HashMap<>();
    public final HashMap<String, C2J4> A04 = new HashMap<>();
    public boolean A00 = false;
    public boolean A01 = false;

    public C2KQ(boolean z) {
        this.A05 = z;
    }

    public static void A00(C2KQ c2kq, String str, boolean z) {
        HashMap<String, C2KQ> map = c2kq.A02;
        C2KQ c2kq2 = map.get(str);
        if (c2kq2 != null) {
            if (z) {
                ArrayList arrayListA0t = AnonymousClass000.A0t();
                arrayListA0t.addAll(c2kq2.A02.keySet());
                Iterator it = arrayListA0t.iterator();
                while (it.hasNext()) {
                    A00(c2kq2, AnonymousClass001.A0k(it), true);
                }
            }
            c2kq2.A00 = true;
            map.remove(str);
        }
        HashMap<String, C2J4> map2 = c2kq.A04;
        C2J4 c2j4 = map2.get(str);
        if (c2j4 != null) {
            Map<String, AbstractC45932Io> map3 = c2j4.A00;
            Iterator itA11 = AnonymousClass002.A11(map3);
            while (itA11.hasNext()) {
                ((AbstractC45932Io) itA11.next()).A01();
            }
            map3.clear();
            map2.remove(str);
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C2KQ c2kq = (C2KQ) obj;
                if (!this.A03.equals(c2kq.A03) || !this.A02.equals(c2kq.A02) || !this.A04.equals(c2kq.A04)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A04, AnonymousClass001.A0C(this.A02, AnonymousClass000.A05(this.A03)));
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("FragmentManagerViewModel{");
        AnonymousClass002.A1C(sbA0o, this);
        sbA0o.append("} Fragments (");
        Iterator itA0z = AnonymousClass002.A0z(this.A03);
        while (itA0z.hasNext()) {
            sbA0o.append(itA0z.next());
            if (itA0z.hasNext()) {
                sbA0o.append(", ");
            }
        }
        sbA0o.append(") Child Non Config (");
        Iterator<String> it = this.A02.keySet().iterator();
        while (it.hasNext()) {
            sbA0o.append(AnonymousClass001.A0k(it));
            if (it.hasNext()) {
                sbA0o.append(", ");
            }
        }
        sbA0o.append(") ViewModelStores (");
        Iterator<String> it2 = this.A04.keySet().iterator();
        while (it2.hasNext()) {
            sbA0o.append(AnonymousClass001.A0k(it2));
            if (it2.hasNext()) {
                sbA0o.append(", ");
            }
        }
        return AnonymousClass001.A0j(sbA0o, ')');
    }
}
