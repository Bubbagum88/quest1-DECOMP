package X;

import android.app.Activity;
import android.content.Context;
import android.view.Choreographer;
import android.view.View;
import android.view.animation.Interpolator;
import com.oculus.headposetracker.HeadposeTracker;
import horizonos.view.VolumetricWindowToken;

/* renamed from: X.26b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C434026b {
    public static View.OnAttachStateChangeListener A00;
    public static View A01;
    public static HeadposeTracker A02;
    public static C26d A04;
    public static VolumetricWindowToken A05;
    public static final C434026b A06 = new C434026b();
    public static C434626j A03 = new C434626j(0.0f, 0.0f, Float.NaN, Float.NaN, Float.NaN, Float.NaN);

    /* JADX WARN: Removed duplicated region for block: B:10:0x001f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00() {
        /*
            android.view.View r1 = X.C434026b.A01
            android.view.View$OnAttachStateChangeListener r0 = X.C434026b.A00
            if (r1 == 0) goto Lb
            if (r0 == 0) goto Lb
            r1.removeOnAttachStateChangeListener(r0)
        Lb:
            r3 = 0
            X.C434026b.A00 = r3
            X.26d r0 = X.C434026b.A04
            if (r0 == 0) goto L1f
            java.util.concurrent.atomic.AtomicReference<X.26j> r0 = r0.A07
            java.lang.Object r0 = r0.get()
            X.C12060fs.A0L(r0)
            X.26j r0 = (X.C434626j) r0
            if (r0 != 0) goto L21
        L1f:
            X.26j r0 = X.C434026b.A03
        L21:
            X.C434026b.A03 = r0
            X.26d r2 = X.C434026b.A04
            if (r2 == 0) goto L3b
            boolean r0 = r2.A0E
            if (r0 != 0) goto L3b
            r0 = 1
            r2.A0E = r0
            r0 = 0
            r2.A0F = r0
            android.os.Handler r1 = r2.A02
            X.26c r0 = new X.26c
            r0.<init>()
            r1.post(r0)
        L3b:
            X.C434026b.A04 = r3
            X.C434026b.A01 = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C434026b.A00():void");
    }

    public final synchronized void A01(View view) {
        C12060fs.A0P(view, 0);
        if (A01 == view) {
            A00();
            HeadposeTracker headposeTracker = A02;
            if (headposeTracker != null) {
                headposeTracker.A01();
            }
            A02 = null;
            A05 = null;
        }
    }

    public final synchronized boolean A02(Activity activity, View view, AnonymousClass268 anonymousClass268, VolumetricWindowToken volumetricWindowToken) {
        C434626j c434626j;
        final C26d c26d;
        if (A01 == view && A04 != null && C12060fs.areEqual(A05, volumetricWindowToken)) {
            c26d = A04;
            if (c26d != null) {
            }
        } else {
            if (A02 != null && !C12060fs.areEqual(A05, volumetricWindowToken)) {
                A00();
            }
            HeadposeTracker headposeTracker = A02;
            if (headposeTracker == null || !C12060fs.areEqual(A05, volumetricWindowToken)) {
                HeadposeTracker headposeTracker2 = A02;
                if (headposeTracker2 != null) {
                    headposeTracker2.A01();
                }
                A02 = null;
                A05 = null;
                A03 = new C434626j(0.0f, 0.0f, Float.NaN, Float.NaN, Float.NaN, Float.NaN);
                try {
                    HeadposeTracker headposeTracker3 = HeadposeTracker.$redex_init_class;
                    Context applicationContext = activity.getApplicationContext();
                    C12060fs.A0L(applicationContext);
                    headposeTracker = new HeadposeTracker(applicationContext, volumetricWindowToken);
                    A02 = headposeTracker;
                    A05 = volumetricWindowToken;
                } catch (Exception unused) {
                    return false;
                }
            }
            C26d c26d2 = A04;
            if (c26d2 != null) {
                C434626j c434626j2 = c26d2.A07.get();
                C12060fs.A0L(c434626j2);
                c434626j = c434626j2;
                if (c434626j == null) {
                }
                A00();
                View.OnAttachStateChangeListener onAttachStateChangeListener = new View.OnAttachStateChangeListener() { // from class: X.26a
                    @Override // android.view.View.OnAttachStateChangeListener
                    public final void onViewAttachedToWindow(View view2) {
                    }

                    @Override // android.view.View.OnAttachStateChangeListener
                    public final void onViewDetachedFromWindow(View view2) {
                        C12060fs.A0P(view2, 0);
                        C434026b.A06.A01(view2);
                    }
                };
                A01 = view;
                A00 = onAttachStateChangeListener;
                view.addOnAttachStateChangeListener(onAttachStateChangeListener);
                c26d = new C26d(view, headposeTracker, c434626j, anonymousClass268);
                A04 = c26d;
            }
            c434626j = A03;
            A00();
            View.OnAttachStateChangeListener onAttachStateChangeListener2 = new View.OnAttachStateChangeListener() { // from class: X.26a
                @Override // android.view.View.OnAttachStateChangeListener
                public final void onViewAttachedToWindow(View view2) {
                }

                @Override // android.view.View.OnAttachStateChangeListener
                public final void onViewDetachedFromWindow(View view2) {
                    C12060fs.A0P(view2, 0);
                    C434026b.A06.A01(view2);
                }
            };
            A01 = view;
            A00 = onAttachStateChangeListener2;
            view.addOnAttachStateChangeListener(onAttachStateChangeListener2);
            c26d = new C26d(view, headposeTracker, c434626j, anonymousClass268);
            A04 = c26d;
        }
        if (!c26d.A0E && !c26d.A0F) {
            c26d.A0F = true;
            c26d.A02.post(new Runnable() { // from class: X.26e
                public static final String __redex_internal_original_name = "HeadposeParallaxController$start$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C26d c26d3 = c26d;
                    View view2 = c26d3.A04;
                    view2.addOnLayoutChangeListener(c26d3.A03);
                    int width = view2.getWidth();
                    int height = view2.getHeight();
                    c26d3.A0C = width;
                    c26d3.A0B = height;
                    view2.setPivotX(width / 2.0f);
                    view2.setPivotY(height / 2.0f);
                    C434626j c434626j3 = c26d3.A07.get();
                    AnonymousClass268 anonymousClass2682 = c26d3.A06;
                    float f = c434626j3.A04 * c26d3.A08;
                    float f2 = c434626j3.A05 * c26d3.A08;
                    float f3 = c26d3.A08;
                    Interpolator interpolator = AbstractC435226q.A00;
                    float fA00 = (AbstractC11350ec.A00(f3, 0.0f, 1.0f) * 0.15999997f) + 1.0f;
                    C26H c26h = anonymousClass2682.A04;
                    anonymousClass2682.A04 = new C26H(c26h.A05, f, f2, fA00, c26h.A04 + 1, c26h.A03);
                    Choreographer choreographer = Choreographer.getInstance();
                    c26d3.A01 = choreographer;
                    ChoreographerFrameCallbackC52632gF choreographerFrameCallbackC52632gF = new ChoreographerFrameCallbackC52632gF(c26d3, 4);
                    c26d3.A00 = choreographerFrameCallbackC52632gF;
                    if (choreographer != null) {
                        choreographer.postFrameCallback(choreographerFrameCallbackC52632gF);
                    }
                }
            });
        }
        return true;
    }
}
