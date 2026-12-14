package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.1HO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HO {
    public C01890wm A00;
    public C1Gt A01;
    public C1HB A02;
    public C1Gj A03;
    public C02751He A04;
    public HashMap A05;
    public HashSet A06;
    public List A07;
    public boolean A08;
    public final AbstractC01770wN A09;
    public final Map A0A = new LinkedHashMap();
    public final boolean A0B;

    public final JsonDeserializer A00() {
        Collection values = this.A0A.values();
        C1HA c1ha = new C1HA(values);
        c1ha.A02();
        boolean z = !this.A0B;
        if (!z) {
            Iterator it = values.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (((C1Gr) it.next())._viewMatcher != null) {
                    z = true;
                    break;
                }
            }
        }
        C1Gj c1Gj = this.A03;
        if (c1Gj != null) {
            c1ha = c1ha.A01(new C02651Gn(c1Gj));
        }
        return new BeanDeserializer(this.A09, this, c1ha, this.A06, this.A05, this.A08, z);
    }

    public final void A01(String str) {
        HashSet hashSet = this.A06;
        if (hashSet == null) {
            hashSet = AnonymousClass002.A0w();
            this.A06 = hashSet;
        }
        hashSet.add(str);
    }

    public C1HO(AbstractC01770wN abstractC01770wN, C01800wQ c01800wQ) {
        this.A09 = abstractC01770wN;
        this.A0B = c01800wQ.A08(EnumC01840wZ.A08);
    }
}
