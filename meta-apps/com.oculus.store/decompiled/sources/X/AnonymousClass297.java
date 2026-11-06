package X;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.297, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass297 implements C2D8, C2DR {
    public static final Map<String, Object> A0G = AnonymousClass104.A00("component_tag", "drawee");
    public static final Map<String, Object> A0H;
    public Drawable A00;
    public Drawable A01;
    public C28W A02;
    public C2AC<INFO> A03;
    public C29B A04;
    public Object A06;
    public String A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public T A0C;
    public final C442829z A0D;
    public final Executor A0F;
    public final C1Ue A0E = new C1Ue();
    public C440629b<INFO> A05 = new C440629b<>();
    public boolean A0B = true;

    static {
        HashMap map = new HashMap(2);
        map.put("origin", "memory_bitmap");
        map.put("origin_sub", "shortcut");
        A0H = Collections.unmodifiableMap(map);
    }

    public AnonymousClass297(C442829z c442829z, Executor executor) {
        this.A0D = c442829z;
        this.A0F = executor;
        A05(this, null, null);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;Landroid/net/Uri;)LX/2A2; */
    private C2A2 A00(Uri uri, Map map, Map map2) {
        C2TF c2tf;
        C29B c29b = this.A04;
        if (c29b != null) {
            c2tf = !(C29B.A01(c29b) instanceof C29Y) ? null : C29B.A02(c29b).A03;
            if (C29B.A01(c29b) instanceof C29Y) {
                C29B.A02(c29b);
            }
        } else {
            c2tf = null;
        }
        Map<String, ? extends Object> map3 = A0G;
        Map<String, ? extends Object> map4 = A0H;
        C29B c29b2 = this.A04;
        Rect bounds = c29b2 == null ? null : c29b2.A04.getBounds();
        Object obj = this.A06;
        C12060fs.A0P(map3, 0);
        C12060fs.A0P(map4, 1);
        C2A2 c2a2 = new C2A2();
        if (bounds != null) {
            c2a2.A01 = bounds.width();
            c2a2.A00 = bounds.height();
        }
        c2a2.A06 = c2tf;
        c2a2.A05 = obj;
        c2a2.A02 = uri;
        c2a2.A08 = map;
        c2a2.A09 = map2;
        c2a2.A0A = map4;
        c2a2.A07 = map3;
        return c2a2;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void A01() {
        Map<String, Object> map;
        boolean z = this.A0A;
        this.A0A = false;
        this.A08 = false;
        C28W c28w = this.A02;
        Map<String, Object> map2 = null;
        if (c28w != null) {
            map = c28w.A04;
            c28w.A0E();
            this.A02 = null;
        } else {
            map = null;
        }
        Object obj = this.A01;
        if (obj != null && (obj instanceof C2DQ)) {
            ((C2DQ) obj).A4A();
        }
        this.A01 = null;
        T t = this.A0C;
        if (t != 0) {
            AbstractC40081ut abstractC40081ut = (AbstractC40081ut) t;
            AbstractC28951ad.A05(AbstractC40081ut.A03(abstractC40081ut));
            C2CZ c2czA7T = ((InterfaceC40611vl) abstractC40081ut.A06()).A7T();
            Map<String, Object> mapA79 = c2czA7T == null ? null : c2czA7T.A79();
            A06(this.A0C);
            AbstractC40081ut abstractC40081ut2 = (AbstractC40081ut) this.A0C;
            if (abstractC40081ut2 != null) {
                abstractC40081ut2.close();
            }
            this.A0C = null;
            map2 = mapA79;
        }
        if (z) {
            C2AC c2ac = this.A03;
            if (c2ac == null) {
                c2ac = C2AK.A00;
            }
            c2ac.AGV(this.A07);
            this.A05.AGX(A00(null, map, map2), this.A07);
        }
    }

    public static final void A02(C28W c28w, AnonymousClass297 anonymousClass297, Object obj) {
        Uri uri;
        C2AC c2ac = anonymousClass297.A03;
        if (c2ac == null) {
            c2ac = C2AK.A00;
        }
        c2ac.AHU(anonymousClass297.A07, anonymousClass297.A06);
        C2AB c2ab = anonymousClass297.A05;
        String str = anonymousClass297.A07;
        Object obj2 = anonymousClass297.A06;
        C437627t c437627t = ((AnonymousClass298) anonymousClass297).A03;
        if (c437627t == null || (uri = c437627t.A04) == null) {
            uri = null;
        }
        InterfaceC40521vc interfaceC40521vc = (InterfaceC40521vc) obj;
        c2ab.AHV(anonymousClass297.A00(uri, c28w != null ? c28w.A04 : null, interfaceC40521vc == null ? null : interfaceC40521vc.A79()), obj2, str);
    }

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:59:0x010e A[Catch: all -> 0x0169, TRY_LEAVE, TryCatch #3 {all -> 0x0169, blocks: (B:2:0x0000, B:4:0x0009, B:6:0x0010, B:7:0x0013, B:8:0x0018, B:10:0x001c, B:11:0x001e, B:13:0x0025, B:16:0x0059, B:17:0x005c, B:52:0x00fa, B:54:0x00fe, B:57:0x0107, B:59:0x010e, B:65:0x0128, B:67:0x012c, B:70:0x0135, B:72:0x013c, B:73:0x013f, B:77:0x0153, B:78:0x0156, B:80:0x0158, B:82:0x015f, B:83:0x0162, B:12:0x0022, B:19:0x0068, B:21:0x0072, B:22:0x0082, B:28:0x009d, B:30:0x00a4, B:31:0x00a6, B:33:0x00ac, B:34:0x00ae, B:43:0x00c5, B:42:0x00c1, B:38:0x00b9, B:24:0x0085, B:26:0x008c, B:27:0x009c, B:44:0x00cd, B:46:0x00d4, B:48:0x00ec, B:49:0x00ee, B:60:0x0112, B:61:0x0122), top: B:93:0x0000, inners: #1, #2 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(X.C28W r8, X.AnonymousClass297 r9, java.lang.Object r10, java.lang.String r11, float r12, boolean r13, boolean r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 366
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass297.A03(X.28W, X.297, java.lang.Object, java.lang.String, float, boolean, boolean, boolean):void");
    }

    public static void A04(C28W c28w, AnonymousClass297 anonymousClass297, String str, Throwable th, boolean z) {
        C2DL.A00();
        if (A07(c28w, anonymousClass297, str)) {
            anonymousClass297.A0E.A00(z ? C28T.A08 : C28T.A09);
            if (z) {
                anonymousClass297.A02 = null;
                anonymousClass297.A08 = true;
                C29B c29b = anonymousClass297.A04;
                if (c29b != null) {
                    C29U c29u = c29b.A02;
                    c29u.A01++;
                    C29B.A04(c29b);
                    C29B.A07(c29b, c29u.A01(5) == null ? 1 : 5);
                    c29u.A01--;
                    c29u.invalidateSelf();
                }
                C2A2 c2a2A00 = anonymousClass297.A00(null, c28w == null ? null : c28w.A04, null);
                C2AC c2ac = anonymousClass297.A03;
                if (c2ac == null) {
                    c2ac = C2AK.A00;
                }
                c2ac.AER(anonymousClass297.A07, th);
                anonymousClass297.A05.AET(c2a2A00, anonymousClass297.A07, th);
            } else {
                C2AC c2ac2 = anonymousClass297.A03;
                if (c2ac2 == null) {
                    c2ac2 = C2AK.A00;
                }
                c2ac2.AEu(anonymousClass297.A07, th);
                anonymousClass297.A05.AEt(anonymousClass297.A07);
            }
        } else {
            c28w.A0E();
        }
        C2DL.A00();
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.297) */
    public static synchronized void A05(AnonymousClass297 anonymousClass297, Object obj, String str) {
        C442829z c442829z;
        synchronized (anonymousClass297) {
            C2DL.A00();
            anonymousClass297.A0E.A00(C28T.A0I);
            if (!anonymousClass297.A0B && (c442829z = anonymousClass297.A0D) != null) {
                c442829z.A00(anonymousClass297);
            }
            anonymousClass297.A09 = false;
            anonymousClass297.A01();
            Object obj2 = anonymousClass297.A03;
            if (obj2 instanceof C2CR) {
                C2CR c2cr = (C2CR) obj2;
                synchronized (c2cr) {
                    c2cr.A00.clear();
                }
            } else {
                anonymousClass297.A03 = null;
            }
            C29B c29b = anonymousClass297.A04;
            if (c29b != null) {
                c29b.A03.A01(c29b.A01);
                C29B.A05(c29b);
                C2AE c2ae = anonymousClass297.A04.A04;
                c2ae.A00 = null;
                c2ae.invalidateSelf();
                anonymousClass297.A04 = null;
            }
            anonymousClass297.A00 = null;
            anonymousClass297.A07 = str;
            anonymousClass297.A06 = obj;
            C2DL.A00();
        }
    }

    private void A06(Object obj) {
        AbstractC40081ut abstractC40081ut;
        if (AbstractC25841Lg.A00.ABi(2) && (abstractC40081ut = (AbstractC40081ut) obj) != null && abstractC40081ut.A07()) {
            synchronized (abstractC40081ut.A01) {
            }
        }
    }

    public static boolean A07(C28W c28w, AnonymousClass297 anonymousClass297, String str) {
        if (c28w == null && anonymousClass297.A02 == null) {
            return true;
        }
        return str.equals(anonymousClass297.A07) && c28w == anonymousClass297.A02 && anonymousClass297.A0A;
    }

    @Override // X.C2DR
    public final void AJx() {
        this.A0E.A00(C28T.A0J);
        C29B c29b = this.A04;
        if (c29b != null) {
            c29b.A03.A01(c29b.A01);
            C29B.A05(c29b);
        }
        A01();
    }

    @Override // X.C2D8
    public void ALk(C0OR c0or) {
        this.A0E.A00(c0or != null ? C28T.A0O : C28T.A06);
        if (this.A0A) {
            this.A0D.A00(this);
            AJx();
        }
        C29B c29b = this.A04;
        if (c29b != null) {
            C2AE c2ae = c29b.A04;
            c2ae.A00 = null;
            c2ae.invalidateSelf();
            this.A04 = null;
        }
        if (c0or != null) {
            AbstractC28951ad.A01(Boolean.valueOf(c0or instanceof C29B));
            C29B c29b2 = (C29B) c0or;
            this.A04 = c29b2;
            Drawable drawable = this.A00;
            C2AE c2ae2 = c29b2.A04;
            c2ae2.A00 = drawable;
            c2ae2.invalidateSelf();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        c28f.A02("isAttached", this.A09);
        c28f.A02("isRequestSubmitted", this.A0A);
        c28f.A02("hasFetchFailed", this.A08);
        AbstractC40081ut abstractC40081ut = (AbstractC40081ut) this.A0C;
        C28F.A01(c28f, "fetchedImage", (abstractC40081ut == null || !abstractC40081ut.A07()) ? 0 : System.identityHashCode(abstractC40081ut.A01.A01()));
        C28F.A00(c28f, this.A0E.toString(), "events");
        return c28f.toString();
    }
}
