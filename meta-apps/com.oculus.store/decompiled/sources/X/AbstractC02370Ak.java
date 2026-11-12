package X;

import android.net.Uri;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.0Ak, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02370Ak implements C0CR, C0D7 {
    public int A00;
    public int A01;
    public C0D6 A02;
    public byte[] A03;
    public final int A04;

    public AbstractC02370Ak(int i) {
        this.A04 = i;
    }

    public static void A01(C0DD c0dd, String str, Map map) {
        List list = (List) map.get(str);
        if (list == null || list.isEmpty()) {
            return;
        }
        c0dd.AHl(str, list.get(0));
    }

    public final void A02(C0BZ c0bz) {
        Map<String, List<String>> mapA9H;
        C0D6 c0d6 = this.A02;
        if (c0d6 == null || c0bz == null || (mapA9H = c0d6.A9H()) == null) {
            return;
        }
        List listA0v = AnonymousClass001.A0v("x-fb-origin-hit", mapA9H);
        if (listA0v != null && !listA0v.isEmpty()) {
            c0bz.AHl("x-fb-origin-hit", listA0v.get(0));
        }
        A01(c0bz, "x-fb-edge-hit", mapA9H);
        List listA01 = C0MS.A01("X-FB-Connection-Quality", mapA9H, true);
        if (listA01 != null && !listA01.isEmpty()) {
            c0bz.AHl("X-FB-Connection-Quality", listA01.get(0));
        }
        A01(c0bz, "x-fb-response-time-ms", mapA9H);
        A01(c0bz, "x-bwe-mean", mapA9H);
        A01(c0bz, "x-bwe-std-dev", mapA9H);
        A01(c0bz, "x-fb-next-valid-segment-id", mapA9H);
        A01(c0bz, "x-fb-dynamic-predictive-response-chunk-size", mapA9H);
        A01(c0bz, "x-fb-session-id", mapA9H);
        A01(c0bz, "x-fb-conn-uuid-client", mapA9H);
        A01(c0bz, "x-fb-ptm-uuid", mapA9H);
        Iterator itA10 = AnonymousClass002.A10(mapA9H);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            String strA0m = AnonymousClass001.A0m(entryA0x);
            List list = (List) entryA0x.getValue();
            if (!list.isEmpty()) {
                C12060fs.A0P(strA0m, 0);
                if (strA0m.startsWith("x-fb-dynamic-") || strA0m.startsWith("x-fb-ull-")) {
                    c0bz.AHl(strA0m, list.get(0));
                }
            }
        }
        A01(c0bz, "x-fb-dynamic-client-wallclock-offset-ms", mapA9H);
    }

    public boolean A03() {
        int i = this.A01;
        return i >= 0 && i == this.A00;
    }

    @Override // X.C0CR
    public final /* synthetic */ Map A9H() {
        return Collections.EMPTY_MAP;
    }

    @Override // X.C0CR
    public final Uri AAM() {
        C0D6 c0d6 = this.A02;
        if (c0d6 == null) {
            return null;
        }
        return c0d6.AAM();
    }
}
