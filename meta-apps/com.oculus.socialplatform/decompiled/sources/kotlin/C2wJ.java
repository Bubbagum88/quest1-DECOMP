package kotlin;

import android.graphics.drawable.Drawable;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000H\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\bf\u0018\u00002\u00020\u0001J\u001b\u0010\u0002\u001a\u0002H\u0003\"\f\b\u0000\u0010\u0003*\u00020\u0004*\u00020\u0005H&¢\u0006\u0002\u0010\u0006JJ\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\u00052\u0006\u0010\n\u001a\u00020\u000b2\b\u0010\f\u001a\u0004\u0018\u00010\u00012\b\u0010\r\u001a\u0004\u0018\u00010\u000e2\b\u0010\u000f\u001a\u0004\u0018\u00010\u00102\b\u0010\u0011\u001a\u0004\u0018\u00010\u00122\b\u0010\u0013\u001a\u0004\u0018\u00010\u0014H&J\u0010\u0010\u0015\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0005H&J\u0010\u0010\u0018\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0005H&J\u0010\u0010\u0019\u001a\u00020\u00162\u0006\u0010\u0017\u001a\u00020\u0005H&¨\u0006\u001a"}, d2 = {"Lcom/facebook/fresco/vito/core/FrescoController2;", "", "createDrawable", "T", "Landroid/graphics/drawable/Drawable;", "Lcom/facebook/fresco/vito/core/FrescoDrawableInterface;", "()Landroid/graphics/drawable/Drawable;", "fetch", "", "frescoDrawable", "imageRequest", "Lcom/facebook/fresco/vito/core/VitoImageRequest;", "callerContext", "contextChain", "Lcom/facebook/common/callercontext/ContextChain;", "listener", "Lcom/facebook/fresco/vito/listener/ImageListener;", "onFadeListener", "Lcom/facebook/fresco/ui/common/OnFadeListener;", "viewportDimensions", "Landroid/graphics/Rect;", "release", "", "drawable", "releaseDelayed", "releaseImmediately", "fbandroid.libraries.fresco.vito.core.src.main.java.com.facebook.fresco.vito.core.core"}, k = 1, mv = {1, 7, 1}, xi = 48)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2wJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2wJ {
    public static final Map<String, Object> A07 = C0Nh.A00("component_tag", "vito2");
    public static final Map<String, Object> A08 = C1Gd.A0w("origin", "memory_bitmap", "origin_sub", "shortcut");
    public final C14122xA A00;
    public final C14172xG A01;
    public final C13492vc A02;
    public final InterfaceC14252xO A03;
    public final Executor A04;
    public final Executor A05;
    public final C13922wm A06;

    /* JADX WARN: Incorrect types in method signature: (LX/2vl<LX/2h2<LX/2vF;>;>;LX/2h2<LX/2vF;>;LX/2wR;)LX/2x5; */
    public static C14082x5 A00(@Nullable C2h2 c2h2, @Nullable InterfaceC13572vl interfaceC13572vl, C2wR c2wR) {
        C12842th c12842th;
        Map<String, Object> map = c2h2 != null ? ((AbstractC13012tz) ((C2vW) c2h2.A04())).A00 : null;
        C2wK c2wK = (C2wK) c2wR;
        C2vr c2vr = c2wK.A04;
        Uri uri = (c2vr == null || (c12842th = c2vr.A04) == null) ? null : c12842th.A03;
        Map<String, Object> map2 = A07;
        Map<String, Object> map3 = A08;
        Map<String, Object> map4 = interfaceC13572vl != null ? ((C2u8) interfaceC13572vl).A04 : null;
        Drawable A02 = c2wR.A02(1);
        String valueOf = String.valueOf(A02 instanceof C14012wv ? ((C14012wv) A02).A04 : null);
        c2wR.A02(1);
        Object obj = c2wK.A06;
        C2PO.A0K(map2, 0);
        C2PO.A0K(map3, 1);
        C14082x5 c14082x5 = new C14082x5();
        c14082x5.A02 = valueOf;
        c14082x5.A01 = obj;
        c14082x5.A00 = uri;
        c14082x5.A04 = map4;
        c14082x5.A05 = map;
        c14082x5.A06 = map3;
        c14082x5.A03 = map2;
        return c14082x5;
    }

    /* JADX WARN: Code restructure failed: missing block: B:37:0x009e, code lost:
    
        if (r13.A5I() != false) goto L35;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00ea, code lost:
    
        if (r0 != 0) goto L25;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/2wK;LX/2vr;LX/2h2<LX/2vF;>;ZLX/2vl<LX/2h2<LX/2vF;>;>;)V */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A01(kotlin.C2h2 r12, kotlin.InterfaceC13572vl r13, kotlin.C2vr r14, kotlin.C2wK r15, @javax.annotation.Nullable boolean r16) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2wJ.A01(X.2h2, X.2vl, X.2vr, X.2wK, boolean):void");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2wK;LX/2vr;LX/2vl<LX/2h2<LX/2vF;>;>;)V */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0026  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0070  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(kotlin.InterfaceC13572vl r8, kotlin.C2vr r9, kotlin.C2wK r10) {
        /*
            r7 = this;
            android.content.res.Resources r1 = r9.A00
            X.2wc r4 = r9.A02
            kotlin.C47B.A00()
            android.graphics.drawable.Drawable r3 = r4.A08     // Catch: java.lang.Throwable -> L90
            if (r3 != 0) goto L13
            int r0 = r4.A00     // Catch: java.lang.Throwable -> L90
            if (r0 == 0) goto L13
            android.graphics.drawable.Drawable r3 = r1.getDrawable(r0)     // Catch: java.lang.Throwable -> L90
        L13:
            if (r3 != 0) goto L55
            r2 = 0
        L16:
            kotlin.C47B.A00()
        L19:
            r0 = 1065353216(0x3f800000, float:1.0)
            r10.A08(r0)
            r0 = 0
            r10.A0B(r2, r0)
            int r0 = r4.A01
            if (r0 > 0) goto L51
            r10.A07()
        L29:
            java.lang.Object r0 = r8.A4D()
            X.2h2 r0 = (kotlin.C2h2) r0
            X.2x5 r6 = A00(r0, r8, r10)
            boolean r0 = r8.A5I()
            if (r0 != 0) goto L70
            X.2wH r3 = r10.A0A
            long r1 = r10.A0A()
            monitor-enter(r8)
            monitor-exit(r8)
            java.lang.String r0 = "v"
            java.lang.String r1 = kotlin.C03K.A04(r0, r1)
            kotlin.C2PO.A0E(r1)
            com.facebook.fresco.ui.common.ControllerListener2<X.2w7> r0 = r3.A00
            r0.A06(r1)
            return
        L51:
            r10.A09(r0)
            goto L29
        L55:
            boolean r0 = r4.A0I     // Catch: java.lang.Throwable -> L90
            if (r0 == 0) goto L5f
            android.graphics.drawable.Drawable r3 = kotlin.C13922wm.A00(r1, r3, r4)     // Catch: java.lang.Throwable -> L90
            if (r3 == 0) goto L6b
        L5f:
            X.59X r1 = r4.A0C     // Catch: java.lang.Throwable -> L90
            if (r1 == 0) goto L6b
            android.graphics.PointF r0 = r4.A06     // Catch: java.lang.Throwable -> L90
            X.2wv r2 = new X.2wv     // Catch: java.lang.Throwable -> L90
            r2.<init>(r0, r3, r1)     // Catch: java.lang.Throwable -> L90
            goto L16
        L6b:
            kotlin.C47B.A00()
            r2 = r3
            goto L19
        L70:
            X.2wH r5 = r10.A0A
            long r3 = r10.A0A()
            r0 = r8
            X.2u8 r0 = (kotlin.C2u8) r0
            monitor-enter(r8)
            java.lang.Throwable r2 = r0.A03     // Catch: java.lang.Throwable -> L8d
            monitor-exit(r8)
            java.lang.String r0 = "v"
            java.lang.String r1 = kotlin.C03K.A04(r0, r3)
            kotlin.C2PO.A0E(r1)
            com.facebook.fresco.ui.common.ControllerListener2<X.2w7> r0 = r5.A00
            r0.A05(r6, r1, r2)
            return
        L8d:
            r0 = move-exception
            monitor-exit(r8)
            throw r0
        L90:
            r0 = move-exception
            kotlin.C47B.A00()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2wJ.A02(X.2vl, X.2vr, X.2wK):void");
    }

    public C2wJ(C14122xA c14122xA, C14172xG c14172xG, C13922wm c13922wm, C13492vc c13492vc, InterfaceC14252xO interfaceC14252xO, @Nullable Executor executor, Executor executor2) {
        this.A00 = c14122xA;
        this.A06 = c13922wm;
        this.A04 = executor;
        this.A05 = executor2;
        this.A02 = c13492vc;
        this.A03 = interfaceC14252xO;
        this.A01 = c14172xG;
    }
}
