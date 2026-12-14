package kotlin;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

/* JADX WARN: Unexpected interfaces in signature: [com.facebook.drawee.gestures.GestureDetector$ClickListener] */
@NotThreadSafe
/* renamed from: X.2wB, reason: invalid class name */
/* loaded from: classes2.dex */
public interface C2wB<T, INFO> extends InterfaceC14302xT, InterfaceC14282xR {
    public static final Map<String, Object> A0G = C0Nh.A00("component_tag", "drawee");
    public static final Map<String, Object> A0H = C1Gd.A0w("origin", "memory_bitmap", "origin_sub", "shortcut");

    @Nullable
    public Drawable A00;

    @Nullable
    public Drawable A01;

    @Nullable
    public InterfaceC13572vl<T> A02;

    @Nullable
    public InterfaceC14062x2<INFO> A03;

    @Nullable
    public C2wU A04;
    public Object A06;
    public String A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;

    @Nullable
    public T A0C;
    public final AbstractC14202xJ A0D;
    public final Executor A0F;
    public final C14132xB A0E = new C14132xB();
    public C13782wC<INFO> A05 = new C13782wC<>();
    public boolean A0B = true;

    default C2wB(AbstractC14202xJ abstractC14202xJ, Executor executor) {
        this.A0D = abstractC14202xJ;
        this.A0F = executor;
        A07(this, null, null);
    }

    static synchronized void A07(C2wB c2wB, Object obj, String str) {
        AbstractC14202xJ abstractC14202xJ;
        synchronized (c2wB) {
            C47B.A00();
            c2wB.A0E.A00(EnumC13942wo.ON_INIT_CONTROLLER);
            if (!c2wB.A0B && (abstractC14202xJ = c2wB.A0D) != null) {
                abstractC14202xJ.A00(c2wB);
            }
            c2wB.A09 = false;
            c2wB.A03();
            InterfaceC14062x2<INFO> interfaceC14062x2 = c2wB.A03;
            if (interfaceC14062x2 instanceof C14182xH) {
                C14182xH c14182xH = (C14182xH) interfaceC14062x2;
                synchronized (c14182xH) {
                    c14182xH.A00.clear();
                }
            } else {
                c2wB.A03 = null;
            }
            C2wU c2wU = c2wB.A04;
            if (c2wU != null) {
                c2wU.A03.A01(c2wU.A01);
                C2wU.A05(c2wU);
                C14032wz c14032wz = c2wB.A04.A04;
                c14032wz.A00 = null;
                c14032wz.invalidateSelf();
                c2wB.A04 = null;
            }
            c2wB.A00 = null;
            c2wB.A07 = str;
            c2wB.A06 = obj;
            C47B.A00();
        }
    }

    private default void A08(Object obj) {
        C2h2 c2h2;
        if (C0Ny.A00.isLoggable(2) && (c2h2 = (C2h2) obj) != null && c2h2.A05()) {
            synchronized (c2h2.A02) {
            }
        }
    }

    static boolean A09(InterfaceC13572vl interfaceC13572vl, C2wB c2wB, String str) {
        if (interfaceC13572vl == null && c2wB.A02 == null) {
            return true;
        }
        return str.equals(c2wB.A07) && interfaceC13572vl == c2wB.A02 && c2wB.A0A;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;Ljava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;Landroid/net/Uri;)LX/2x5; */
    private default C14082x5 A02(@Nullable Uri uri, @Nullable Map map, @Nullable Map map2) {
        C2wU c2wU = this.A04;
        String str = null;
        if (c2wU != null) {
            str = String.valueOf(!(C2wU.A01(c2wU) instanceof C14012wv) ? null : C2wU.A02(c2wU).A04);
            if (C2wU.A01(c2wU) instanceof C14012wv) {
                C2wU.A02(c2wU);
            }
        }
        Map<String, Object> map3 = A0G;
        Map<String, Object> map4 = A0H;
        C2wU c2wU2 = this.A04;
        Rect bounds = c2wU2 == null ? null : c2wU2.A04.getBounds();
        Object obj = this.A06;
        C2PO.A0N(map3, map4);
        C14082x5 c14082x5 = new C14082x5();
        if (bounds != null) {
            bounds.width();
            bounds.height();
        }
        c14082x5.A02 = str;
        c14082x5.A01 = obj;
        c14082x5.A00 = uri;
        c14082x5.A04 = map;
        c14082x5.A05 = map2;
        c14082x5.A06 = map4;
        c14082x5.A03 = map3;
        return c14082x5;
    }

