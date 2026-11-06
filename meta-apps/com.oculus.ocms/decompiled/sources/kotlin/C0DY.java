package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.0DY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DY {
    public C0Ah A00;
    public C01110Ft A01;
    public C0HA A02;
    public C01980Qq A03;
    public C08B A04;
    public HashMap<String, AbstractC01040Ec> A05;
    public HashSet<String> A06;
    public List<C004108u> A07;
    public boolean A08;
    public final C0TF A09;
    public final Map<String, AbstractC01040Ec> A0A = new LinkedHashMap();
    public final boolean A0B;

    public final JsonDeserializer<?> A00() {
        Collection<AbstractC01040Ec> collectionValues = this.A0A.values();
        C01350Il c01350Il = new C01350Il(collectionValues);
        c01350Il.A02();
        boolean z = !this.A0B;
        if (!z) {
            Iterator<AbstractC01040Ec> it = collectionValues.iterator();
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
        C01980Qq c01980Qq = this.A03;
        if (c01980Qq != null) {
            c01350Il = c01350Il.A01(new C08y(c01980Qq));
        }
        return new BeanDeserializer(this, c01350Il, this.A09, this.A06, this.A05, this.A08, z);
    }

    public final void A01(String str) {
        HashSet<String> hashSet = this.A06;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            this.A06 = hashSet;
        }
        hashSet.add(str);
    }

    public C0DY(C09C c09c, C0TF c0tf) {
        this.A09 = c0tf;
        this.A0B = c09c.A06(EnumC02410Te.DEFAULT_VIEW_INCLUSION);
    }
}
