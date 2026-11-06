package X;

import android.net.Uri;
import android.util.LruCache;
import com.facebook.quicklog.MarkerEditor;
import java.util.Map;

/* renamed from: X.29D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29D implements InterfaceC44912Ck {
    public final LruCache<String, Long> A00;
    public final InterfaceC45752Hq A01;
    public final LruCache<String, Long> A02;
    public final C1CZ A03;
    public final C2T1 A04;
    public final InterfaceC46092Jg A05;

    /* JADX WARN: Incorrect types in method signature: (LX/2Cm;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;Landroid/util/LruCache<Ljava/lang/String;Ljava/lang/Long;>;)V */
    public C29D(LruCache lruCache, LruCache lruCache2, InterfaceC44932Cm interfaceC44932Cm) {
        this.A00 = lruCache;
        this.A02 = lruCache2;
        this.A01 = interfaceC44932Cm;
        this.A04 = interfaceC44932Cm;
        this.A05 = interfaceC44932Cm.A95();
        this.A03 = ((C1CY) interfaceC44932Cm).A01;
    }

    public final Integer A04(int i) {
        InterfaceC45752Hq interfaceC45752Hq = this.A01;
        return (interfaceC45752Hq.ABS(i) || this.A05.sampleRateForMarker(i) > 0) ? C1VU.A0C : interfaceC45752Hq.AC6() ? C1VU.A01 : C1VU.A00;
    }

    public final String A05(C2A2 c2a2) {
        if (c2a2 == null) {
            return null;
        }
        if (!this.A01.AO6()) {
            Uri uriA05 = C29C.A00.A05(c2a2);
            if (uriA05 == null) {
                return null;
            }
            return AbstractC06720Rx.A00(uriA05.toString());
        }
        Map<String, ? extends Object> map = c2a2.A08;
        Object obj = (map == null && (map = c2a2.A09) == null) ? null : map.get("custom_uri_key");
        if (obj instanceof String) {
            return (String) obj;
        }
        return null;
    }

    /* JADX WARN: Removed duplicated region for block: B:40:0x00b2  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A06(X.C2A2 r8, X.C1CI r9, java.lang.String r10) {
        /*
            Method dump skipped, instructions count: 569
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29D.A06(X.2A2, X.1CI, java.lang.String):void");
    }

    public final void A07(C2HQ c2hq, C1CI c1ci) {
        C12060fs.A0P(c1ci, 0);
        C2A2 c2a2 = c2hq.A07;
        if (c2a2 != null) {
            C29C c29c = C29C.A00;
            InterfaceC45752Hq interfaceC45752Hq = this.A01;
            c29c.A07(c2a2, c1ci);
            int i = c2a2.A01;
            MarkerEditor markerEditor = c1ci.A00;
            markerEditor.annotate("viewWidth", i);
            markerEditor.annotate("viewHeight", c2a2.A00);
            String strA05 = A05(c2a2);
            if (!interfaceC45752Hq.A85() || strA05 == null) {
                return;
            }
            LruCache<String, Long> lruCache = this.A00;
            Long lA0g = AnonymousClass002.A0g();
            Long l = lruCache.get(strA05);
            if (l == null) {
                l = lA0g;
            }
            markerEditor.annotate("previousSuccessfulLoadCount", AnonymousClass001.A0L(l));
        }
    }

    public final void A08(String str) {
        LruCache<String, Long> lruCache = this.A00;
        Long lA0g = AnonymousClass002.A0g();
        Long l = lruCache.get(str);
        if (l == null) {
            l = lA0g;
        }
        lruCache.put(str, Long.valueOf(AnonymousClass001.A0L(l) + 1));
    }
}