    private default void A03() {
        Map<String, Object> map;
        boolean z = this.A0A;
        this.A0A = false;
        this.A08 = false;
        InterfaceC13572vl<T> interfaceC13572vl = this.A02;
        Map<String, Object> map2 = null;
        if (interfaceC13572vl != null) {
            map = ((C2u8) interfaceC13572vl).A04;
            interfaceC13572vl.A1u();
            this.A02 = null;
        } else {
            map = null;
        }
        this.A01 = null;
        T t = this.A0C;
        if (t != null) {
            C2h2 c2h2 = (C2h2) t;
            C0No.A04(C2h2.A02(c2h2));
            InterfaceC13752w7 interfaceC13752w7 = (InterfaceC13752w7) c2h2.A04();
            Map<String, Object> map3 = interfaceC13752w7 == null ? null : ((AbstractC13012tz) interfaceC13752w7).A00;
            A08(this.A0C);
            C1Gg.A01(this.A0C);
            this.A0C = null;
            map2 = map3;
        }
        if (z) {
            InterfaceC14062x2 interfaceC14062x2 = this.A03;
            if (interfaceC14062x2 == null) {
                interfaceC14062x2 = C14072x3.NO_OP_LISTENER;
            }
            interfaceC14062x2.onRelease(this.A07);
            this.A05.A04(A02(null, map, map2), this.A07);
        }
    }

    static final void A04(InterfaceC13572vl interfaceC13572vl, @Nullable C2wB c2wB, Object obj) {
        Uri uri;
        InterfaceC14062x2 interfaceC14062x2 = c2wB.A03;
        if (interfaceC14062x2 == null) {
            interfaceC14062x2 = C14072x3.NO_OP_LISTENER;
        }
        interfaceC14062x2.onSubmit(c2wB.A07, c2wB.A06);
        C13782wC<INFO> c13782wC = c2wB.A05;
        String str = c2wB.A07;
        Object obj2 = c2wB.A06;
        C12842th c12842th = ((C13722w4) c2wB).A04;
        if (c12842th == null || (uri = c12842th.A03) == null) {
            uri = null;
        }
        InterfaceC13752w7 interfaceC13752w7 = (InterfaceC13752w7) obj;
        c13782wC.A03(c2wB.A02(uri, interfaceC13572vl == null ? null : ((C2u8) interfaceC13572vl).A04, interfaceC13752w7 == null ? null : ((AbstractC13012tz) interfaceC13752w7).A00), obj2, str);
    }

    final default void A0A(InterfaceC14062x2<? super INFO> interfaceC14062x2) {
        InterfaceC14062x2<INFO> interfaceC14062x22 = this.A03;
        if (interfaceC14062x22 instanceof C14182xH) {
            ((C2wE) interfaceC14062x22).A01(interfaceC14062x2);
            return;
        }
        if (interfaceC14062x22 != null) {
            C47B.A00();
            C2wE<INFO> c2wE = new C2wE<INFO>() { // from class: X.2xH
            };
            c2wE.A01(interfaceC14062x22);
            c2wE.A01(interfaceC14062x2);
            C47B.A00();
            interfaceC14062x2 = c2wE;
        }
        this.A03 = (InterfaceC14062x2<INFO>) interfaceC14062x2;
    }

    @Override // kotlin.InterfaceC14282xR
    final default void A7m() {
        this.A0E.A00(EnumC13942wo.ON_RELEASE_CONTROLLER);
        C2wU c2wU = this.A04;
        if (c2wU != null) {
            c2wU.A03.A01(c2wU.A01);
            C2wU.A05(c2wU);
        }
        A03();
    }

