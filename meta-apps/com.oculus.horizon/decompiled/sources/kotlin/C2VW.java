package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.2VW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2VW {
    public C2Yd A00;
    public C11572Vz A01;
    public C2WR A02;
    public C2X7 A03;
    public C2WA A04;
    public HashMap<String, C2Vn> A05;
    public HashSet<String> A06;
    public List<C2YM> A07;
    public boolean A08;
    public final C11522Vi A09;
    public final Map<String, C2Vn> A0A = C08540qd.A0r();
    public final boolean A0B;

    public final JsonDeserializer<?> A00() {
        Collection<C2Vn> collectionValues = this.A0A.values();
        C11542Vv c11542Vv = new C11542Vv(collectionValues);
        c11542Vv.A02();
        boolean z = !this.A0B;
        if (!z) {
            Iterator<C2Vn> it = collectionValues.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (it.next()._viewMatcher != null) {
                    z = true;
                    break;
                }
            }
        }
        C2X7 c2x7 = this.A03;
        if (c2x7 != null) {
            c11542Vv = c11542Vv.A01(new C2WZ(c2x7));
        }
        return new BeanDeserializer(this, c11542Vv, this.A09, this.A06, this.A05, this.A08, z);
    }

    public final void A01(String str) {
        HashSet<String> hashSetA03 = this.A06;
        if (hashSetA03 == null) {
            hashSetA03 = AnonymousClass001.A03();
            this.A06 = hashSetA03;
        }
        hashSetA03.add(str);
    }

    public C2VW(C11562Vy c11562Vy, C11522Vi c11522Vi) {
        this.A09 = c11522Vi;
        this.A0B = c11562Vy.A05(EnumC11702Wz.DEFAULT_VIEW_INCLUSION);
    }
}
