package X;

/* renamed from: X.1R5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C1R5 {
    public static C1RQ A00(String str) {
        C1QN c1qn;
        C26831Qb c26831QbA00;
        C12060fs.A0P(str, 1);
        C1QL c1ql = (C1QL) C1SC.A00.getValue();
        if (c1ql == null || (c1qn = c1ql.getComponentsMetadata()) == null) {
            c1qn = new C1QN(C13880jg.A00);
        }
        AbstractC26911Qj abstractC26911Qj = c1qn.A00.get(str);
        if (abstractC26911Qj == null) {
            return new C1RQ(str);
        }
        if (abstractC26911Qj instanceof C26831Qb) {
            c26831QbA00 = (C26831Qb) abstractC26911Qj;
            C12060fs.A0P(c26831QbA00, 0);
        } else {
            if (!(abstractC26911Qj instanceof C26841Qc)) {
                throw AnonymousClass000.A0Y(AnonymousClass002.A0l(abstractC26911Qj, " with ", AnonymousClass001.A0r("Unable to serialize ", str)));
            }
            C26841Qc c26841Qc = (C26841Qc) abstractC26911Qj;
            C12060fs.A0P(c26841Qc, 0);
            c26831QbA00 = c26841Qc.A00(c1qn);
        }
        return new C1RQ(new C26861Qe(c1qn, c26831QbA00));
    }

    public static C1RO A01(C1RO c1ro, String str) {
        C1QN c1qn;
        C26831Qb c26831Qb;
        C12060fs.A0V(c1ro, str);
        C1QL c1ql = (C1QL) C1SC.A00.getValue();
        if (c1ql == null || (c1qn = c1ql.getComponentsMetadata()) == null) {
            c1qn = new C1QN(C13880jg.A00);
        }
        AbstractC26911Qj abstractC26911Qj = c1qn.A00.get(str);
        return (!(abstractC26911Qj instanceof C26831Qb) || (c26831Qb = (C26831Qb) abstractC26911Qj) == null) ? c1ro : c1ro.A04(c1qn, c26831Qb);
    }
}
