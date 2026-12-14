package X;

import android.content.res.TypedArray;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.TouchDelegate;
import android.view.View;

/* renamed from: X.1Fp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnLayoutChangeListenerC14511Fp implements View.OnLayoutChangeListener {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public TouchDelegate A04;
    public boolean A05;
    public final View A06;

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001b, code lost:
    
        if (java.lang.Math.abs(r7 - r11) > 0) goto L10;
     */
    @Override // android.view.View.OnLayoutChangeListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onLayoutChange(android.view.View r3, int r4, int r5, int r6, int r7, int r8, int r9, int r10, int r11) {
        /*
            r2 = this;
            int r4 = r4 - r8
            int r0 = java.lang.Math.abs(r4)
            if (r0 > 0) goto L1d
            int r5 = r5 - r9
            int r0 = java.lang.Math.abs(r5)
            if (r0 > 0) goto L1d
            int r6 = r6 - r10
            int r0 = java.lang.Math.abs(r6)
            if (r0 > 0) goto L1d
            int r7 = r7 - r11
            int r1 = java.lang.Math.abs(r7)
            r0 = 0
            if (r1 <= 0) goto L1e
        L1d:
            r0 = 1
        L1e:
            A01(r2, r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ViewOnLayoutChangeListenerC14511Fp.onLayoutChange(android.view.View, int, int, int, int, int, int, int, int):void");
    }

    private C1Fn A00() {
        String str;
        View view;
        View view2 = this.A06;
        if (!(view2.getParent() instanceof View) || (view = (View) view2.getParent()) == null) {
            str = "View not attached to a parent";
        } else {
            if (view.getTouchDelegate() == null) {
                C1Fn c1Fn = new C1Fn(view);
                view.setTouchDelegate(c1Fn);
                view.setOnHoverListener(c1Fn);
            }
            if (view.getTouchDelegate() instanceof C1Fn) {
                return (C1Fn) view.getTouchDelegate();
            }
            str = "Touch delegate attached to the parent view is not an instance of OCTouchDelegateGroup. Please check the view code if a touch delegate is already attached to the parent view";
        }
        throw AnonymousClass000.A0A(str);
    }

    public static void A01(ViewOnLayoutChangeListenerC14511Fp viewOnLayoutChangeListenerC14511Fp, boolean z) {
        boolean z2;
        if (viewOnLayoutChangeListenerC14511Fp.A01 > 0 || viewOnLayoutChangeListenerC14511Fp.A03 > 0 || viewOnLayoutChangeListenerC14511Fp.A02 > 0 || viewOnLayoutChangeListenerC14511Fp.A00 > 0) {
            if (!viewOnLayoutChangeListenerC14511Fp.A05) {
                viewOnLayoutChangeListenerC14511Fp.A06.addOnLayoutChangeListener(viewOnLayoutChangeListenerC14511Fp);
                z2 = true;
                viewOnLayoutChangeListenerC14511Fp.A05 = z2;
            }
        } else if (viewOnLayoutChangeListenerC14511Fp.A05) {
            viewOnLayoutChangeListenerC14511Fp.A06.removeOnLayoutChangeListener(viewOnLayoutChangeListenerC14511Fp);
            z2 = false;
            viewOnLayoutChangeListenerC14511Fp.A05 = z2;
        }
        if (viewOnLayoutChangeListenerC14511Fp.A04 == null || z) {
            final View view = viewOnLayoutChangeListenerC14511Fp.A06;
            if (view.isLaidOut() || view.isInLayout()) {
                if (viewOnLayoutChangeListenerC14511Fp.A04 != null) {
                    viewOnLayoutChangeListenerC14511Fp.A00().A00.remove(viewOnLayoutChangeListenerC14511Fp.A04);
                    viewOnLayoutChangeListenerC14511Fp.A04 = null;
                }
                if (viewOnLayoutChangeListenerC14511Fp.A01 > 0 || viewOnLayoutChangeListenerC14511Fp.A03 > 0 || viewOnLayoutChangeListenerC14511Fp.A02 > 0 || viewOnLayoutChangeListenerC14511Fp.A00 > 0) {
                    C1Fn A00 = viewOnLayoutChangeListenerC14511Fp.A00();
                    final Rect A08 = C0SA.A08();
                    view.getHitRect(A08);
                    A08.left -= viewOnLayoutChangeListenerC14511Fp.A01;
                    A08.top -= viewOnLayoutChangeListenerC14511Fp.A03;
                    A08.right += viewOnLayoutChangeListenerC14511Fp.A02;
                    A08.bottom += viewOnLayoutChangeListenerC14511Fp.A00;
                    TouchDelegate touchDelegate = new TouchDelegate(A08, view) { // from class: X.1Fm
                        public boolean A00;
                        public final Rect A01;
                        public final View A02;

                        {
                            super(A08, view);
                            this.A01 = A08;
                            this.A02 = view;
                        }

                        /* JADX WARN: Code restructure failed: missing block: B:10:0x0065, code lost:
                        
                            if (r9 != false) goto L15;
                         */
                        /* JADX WARN: Code restructure failed: missing block: B:6:0x0027, code lost:
                        
                            if (r8 != false) goto L8;
                         */
                        @Override // android.view.TouchDelegate
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final boolean onTouchExplorationHoverEvent(android.view.MotionEvent r11) {
                            /*
                                r10 = this;
                                float r0 = r11.getX()
                                int r5 = (int) r0
                                float r0 = r11.getY()
                                int r4 = (int) r0
                                boolean r9 = r10.A00
                                android.graphics.Rect r0 = r10.A01
                                boolean r8 = r0.contains(r5, r4)
                                int r7 = r11.getActionMasked()
                                r0 = 7
                                r6 = 10
                                r3 = 9
                                r1 = 1
                                r2 = 0
                                if (r7 == r0) goto L2f
                                if (r7 == r3) goto L62
                                if (r7 != r6) goto L65
                                boolean r9 = r10.A00
                                r10.A00 = r2
                                if (r8 == 0) goto L65
                            L29:
                                float r1 = (float) r5
                                float r0 = (float) r4
                                r11.setLocation(r1, r0)
                                return r2
                            L2f:
                                boolean r0 = r10.A00
                                if (r8 == 0) goto L56
                                if (r0 != 0) goto L3c
                                android.view.MotionEvent r11 = android.view.MotionEvent.obtain(r11)
                                r11.setAction(r3)
                            L3c:
                                r10.A00 = r1
                            L3e:
                                android.view.View r2 = r10.A02
                                int r0 = r2.getWidth()
                                int r0 = r0 >> 1
                                float r1 = (float) r0
                                int r0 = r2.getHeight()
                                int r0 = r0 >> 1
                                float r0 = (float) r0
                                r11.setLocation(r1, r0)
                                boolean r2 = r2.dispatchGenericMotionEvent(r11)
                                goto L29
                            L56:
                                if (r0 == 0) goto L65
                                r10.A00 = r2
                                android.view.MotionEvent r11 = android.view.MotionEvent.obtain(r11)
                                r11.setAction(r6)
                                goto L3e
                            L62:
                                r10.A00 = r8
                                r9 = r8
                            L65:
                                if (r9 == 0) goto L29
                                goto L3e
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C1Fm.onTouchExplorationHoverEvent(android.view.MotionEvent):boolean");
                        }
                    };
                    viewOnLayoutChangeListenerC14511Fp.A04 = touchDelegate;
                    A00.A00.add(touchDelegate);
                }
            }
        }
    }

    public ViewOnLayoutChangeListenerC14511Fp(AttributeSet attributeSet, View view, int i, int i2) {
        this.A06 = view;
        TypedArray obtainStyledAttributes = view.getContext().obtainStyledAttributes(attributeSet, C14521Fr.A01, i, i2);
        try {
            int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(0, 0);
            int dimensionPixelSize2 = obtainStyledAttributes.getDimensionPixelSize(2, dimensionPixelSize);
            int dimensionPixelSize3 = obtainStyledAttributes.getDimensionPixelSize(4, dimensionPixelSize);
            int dimensionPixelSize4 = obtainStyledAttributes.getDimensionPixelSize(3, dimensionPixelSize);
            int dimensionPixelSize5 = obtainStyledAttributes.getDimensionPixelSize(1, dimensionPixelSize);
            this.A01 = dimensionPixelSize2;
            this.A03 = dimensionPixelSize3;
            this.A02 = dimensionPixelSize4;
            this.A00 = dimensionPixelSize5;
            A01(this, true);
            obtainStyledAttributes.recycle();
            A01(this, true);
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }
}
