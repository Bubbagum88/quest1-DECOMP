package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import com.fasterxml.jackson.databind.deser.BuilderBasedDeserializer;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: X.1BB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BB {
    public C07131Au A00;
    public C1BN A01;
    public C1BO A02;
    public C1BY A03;
    public AnonymousClass078 A04;
    public HashMap<String, C0pw> A05;
    public HashSet<String> A06;
    public List<C0HO> A07;
    public boolean A08;
    public final C05210pj A09;
    public final Map<String, C0pw> A0A = new LinkedHashMap();
    public final boolean A0B;

    public final JsonDeserializer<?> A00() {
        Collection<C0pw> values = this.A0A.values();
        C1BS c1bs = new C1BS(values);
        c1bs.A03();
        boolean z = !this.A0B;
        if (!z) {
            Iterator<C0pw> it = values.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (it.next().A0M()) {
                    z = true;
                    break;
                }
            }
        }
        C1BY c1by = this.A03;
        if (c1by != null) {
            c1bs = c1bs.A01(new C0HQ(c1by));
        }
        return new BeanDeserializer(this, c1bs, this.A09, this.A06, this.A05, this.A08, z);
    }

    public final JsonDeserializer<?> A01(C0qE c0qE, String str) {
        String A0F;
        AnonymousClass078 anonymousClass078 = this.A04;
        if (anonymousClass078 != null) {
            Class<?> returnType = anonymousClass078.A00.getReturnType();
            if (c0qE._class.isAssignableFrom(returnType)) {
                Collection<C0pw> values = this.A0A.values();
                C1BS c1bs = new C1BS(values);
                c1bs.A03();
                boolean z = !this.A0B;
                if (!z) {
                    Iterator<C0pw> it = values.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        if (it.next().A0M()) {
                            z = true;
                            break;
                        }
                    }
                }
                C1BY c1by = this.A03;
                if (c1by != null) {
                    c1bs = c1bs.A01(new C0HQ(c1by));
                }
                return new BuilderBasedDeserializer(this, c1bs, this.A09, this.A06, this.A05, this.A08, z);
            }
            StringBuilder A0j = AnonymousClass001.A0j("Build method '");
            A0j.append(this.A04.A0d());
            A0j.append(" has bad return type (");
            AnonymousClass001.A1C(returnType, A0j);
            A0j.append("), not compatible with POJO type (");
            AnonymousClass001.A1C(c0qE._class, A0j);
            A0F = AnonymousClass001.A0Z(")", A0j);
        } else {
            A0F = C03K.A0F("Builder class ", this.A09.A08._class.getName(), " does not have build method '", str, "()'");
        }
        throw AnonymousClass001.A0M(A0F);
    }

    public final C0pw A02(String str) {
        return this.A0A.get(str);
    }

    public final void A03(C0qE c0qE, C0pk c0pk, C1vU c1vU, Object obj, String str) {
        List list = this.A07;
        if (list == null) {
            list = AnonymousClass001.A0m();
            this.A07 = list;
        }
        list.add(new C0HO(c0qE, c0pk, c1vU, obj, str));
    }

    public final void A05(C0pw c0pw) {
        this.A0A.put(c0pw.A0D(), c0pw);
    }

    public final void A06(C0pw c0pw) {
        C0pw put = this.A0A.put(c0pw.A0D(), c0pw);
        if (put == null || put == c0pw) {
            return;
        }
        StringBuilder A0j = AnonymousClass001.A0j("Duplicate property '");
        A0j.append(c0pw.A0D());
        A0j.append("' for ");
        throw AnonymousClass001.A0M(AnonymousClass001.A0W(this.A09.A08, A0j));
    }

    public final void A07(C0pw c0pw, String str) {
        HashMap<String, C0pw> hashMap = this.A05;
        if (hashMap == null) {
            hashMap = new HashMap<>(4);
            this.A05 = hashMap;
        }
        hashMap.put(str, c0pw);
        this.A0A.remove(c0pw.A0D());
    }

    public final void A08(String str) {
        HashSet<String> hashSet = this.A06;
        if (hashSet == null) {
            hashSet = AnonymousClass001.A0q();
            this.A06 = hashSet;
        }
        hashSet.add(str);
    }

    public C1BB(C07p c07p, C05210pj c05210pj) {
        this.A09 = c05210pj;
        this.A0B = c07p.A0B(C0q8.DEFAULT_VIEW_INCLUSION);
    }

    public final void A04(C0pw c0pw) {
        A06(c0pw);
    }
}
