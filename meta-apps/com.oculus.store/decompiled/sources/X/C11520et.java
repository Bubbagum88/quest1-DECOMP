package X;

import java.util.Collection;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0et, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11520et {
    public final String A00;
    public final Map<String, C11510es> A01;
    public final Set<C11540ev> A02;
    public final Set<C11530eu> A03;

    public C11520et(String str, Map<String, C11510es> map, Set<C11540ev> set, Set<C11530eu> set2) {
        this.A00 = str;
        this.A01 = map;
        this.A02 = set;
        this.A03 = set2;
    }

    public static final String A00(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        return !collection.isEmpty() ? AbstractC10410d4.A0G(AbstractC11410ei.A0D(AbstractC11420ej.A0A(",\n", "\n", "\n", collection, null)), "},") : " }";
    }

    public final boolean equals(Object obj) {
        Set<C11530eu> set;
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C11520et)) {
            return false;
        }
        C11520et c11520et = (C11520et) obj;
        if (!this.A00.equals(c11520et.A00) || !this.A01.equals(c11520et.A01) || !this.A02.equals(c11520et.A02)) {
            return false;
        }
        Set<C11530eu> set2 = this.A03;
        if (set2 == null || (set = c11520et.A03) == null) {
            return true;
        }
        return set2.equals(set);
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, AnonymousClass001.A0C(this.A01, AnonymousClass000.A07(this.A00)));
    }

    public final String toString() {
        Collection collectionA0I;
        StringBuilder sbA0o = AnonymousClass000.A0o("\n            |TableInfo {\n            |    name = '");
        sbA0o.append(this.A00);
        sbA0o.append("',\n            |    columns = {");
        sbA0o.append(A00(AbstractC11420ej.A0I(this.A01.values(), new C52462ft(17))));
        sbA0o.append("\n            |    foreignKeys = {");
        sbA0o.append(A00(this.A02));
        sbA0o.append("\n            |    indices = {");
        Set<C11530eu> set = this.A03;
        if (set == null || (collectionA0I = AbstractC11420ej.A0I(set, new C52462ft(18))) == null) {
            collectionA0I = C12890hc.A00;
        }
        sbA0o.append(A00(collectionA0I));
        return AbstractC11410ei.A0E(AnonymousClass000.A0i("\n            |}\n        ", sbA0o));
    }
}
