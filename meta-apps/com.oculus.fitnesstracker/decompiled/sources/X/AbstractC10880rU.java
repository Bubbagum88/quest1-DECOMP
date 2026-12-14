package X;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import java.util.Map;
import java.util.concurrent.Executor;

/* renamed from: X.0rU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10880rU implements InterfaceC08900nm {
    public static final Map A0F = C0G0.A00("component_tag", "drawee");
    public static final Map A0G = C06920gn.A0Y("origin", "memory_bitmap", "origin_sub", "shortcut");
    public Drawable A00;
    public AbstractC11190s5 A01;
    public InterfaceC10960rc A02;
    public C08760nX A03;
    public Object A05;
    public String A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public Object A0B;
    public final C10610qs A0C;
    public final Executor A0E;
    public final C10980re A0D = new C10980re();
    public C10900rW A04 = new C10900rW();
    public boolean A0A = true;

    public AbstractC10880rU(C10610qs c10610qs, Executor executor) {
        this.A0C = c10610qs;
        this.A0E = executor;
        A05(this, null, null);
    }

    public static synchronized void A05(AbstractC10880rU abstractC10880rU, Object obj, String str) {
        C10610qs c10610qs;
        synchronized (abstractC10880rU) {
            AnonymousClass148.A00();
            abstractC10880rU.A0D.A00(EnumC10630qu.ON_INIT_CONTROLLER);
            if (!abstractC10880rU.A0A && (c10610qs = abstractC10880rU.A0C) != null) {
                c10610qs.A00(abstractC10880rU);
            }
            abstractC10880rU.A08 = false;
            abstractC10880rU.A01();
            InterfaceC10960rc interfaceC10960rc = abstractC10880rU.A02;
            if (interfaceC10960rc instanceof C10990rf) {
                C10990rf c10990rf = (C10990rf) interfaceC10960rc;
                synchronized (c10990rf) {
                    c10990rf.A00.clear();
                }
            } else {
                abstractC10880rU.A02 = null;
            }
            C08760nX c08760nX = abstractC10880rU.A03;
            if (c08760nX != null) {
                c08760nX.A04.A01(c08760nX.A02);
                C08760nX.A05(c08760nX);
                abstractC10880rU.A03.A05.invalidateSelf();
                abstractC10880rU.A03 = null;
            }
            abstractC10880rU.A06 = str;
            abstractC10880rU.A05 = obj;
            AnonymousClass148.A00();
        }
    }

    private void A06(Object obj) {
        AbstractC11280sE abstractC11280sE;
        if (C0GF.A00.A4j(2) && (abstractC11280sE = (AbstractC11280sE) obj) != null && abstractC11280sE.A06()) {
            synchronized (abstractC11280sE.A02) {
            }
        }
    }

    public static boolean A07(AbstractC11190s5 abstractC11190s5, AbstractC10880rU abstractC10880rU, String str) {
        if (abstractC11190s5 == null && abstractC10880rU.A01 == null) {
            return true;
        }
        return str.equals(abstractC10880rU.A06) && abstractC11190s5 == abstractC10880rU.A01 && abstractC10880rU.A09;
    }

    private C10940ra A00(Uri uri, Map map, Map map2) {
        C08760nX c08760nX = this.A03;
        String str = null;
        if (c08760nX != null) {
            str = String.valueOf(!(C08760nX.A00(c08760nX, 2) instanceof C08430mn) ? null : C08760nX.A01(c08760nX, 2).A03);
            if (C08760nX.A00(c08760nX, 2) instanceof C08430mn) {
                C08760nX.A01(c08760nX, 2);
            }
        }
        Map map3 = A0F;
        Map map4 = A0G;
        C08760nX c08760nX2 = this.A03;
        Rect bounds = c08760nX2 == null ? null : c08760nX2.A05.getBounds();
        Object obj = this.A05;
        C06910gm.A1D(map3, map4);
        C10940ra c10940ra = new C10940ra();
        if (bounds != null) {
            bounds.width();
            bounds.height();
        }
        c10940ra.A02 = str;
        c10940ra.A01 = obj;
        c10940ra.A00 = uri;
        c10940ra.A04 = map;
        c10940ra.A05 = map2;
        c10940ra.A06 = map4;
        c10940ra.A03 = map3;
        return c10940ra;
    }

    private void A01() {
        Map map;
        boolean z = this.A09;
        this.A09 = false;
        this.A07 = false;
        AbstractC11190s5 abstractC11190s5 = this.A01;
        Map map2 = null;
        if (abstractC11190s5 != null) {
            map = abstractC11190s5.A04;
            abstractC11190s5.A09();
            this.A01 = null;
        } else {
            map = null;
        }
        this.A00 = null;
        Object obj = this.A0B;
        if (obj != null) {
            AbstractC11280sE abstractC11280sE = (AbstractC11280sE) obj;
            C0G7.A05(AbstractC11280sE.A03(abstractC11280sE));
            InterfaceC11350sL interfaceC11350sL = (InterfaceC11350sL) abstractC11280sE.A05();
            Map map3 = interfaceC11350sL == null ? null : ((AnonymousClass122) interfaceC11350sL).A00;
            A06(this.A0B);
            AbstractC11280sE.A02((AbstractC11280sE) this.A0B);
            this.A0B = null;
            map2 = map3;
        }
        if (z) {
            InterfaceC10960rc interfaceC10960rc = this.A02;
            if (interfaceC10960rc == null) {
                interfaceC10960rc = C11000rg.A00;
            }
            interfaceC10960rc.A67(this.A06);
            this.A04.A04(A00(null, map, map2), this.A06);
        }
    }

    public static final void A02(AbstractC11190s5 abstractC11190s5, AbstractC10880rU abstractC10880rU, Object obj) {
        Uri uri;
        InterfaceC10960rc interfaceC10960rc = abstractC10880rU.A02;
        if (interfaceC10960rc == null) {
            interfaceC10960rc = C11000rg.A00;
        }
        interfaceC10960rc.A6M(abstractC10880rU.A06, abstractC10880rU.A05);
        C10900rW c10900rW = abstractC10880rU.A04;
        String str = abstractC10880rU.A06;
        Object obj2 = abstractC10880rU.A05;
        C10890rV c10890rV = (C10890rV) abstractC10880rU;
        C143512l c143512l = c10890rV.A03;
        C143512l c143512l2 = c10890rV.A04;
        if (c143512l == null || (uri = c143512l.A03) == null) {
            uri = c143512l2 != null ? c143512l2.A03 : null;
        }
        InterfaceC11350sL interfaceC11350sL = (InterfaceC11350sL) obj;
        c10900rW.A03(abstractC10880rU.A00(uri, abstractC11190s5 == null ? null : abstractC11190s5.A04, interfaceC11350sL == null ? null : ((AnonymousClass122) interfaceC11350sL).A00), obj2, str);
    }

    public final void A08() {
        this.A0D.A00(EnumC10630qu.ON_RELEASE_CONTROLLER);
        C08760nX c08760nX = this.A03;
        if (c08760nX != null) {
            c08760nX.A04.A01(c08760nX.A02);
            C08760nX.A05(c08760nX);
        }
        A01();
    }

    public final void A09(InterfaceC10960rc interfaceC10960rc) {
        InterfaceC10960rc interfaceC10960rc2 = this.A02;
        if (interfaceC10960rc2 instanceof C10990rf) {
            ((C10920rY) interfaceC10960rc2).A01(interfaceC10960rc);
            return;
        }
        if (interfaceC10960rc2 != null) {
            AnonymousClass148.A00();
            C10920rY c10920rY = new C10920rY() { // from class: X.0rf
            };
            c10920rY.A01(interfaceC10960rc2);
            c10920rY.A01(interfaceC10960rc);
            AnonymousClass148.A00();
            interfaceC10960rc = c10920rY;
        }
        this.A02 = interfaceC10960rc;
    }

    @Override // X.InterfaceC08900nm
    public void A7Y(InterfaceC08870nj interfaceC08870nj) {
        this.A0D.A00(interfaceC08870nj != null ? EnumC10630qu.ON_SET_HIERARCHY : EnumC10630qu.ON_CLEAR_HIERARCHY);
        if (this.A09) {
            this.A0C.A00(this);
            A08();
        }
        C08760nX c08760nX = this.A03;
        if (c08760nX != null) {
            c08760nX.A05.invalidateSelf();
            this.A03 = null;
        }
        if (interfaceC08870nj != null) {
            C06910gm.A1T(interfaceC08870nj instanceof C08760nX);
            C08760nX c08760nX2 = (C08760nX) interfaceC08870nj;
            this.A03 = c08760nX2;
            c08760nX2.A05.invalidateSelf();
        }
    }

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Removed duplicated region for block: B:33:0x008e A[Catch: all -> 0x010f, TRY_ENTER, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d7, B:50:0x00d2, B:51:0x00ca, B:54:0x009c, B:55:0x00df, B:57:0x00f8, B:58:0x00fa), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00b5 A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d7, B:50:0x00d2, B:51:0x00ca, B:54:0x009c, B:55:0x00df, B:57:0x00f8, B:58:0x00fa), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00bd A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d7, B:50:0x00d2, B:51:0x00ca, B:54:0x009c, B:55:0x00df, B:57:0x00f8, B:58:0x00fa), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00d0  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0104 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00d2 A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d7, B:50:0x00d2, B:51:0x00ca, B:54:0x009c, B:55:0x00df, B:57:0x00f8, B:58:0x00fa), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ca A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d7, B:50:0x00d2, B:51:0x00ca, B:54:0x009c, B:55:0x00df, B:57:0x00f8, B:58:0x00fa), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x009a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A03(X.AbstractC11190s5 r7, X.AbstractC10880rU r8, java.lang.Object r9, java.lang.String r10, float r11, boolean r12, boolean r13, boolean r14) {
        /*
            Method dump skipped, instructions count: 316
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC10880rU.A03(X.0s5, X.0rU, java.lang.Object, java.lang.String, float, boolean, boolean, boolean):void");
    }

    public static void A04(AbstractC11190s5 abstractC11190s5, AbstractC10880rU abstractC10880rU, String str, Throwable th, boolean z) {
        AnonymousClass148.A00();
        if (A07(abstractC11190s5, abstractC10880rU, str)) {
            abstractC10880rU.A0D.A00(z ? EnumC10630qu.ON_DATASOURCE_FAILURE : EnumC10630qu.ON_DATASOURCE_FAILURE_INT);
            if (z) {
                abstractC10880rU.A01 = null;
                abstractC10880rU.A07 = true;
                C08760nX c08760nX = abstractC10880rU.A03;
                if (c08760nX != null) {
                    C08750nW c08750nW = c08760nX.A03;
                    c08750nW.A03++;
                    C08760nX.A04(c08760nX);
                    C08760nX.A07(c08760nX, c08750nW.A01(5) == null ? 1 : 5);
                    c08750nW.A03--;
                    c08750nW.invalidateSelf();
                }
                C10940ra A00 = abstractC10880rU.A00(null, abstractC11190s5 == null ? null : abstractC11190s5.A04, null);
                InterfaceC10960rc interfaceC10960rc = abstractC10880rU.A02;
                if (interfaceC10960rc == null) {
                    interfaceC10960rc = C11000rg.A00;
                }
                interfaceC10960rc.A5X(abstractC10880rU.A06, th);
                abstractC10880rU.A04.A05(A00, abstractC10880rU.A06, th);
            } else {
                InterfaceC10960rc interfaceC10960rc2 = abstractC10880rU.A02;
                if (interfaceC10960rc2 == null) {
                    interfaceC10960rc2 = C11000rg.A00;
                }
                interfaceC10960rc2.A5b(abstractC10880rU.A06, th);
                abstractC10880rU.A04.A06(abstractC10880rU.A06);
            }
        } else {
            abstractC11190s5.A09();
        }
        AnonymousClass148.A00();
    }

    public String toString() {
        C0G5 A00 = C0G6.A00(this);
        A00.A01("isAttached", this.A08);
        A00.A01("isRequestSubmitted", this.A09);
        A00.A01("hasFetchFailed", this.A07);
        AbstractC11280sE abstractC11280sE = (AbstractC11280sE) this.A0B;
        C06920gn.A0k(A00, "fetchedImage", (abstractC11280sE == null || !abstractC11280sE.A06()) ? 0 : System.identityHashCode(abstractC11280sE.A02.A01()));
        C0G5.A00(A00, this.A0D.toString(), "events");
        return A00.toString();
    }
}
