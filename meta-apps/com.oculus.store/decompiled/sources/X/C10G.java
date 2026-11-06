package X;

import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import java.io.IOException;
import java.util.Arrays;
import java.util.Map;
import java.util.NoSuchElementException;

/* renamed from: X.10G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C10G implements C1OR {
    public static final Map<String, String> A00 = AbstractC13750jS.A02(new C12230gM("graph.oculus.com", "graph.%s.oculus.com"), new C12230gM("graph.facebook.com", "graph.%s.facebook.com"), new C12230gM("graph.facebook-hardware.com", "graph.%s.facebook-hardware.com"), new C12230gM("meta.graph.meta.com", "meta.%s.graph.meta.com"), new C12230gM("realitylabs-graph.oculus.com", "realitylabs-graph.%s.oculus.com"));

    @Override // X.C1OR
    public final C1MK ABC(C26111Mi c26111Mi) throws IOException {
        C12060fs.A0P(c26111Mi, 0);
        C1K2 c1k2 = c26111Mi.A04;
        String strA00 = C10N.A00("debug.oculus.graphtier");
        if (strA00 != null && strA00.length() != 0) {
            Map<String, String> map = A00;
            C12060fs.A0O(c1k2);
            C25751Kw c25751KwA01 = c1k2.A03;
            C12060fs.A0L(c25751KwA01);
            String str = c25751KwA01.A02;
            C12060fs.A0L(str);
            if (map.containsKey(str)) {
                C1K0 c1k0 = new C1K0(c1k2);
                String str2 = map.get(str);
                if (str2 != null) {
                    String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str2, strA00);
                    C25741Kv c25741KvA0E = c25751KwA01.A0E();
                    c25741KvA0E.A05(strLocaleSafe);
                    c25751KwA01 = c25741KvA0E.A01();
                }
                c1k0.A04(c25751KwA01);
                try {
                    return c26111Mi.A00(c1k0.A01());
                } catch (NoSuchElementException e) {
                    throw new IOException(AbstractC10410d4.A0G("No routes available for ", str), e);
                }
            }
        }
        try {
            return c26111Mi.A00(c1k2);
        } catch (IllegalStateException e2) {
            C12060fs.A0O(c1k2);
            C25751Kw c25751Kw = c1k2.A03;
            C12060fs.A0L(c25751Kw);
            Log.e("DebugTierInterceptor", String.format("url: %s ", Arrays.copyOf(new Object[]{c25751Kw.toString()}, 1)), e2);
            throw e2;
        } catch (NoSuchElementException e3) {
            C12060fs.A0O(c1k2);
            C25751Kw c25751Kw2 = c1k2.A03;
            C12060fs.A0L(c25751Kw2);
            String str3 = c25751Kw2.A02;
            C12060fs.A0L(str3);
            throw new IOException(AbstractC10410d4.A0G("No routes available for ", str3), e3);
        }
    }
}
