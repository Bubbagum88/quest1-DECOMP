package X;

import java.io.IOException;
import java.util.NoSuchElementException;

/* renamed from: X.10F, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10F implements C1OR {
    @Override // X.C1OR
    public final C1MK ABC(C26111Mi c26111Mi) throws IOException {
        C12060fs.A0P(c26111Mi, 0);
        C1K2 c1k2 = c26111Mi.A04;
        C12060fs.A0O(c1k2);
        C25751Kw c25751Kw = c1k2.A03;
        C12060fs.A0L(c25751Kw);
        String str = c25751Kw.A02;
        C12060fs.A0L(str);
        if (!AbstractC18460t7.A00(str)) {
            return c26111Mi.A00(c1k2);
        }
        try {
            if (!C10H.A00()) {
                return c26111Mi.A00(c1k2);
            }
            C1K0 c1k0 = new C1K0(c1k2);
            C25741Kv c25741KvA0E = c25751Kw.A0E();
            if ("graph.facebook.com".equals(str)) {
                str = "graph.at-od.facebook.com";
            } else if ("graph.oculus.com".equals(str)) {
                str = "graph.at-od.oculus.com";
            } else if ("meta.graph.meta.com".equals(str)) {
                str = "meta.at-od.graph.meta.com";
            } else if ("graph.work.meta.com".equals(str)) {
                str = "graph.at-od.work.meta.com";
            } else if ("graph.facebook-hardware.com".equals(str)) {
                str = "graph.at-od.facebook-hardware.com";
            } else if ("graph.workplace.com".equals(str)) {
                str = "graph.at-od.workplace.com";
            } else if ("www.oculus.com".equals(str)) {
                str = "www.at-od.oculus.com";
            } else if ("realitylabs-graph.oculus.com".equals(str)) {
                str = "realitylabs-graph.at-od.oculus.com";
            } else if ("graph.instagram.com".equals(str)) {
                str = "graph.at-od.instagram.com";
            } else if ("i.instagram.com".equals(str)) {
                str = "i.at-od.instagram.com";
            }
            c25741KvA0E.A05(str);
            String strA02 = C1Y5.A02("diagnostics.debug.ondemand_token");
            c1k0.A02.A05("X-FB-Atod-Token", strA02.isEmpty() ? "" : strA02);
            c1k0.A04(c25741KvA0E.A01());
            C1MK c1mkA00 = c26111Mi.A00(c1k0.A01());
            if (c1mkA00.A00 != 401) {
                return c1mkA00;
            }
            C18D.A01("DebugOnDemandInterceptor", "The OnDemand auth token has expired. Please re-run `maui debug ondemand --start` again, or run `maui debug ondemand --stop` to disable routing requests to your ondemand");
            return c1mkA00;
        } catch (NullPointerException e) {
            throw AnonymousClass000.A0T(e.getMessage());
        } catch (NoSuchElementException e2) {
            throw AnonymousClass000.A0T(e2.getMessage());
        }
    }
}
