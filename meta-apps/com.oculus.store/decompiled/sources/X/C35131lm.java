package X;

import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.1lm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35131lm {
    public final InterfaceC35321m5 A00;
    public final Map A01;
    public final Map<String, InterfaceC35321m5> A02;
    public final Map<String, Object> A03;
    public final Map A04;

    public C35131lm(Map<String, ? extends Object> map) {
        this.A03 = new LinkedHashMap(map);
        this.A02 = AnonymousClass000.A0y();
        this.A04 = AnonymousClass000.A0y();
        this.A01 = AnonymousClass000.A0y();
        this.A00 = new C30551dR(this, 4);
    }

    public static final void A00(C35131lm c35131lm, Object obj, String str) {
        C12060fs.A0P(str, 0);
        c35131lm.A03.put(str, obj);
        C34021js c34021js = (C34021js) c35131lm.A04.get(str);
        if (c34021js != null) {
            Object obj2 = obj;
            if (obj == null) {
                obj2 = AbstractC31211ee.A00;
            }
            C34021js.A00(null, obj2, c34021js);
        }
        C34021js c34021js2 = (C34021js) c35131lm.A01.get(str);
        if (c34021js2 != null) {
            if (obj == null) {
                obj = AbstractC31211ee.A00;
            }
            C34021js.A00(null, obj, c34021js2);
        }
    }

    public C35131lm() {
        this(C13880jg.A00);
    }
}
