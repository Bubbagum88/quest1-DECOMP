package X;

import android.os.Trace;

/* renamed from: X.10U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10U implements C1OR {
    @Override // X.C1OR
    public final C1MK ABC(C26111Mi c26111Mi) {
        String strA0V;
        C12060fs.A0P(c26111Mi, 0);
        C1K2 c1k2 = c26111Mi.A04;
        String strA03 = c1k2.A02.A03("fb_api_req_friendly_name");
        if (Trace.isEnabled()) {
            C25751Kw c25751Kw = c1k2.A03;
            C12060fs.A0L(c25751Kw);
            String strA08 = c25751Kw.A08();
            C12060fs.A0L(strA08);
            strA0V = AbstractC10410d4.A0V("Request ", strA08, " ", strA03 != null ? AbstractC10410d4.A0O(" (", strA03, ")") : "");
            Trace.beginSection(strA0V.substring(0, Math.min(strA0V.length(), 100)));
        } else {
            strA0V = null;
        }
        C1MK c1mkA00 = c26111Mi.A00(c1k2);
        if (strA0V != null) {
            Trace.endSection();
        }
        return c1mkA00;
    }
}
