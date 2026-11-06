package X;

/* renamed from: X.0t5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18440t5 implements C1OR {
    @Override // X.C1OR
    public final C1MK ABC(C26111Mi c26111Mi) {
        C12060fs.A0P(c26111Mi, 0);
        C1K2 c1k2A01 = c26111Mi.A04;
        C12060fs.A0O(c1k2A01);
        C25751Kw c25751Kw = c1k2A01.A03;
        C12060fs.A0L(c25751Kw);
        String str = c25751Kw.A02;
        C12060fs.A0L(str);
        if (AbstractC18460t7.A00(str)) {
            String strA02 = C1Y5.A02("debug.oculus.record-graphapi-token");
            if ((strA02.isEmpty() ? "" : strA02).length() > 0) {
                C1K0 c1k0 = new C1K0(c1k2A01);
                String strA022 = C1Y5.A02("debug.oculus.record-graphapi-token");
                c1k0.A02.A05("X-FB-GRAPH-API-RECORD-TOKEN", strA022.isEmpty() ? "" : strA022);
                c1k2A01 = c1k0.A01();
            }
        }
        return c26111Mi.A00(c1k2A01);
    }
}