    @Override // kotlin.InterfaceC14302xT
    default void A8h(@Nullable InterfaceC13772wA interfaceC13772wA) {
        this.A0E.A00(interfaceC13772wA != null ? EnumC13942wo.ON_SET_HIERARCHY : EnumC13942wo.ON_CLEAR_HIERARCHY);
        if (this.A0A) {
            this.A0D.A00(this);
            A7m();
        }
        C2wU c2wU = this.A04;
        if (c2wU != null) {
            C14032wz c14032wz = c2wU.A04;
            c14032wz.A00 = null;
            c14032wz.invalidateSelf();
            this.A04 = null;
        }
        if (interfaceC13772wA != null) {
            C1Gc.A1V(interfaceC13772wA instanceof C2wU);
            C2wU c2wU2 = (C2wU) interfaceC13772wA;
            this.A04 = c2wU2;
            Drawable drawable = this.A00;
            C14032wz c14032wz2 = c2wU2.A04;
            c14032wz2.A00 = drawable;
            c14032wz2.invalidateSelf();
        }
    }

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:33:0x008e A[Catch: all -> 0x010f, TRY_ENTER, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d9, B:50:0x00d4, B:51:0x00ca, B:54:0x009c, B:55:0x00e1, B:57:0x00fa, B:58:0x00fc), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00b5 A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d9, B:50:0x00d4, B:51:0x00ca, B:54:0x009c, B:55:0x00e1, B:57:0x00fa, B:58:0x00fc), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00bd A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d9, B:50:0x00d4, B:51:0x00ca, B:54:0x009c, B:55:0x00e1, B:57:0x00fa, B:58:0x00fc), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00c7  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x0106 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00d4 A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d9, B:50:0x00d4, B:51:0x00ca, B:54:0x009c, B:55:0x00e1, B:57:0x00fa, B:58:0x00fc), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00ca A[Catch: all -> 0x010f, TryCatch #4 {all -> 0x010f, blocks: (B:33:0x008e, B:34:0x00a4, B:36:0x00b5, B:37:0x00b7, B:39:0x00bd, B:40:0x00bf, B:46:0x00d9, B:50:0x00d4, B:51:0x00ca, B:54:0x009c, B:55:0x00e1, B:57:0x00fa, B:58:0x00fc), top: B:31:0x008c, outer: #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00c8  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x009a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void A05(kotlin.InterfaceC13572vl r7, kotlin.C2wB r8, @javax.annotation.Nullable java.lang.Object r9, java.lang.String r10, float r11, boolean r12, boolean r13, boolean r14) {
        /*
            Method dump skipped, instructions count: 312
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2wB.A05(X.2vl, X.2wB, java.lang.Object, java.lang.String, float, boolean, boolean, boolean):void");
    }

    static void A06(InterfaceC13572vl interfaceC13572vl, C2wB c2wB, String str, Throwable th, boolean z) {
        C47B.A00();
        if (A09(interfaceC13572vl, c2wB, str)) {
            c2wB.A0E.A00(z ? EnumC13942wo.ON_DATASOURCE_FAILURE : EnumC13942wo.ON_DATASOURCE_FAILURE_INT);
            if (z) {
                c2wB.A02 = null;
                c2wB.A08 = true;
                C2wU c2wU = c2wB.A04;
                if (c2wU != null) {
                    C13812wa c13812wa = c2wU.A02;
                    c13812wa.A03++;
                    C2wU.A04(c2wU);
                    C2wU.A07(c2wU, c13812wa.A02(5) == null ? 1 : 5);
                    c13812wa.A04();
                }
                C14082x5 A02 = c2wB.A02(null, interfaceC13572vl == null ? null : ((C2u8) interfaceC13572vl).A04, null);
                InterfaceC14062x2 interfaceC14062x2 = c2wB.A03;
                if (interfaceC14062x2 == null) {
                    interfaceC14062x2 = C14072x3.NO_OP_LISTENER;
                }
                interfaceC14062x2.onFailure(c2wB.A07, th);
                c2wB.A05.A05(A02, c2wB.A07, th);
            } else {
                InterfaceC14062x2 interfaceC14062x22 = c2wB.A03;
                if (interfaceC14062x22 == null) {
                    interfaceC14062x22 = C14072x3.NO_OP_LISTENER;
                }
                interfaceC14062x22.onIntermediateImageFailed(c2wB.A07, th);
                c2wB.A05.A06(c2wB.A07);
            }
        } else {
            interfaceC13572vl.A1u();
        }
        C47B.A00();
    }

    default String toString() {
        C0Nm A00 = C0Nn.A00(this);
        A00.A01("isAttached", this.A09);
        A00.A01("isRequestSubmitted", this.A0A);
        A00.A01("hasFetchFailed", this.A08);
        C2h2 c2h2 = (C2h2) this.A0C;
        C1Ge.A13(A00, "fetchedImage", (c2h2 == null || !c2h2.A05()) ? 0 : System.identityHashCode(c2h2.A02.A01()));
        C0Nm.A00(A00, this.A0E.toString(), "events");
        return A00.toString();
    }
}
