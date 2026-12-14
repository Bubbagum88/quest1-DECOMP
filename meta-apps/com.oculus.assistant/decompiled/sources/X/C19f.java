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

/* renamed from: X.19f, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19f {
    public C14181Db A00;
    public C1AH A01;
    public C1Ak A02;
    public C1CT A03;
    public C1AC A04;
    public HashMap A05;
    public HashSet A06;
    public List A07;
    public boolean A08;
    public final C19q A09;
    public final Map A0A = new LinkedHashMap();
    public final boolean A0B;

    public final JsonDeserializer A00() {
        Collection values = this.A0A.values();
        C1AE c1ae = new C1AE(values);
        c1ae.A02();
        boolean z = !this.A0B;
        if (!z) {
            Iterator it = values.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (((C1A5) it.next())._viewMatcher != null) {
                    z = true;
                    break;
                }
            }
        }
        C1CT c1ct = this.A03;
        if (c1ct != null) {
            c1ae = c1ae.A01(new C1B3(c1ct));
        }
        return new BeanDeserializer(this, c1ae, this.A09, this.A06, this.A05, this.A08, z);
    }

    public final void A01(String str) {
        HashSet hashSet = this.A06;
        if (hashSet == null) {
            hashSet = C0S9.A0n();
            this.A06 = hashSet;
        }
        hashSet.add(str);
    }

    public C19f(C13941An c13941An, C19q c19q) {
        this.A09 = c19q;
        this.A0B = c13941An.A06(C1BW.DEFAULT_VIEW_INCLUSION);
    }
}
