package X;

import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Handler;
import android.view.View;
import android.widget.ImageView;

/* renamed from: X.29L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C29L {
    public static InterfaceC39391ta<Boolean> A00;
    public static InterfaceC39391ta<Boolean> A01;
    public static InterfaceC39391ta<Boolean> A02;
    public static InterfaceC39391ta<Boolean> A03;
    public static InterfaceC39391ta<Boolean> A04;
    public static InterfaceC39391ta<Boolean> A05;
    public static InterfaceC39391ta<Boolean> A06;
    public static final View.OnAttachStateChangeListener A07;
    public static final View.OnLayoutChangeListener A08;

    static {
        InterfaceC39391ta<Boolean> interfaceC39391ta = C2CU.A01;
        A05 = interfaceC39391ta;
        InterfaceC39391ta<Boolean> interfaceC39391ta2 = C2CU.A00;
        A04 = interfaceC39391ta2;
        A03 = interfaceC39391ta;
        A02 = interfaceC39391ta2;
        A01 = interfaceC39391ta2;
        A00 = interfaceC39391ta2;
        A06 = interfaceC39391ta2;
        A07 = new View.OnAttachStateChangeListener() { // from class: X.29e
            @Override // android.view.View.OnAttachStateChangeListener
            public final void onViewAttachedToWindow(View view) {
                C2DW c2dwA00;
                Runnable runnable;
                C12060fs.A0P(view, 0);
                if (C29L.A01.get().booleanValue() || (c2dwA00 = C29L.A00(view)) == null || (runnable = ((C442229s) c2dwA00).A07) == null) {
                    return;
                }
                runnable.run();
            }

            @Override // android.view.View.OnAttachStateChangeListener
            public final void onViewDetachedFromWindow(View view) {
                C12060fs.A0P(view, 0);
                C2DW c2dwA00 = C29L.A00(view);
                if (c2dwA00 != null) {
                    if (C29L.A03.get().booleanValue()) {
                        C2BM.A00();
                        C2DL.A00();
                        C442229s c442229sA01 = C442029q.A01(c2dwA00);
                        if (c442229sA01 != null) {
                            Handler handler = C442729y.A00;
                            C2AG c2ag = c442229sA01.A0L;
                            handler.removeCallbacks(c2ag);
                            C442729y.A01.A01(c2ag);
                        }
                    }
                    if (C29L.A02.get().booleanValue()) {
                        C2BM.A00();
                        C2DL.A00();
                        C442229s c442229sA012 = C442029q.A01(c2dwA00);
                        if (c442229sA012 != null) {
                            C442729y.A00.postDelayed(c442229sA012.A0L, 80L);
                        }
                    }
                }
            }
        };
        A08 = new View.OnLayoutChangeListener() { // from class: X.2A9
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                Runnable runnable;
                if (AnonymousClass000.A1W(C29L.A01.get())) {
                    C12060fs.A0O(view);
                    C2DW c2dwA00 = C29L.A00(view);
                    if (c2dwA00 == null || (runnable = ((C442229s) c2dwA00).A07) == null) {
                        return;
                    }
                    runnable.run();
                }
            }
        };
    }

    public static final C2DW A00(View view) {
        Object drawable = view instanceof ImageView ? ((ImageView) view).getDrawable() : view.getBackground();
        if (drawable instanceof C2DW) {
            return (C2DW) drawable;
        }
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:52:0x0124 A[PHI: r3
  0x0124: PHI (r3v2 java.lang.Object) = (r3v0 java.lang.Object), (r3v5 java.lang.Object) binds: [B:42:0x00ea, B:5:0x000e] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Type inference failed for: r3v3, types: [X.2DW] */
    /* JADX WARN: Type inference failed for: r9v0, types: [android.view.View, java.lang.Object] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(final android.view.View r9, final X.C440829d r10, final X.InterfaceC44762Bv r11, final java.lang.Object r12) {
        /*
            Method dump skipped, instructions count: 296
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C29L.A01(android.view.View, X.29d, X.2Bv, java.lang.Object):void");
    }

    public static final void A02(View view, InterfaceC44762Bv interfaceC44762Bv, C29H c29h, C2DS c2ds, Object obj) {
        C29K c29kA01 = C2BM.A01();
        Resources resources = view.getResources();
        C12060fs.A0L(resources);
        A01(view, c29kA01.A00(resources, new Rect(0, 0, view.getWidth(), view.getHeight()), null, c29h, c2ds), interfaceC44762Bv, obj);
    }
}
