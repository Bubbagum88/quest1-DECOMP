package X;

import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0w1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20050w1 extends AbstractC20040vy {
    public static C20050w1 A0K;
    public C19900vk A0C = null;
    public C19900vk A0E = null;
    public C19900vk A0D = null;
    public C20010vv A09 = null;
    public C20010vv A0B = null;
    public C20010vv A0A = null;
    public C19950vp A08 = null;
    public C19940vo A06 = null;
    public C20000vu A07 = null;
    public C20380wY A0G = null;
    public C20380wY A05 = null;
    public C20380wY A04 = null;
    public C19360uo A0F = null;
    public C19360uo A03 = null;
    public C19360uo A02 = null;
    public C19360uo A01 = null;
    public C20390wZ A00 = null;
    public C20060w2 A0H = null;
    public Map<C19760vW, C20300wQ> A0I = new HashMap();
    public final Map<C19760vW, C20060w2> A0J = new HashMap();

    public static synchronized C20050w1 A01() {
        C20050w1 c20050w1;
        try {
            c20050w1 = A0K;
            if (c20050w1 == null) {
                c20050w1 = new C20050w1();
                A0K = c20050w1;
            }
        } finally {
        }
        return c20050w1;
    }

    public final synchronized C19360uo A04() {
        return A05();
    }

    public final synchronized C19360uo A05() {
        C19360uo c19360uo;
        c19360uo = this.A0F;
        if (c19360uo == null) {
            C20010vv c20010vv = this.A09;
            if (c20010vv == null) {
                WeakReference<C19760vW> weakReference = C20010vv.A00;
                c20010vv = new C20010vv(AbstractC20040vy.A09, AbstractC20040vy.A08, C20010vv.A00(), "FamilyIntentScope", false);
                this.A09 = c20010vv;
            }
            c19360uo = new C19360uo(c20010vv, super.A05, super.A06);
            this.A0F = c19360uo;
        }
        return c19360uo;
    }

    public final synchronized C20380wY A06() {
        C20380wY c20380wY;
        c20380wY = this.A0G;
        if (c20380wY == null) {
            C19900vk c19900vk = this.A0C;
            if (c19900vk == null) {
                c19900vk = new C19900vk(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A01);
                this.A0C = c19900vk;
            }
            c20380wY = new C20380wY(c19900vk, super.A05, super.A06);
            this.A0G = c20380wY;
        }
        return c20380wY;
    }

    public final synchronized C20060w2 A07() {
        C20060w2 c20060w2;
        c20060w2 = this.A0H;
        if (c20060w2 == null) {
            C20000vu c20000vu = this.A07;
            if (c20000vu == null) {
                c20000vu = new C20000vu(AbstractC20040vy.A09, AbstractC20040vy.A08, C1VU.A01);
                this.A07 = c20000vu;
            }
            c20060w2 = new C20060w2(c20000vu, super.A05, super.A06);
            this.A0H = c20060w2;
        }
        return c20060w2;
    }

    public final synchronized C20060w2 A08(C19760vW c19760vW) {
        Map<C19760vW, C20060w2> map;
        map = super.A07;
        if (!map.containsKey(c19760vW)) {
            Map<C19760vW, C20300wQ> map2 = super.A02;
            if (!map2.containsKey(c19760vW)) {
                map2.put(c19760vW, new C20300wQ(AbstractC20040vy.A09, AbstractC20040vy.A08, c19760vW, "TrustedAppIntentScope", false));
            }
            C20300wQ c20300wQ = map2.get(c19760vW);
            map.put(c19760vW, new C20060w2(c20300wQ, super.A05, super.A06));
        }
        return map.get(c19760vW);
    }
}
