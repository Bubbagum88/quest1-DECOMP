package X;

import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Qc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26841Qc extends AbstractC26911Qj {
    public final String A00;
    public final List<AbstractC26911Qj> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<+LX/1Qj;>;Ljava/lang/String;ZLjava/lang/String;)V */
    public C26841Qc(String str, String str2, List list, boolean z) {
        super(z, str2);
        this.A01 = list;
        this.A00 = str;
    }

    public final C26831Qb A00(C1QN c1qn) {
        C26831Qb c26831QbA00;
        C12060fs.A0P(c1qn, 0);
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        LinkedHashSet linkedHashSetA0z = AnonymousClass000.A0z();
        for (AbstractC26911Qj abstractC26911Qj : this.A01) {
            if (abstractC26911Qj instanceof C26891Qh) {
                Map<String, AbstractC26911Qj> map = c1qn.A00;
                String str = ((C26891Qh) abstractC26911Qj).A00;
                abstractC26911Qj = map.get(str);
                if (abstractC26911Qj == null) {
                    throw AbstractC10410d4.A06("Unable to resolve the ", str);
                }
                if (abstractC26911Qj instanceof C26831Qb) {
                    c26831QbA00 = (C26831Qb) abstractC26911Qj;
                }
            } else if (abstractC26911Qj instanceof C26831Qb) {
                c26831QbA00 = (C26831Qb) abstractC26911Qj;
            } else if (abstractC26911Qj instanceof C26841Qc) {
                c26831QbA00 = ((C26841Qc) abstractC26911Qj).A00(c1qn);
            }
            linkedHashMapA0y.putAll(c26831QbA00.A02);
            linkedHashSetA0z.addAll(c26831QbA00.A01);
        }
        return new C26831Qb(this.A00, "", AbstractC11420ej.A0F(linkedHashSetA0z), linkedHashMapA0y, false);
    }

    @Override // X.AbstractC26911Qj
    public final boolean equals(Object obj) {
        if (!super.equals(obj) || !(obj instanceof C26841Qc)) {
            return false;
        }
        C26841Qc c26841Qc = (C26841Qc) obj;
        if (C12060fs.areEqual(this.A00, c26841Qc.A00)) {
            return this.A01.equals(c26841Qc.A01);
        }
        return false;
    }

    @Override // X.AbstractC26911Qj
    public final int hashCode() {
        int iA06 = AnonymousClass000.A06(this.A01, super.hashCode() * 31);
        String str = this.A00;
        return str != null ? AnonymousClass001.A0F(str, iA06 * 31) : iA06;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionAllOfTypeMetadata(matchAll=");
        sbA0o.append(this.A01);
        sbA0o.append(", isNullable=");
        AbstractC26911Qj.A00(this, sbA0o);
        return sbA0o.toString();
    }
}
