package X;

import android.content.res.Resources;
import android.graphics.Rect;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.29K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C29K {
    public final InterfaceC44842Cd A00;
    public final C437527r A01;
    public final C2DY A02;

    public C29K(InterfaceC44842Cd interfaceC44842Cd, C437527r c437527r, C2DY c2dy) {
        C12060fs.A0P(c437527r, 0);
        C12060fs.A0P(interfaceC44842Cd, 1);
        this.A01 = c437527r;
        this.A00 = interfaceC44842Cd;
        this.A02 = c2dy;
    }

    /* JADX WARN: Type inference failed for: r5v0, types: [X.2BN] */
    public final C440829d A00(Resources resources, Rect rect, AnonymousClass032 anonymousClass032, C29H c29h, C2DS c2ds) {
        C2BQ c2bq;
        String strA66;
        String str;
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        C10300co c10300coA03 = null;
        if (anonymousClass032 instanceof AnonymousClass031) {
            if (c2ds instanceof C2BQ) {
                rect.width();
                rect.height();
                strA66 = "NopUriModifier";
                str = "Disabled:";
            } else {
                strA66 = c2ds.A66();
                str = "NotSupportedImageSource: ";
            }
            String strA0G = AbstractC10410d4.A0G(str, strA66);
            if (anonymousClass032 != null) {
                linkedHashMap.put("smart_fetch_strategy", anonymousClass032);
            }
            linkedHashMap.put("smart_mod_result", strA0G);
        } else if (anonymousClass032 != null) {
            throw new C03580Fe();
        }
        if (!(c2ds instanceof C10290cm)) {
            if (c2ds instanceof C2BQ) {
                c2bq = (C2BQ) c2ds;
            } else if (c2ds instanceof C2A7) {
                C2DS[] c2dsArr = ((C2A7) c2ds).A00;
                C2DS c2ds2 = c2dsArr.length == 0 ? null : c2dsArr[0];
                if (c2ds2 instanceof C2BQ) {
                    c2bq = (C2BQ) c2ds2;
                }
            }
            Map<String, Object> mapA79 = c2bq.A79();
            if (mapA79 != null) {
                linkedHashMap.put("image_source_extras", mapA79);
            }
        }
        C437627t c437627tA01 = C29J.A01(this.A00, c29h, c2ds);
        if (c437627tA01 != null) {
            C437527r c437527r = this.A01;
            C2DL.A00();
            InterfaceC40841wA interfaceC40841wA = c437627tA01.A0E;
            C40801w6 c40801w6 = c437527r.A03;
            c10300coA03 = interfaceC40841wA != null ? c40801w6.A03(c437627tA01) : c40801w6.A02(c437627tA01);
        }
        final int iWidth = rect.width();
        final int iHeight = rect.height();
        return new C440829d(resources, c10300coA03, new Object(iWidth, iHeight) { // from class: X.2BN
            public final int A00;
            public final int A01;

            {
                this.A01 = iWidth;
                this.A00 = iHeight;
            }

            public final boolean equals(Object obj) {
                if (this != obj) {
                    if (getClass().equals(AnonymousClass002.A0e(obj))) {
                        C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.fresco.urimod.Dimensions");
                        C2BN c2bn = (C2BN) obj;
                        if (this.A01 != c2bn.A01 || this.A00 != c2bn.A00) {
                        }
                    }
                    return false;
                }
                return true;
            }

            public final int hashCode() {
                return (this.A01 * 31) + this.A00;
            }

            public final String toString() {
                return AbstractC10410d4.A0A(this.A01, this.A00, "x");
            }
        }, c29h, c2ds, c437627tA01, linkedHashMap);
    }
}
