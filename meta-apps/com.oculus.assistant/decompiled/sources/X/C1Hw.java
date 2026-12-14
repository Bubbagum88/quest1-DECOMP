package X;

import android.view.View;
import android.view.ViewConfiguration;
import androidx.appcompat.view.menu.ActionMenuItemView;

/* renamed from: X.1Hw, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Hw implements View.OnAttachStateChangeListener, View.OnTouchListener {
    public int A00;
    public Runnable A01;
    public Runnable A02;
    public boolean A03;
    public final float A04;
    public final int A05;
    public final int A06;
    public final View A07;
    public final int[] A08 = new int[2];

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewAttachedToWindow(View view) {
    }

    @Override // android.view.View.OnAttachStateChangeListener
    public final void onViewDetachedFromWindow(View view) {
        this.A03 = false;
        this.A00 = -1;
        Runnable runnable = this.A01;
        if (runnable != null) {
            this.A07.removeCallbacks(runnable);
        }
    }

    public static void A00(C1Hw c1Hw) {
        Runnable runnable = c1Hw.A02;
        if (runnable != null) {
            c1Hw.A07.removeCallbacks(runnable);
        }
        Runnable runnable2 = c1Hw.A01;
        if (runnable2 != null) {
            c1Hw.A07.removeCallbacks(runnable2);
        }
    }

    private final InterfaceC15151Iu A01() {
        C1I2 c1i2;
        if (this instanceof C1IW) {
            return ((C1IW) this).A00;
        }
        if (this instanceof C1IE) {
            C1IJ c1ij = ((C1IE) this).A01.A00.A0D;
            if (c1ij == null) {
                return null;
            }
            return c1ij.A00();
        }
        C1J6 c1j6 = ((C1I3) this).A00.A00;
        if (c1j6 == null || (c1i2 = ((C15171Iw) c1j6).A00.A09) == null) {
            return null;
        }
        return c1i2.A00();
    }

    public final boolean A02() {
        InterfaceC15151Iu A01;
        if (this instanceof C1IW) {
            C1HT c1ht = ((C1IW) this).A01;
            C1II c1ii = c1ht.A02;
            if (!c1ii.A3p()) {
                c1ii.A6K(c1ht.getTextDirection(), c1ht.getTextAlignment());
            }
        } else if (this instanceof C1IE) {
            ((C1IE) this).A01.A00.A02();
        } else {
            C1I3 c1i3 = (C1I3) this;
            ActionMenuItemView actionMenuItemView = c1i3.A00;
            C1HF c1hf = actionMenuItemView.A01;
            if (c1hf == null || !c1hf.A3e(actionMenuItemView.A02) || (A01 = c1i3.A01()) == null || !A01.A3p()) {
                return false;
            }
        }
        return true;
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0055, code lost:
    
        if (r2 == 3) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x005a, code lost:
    
        if (r0 != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x009d, code lost:
    
        if (r1 != 3) goto L44;
     */
    @Override // android.view.View.OnTouchListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onTouch(android.view.View r15, android.view.MotionEvent r16) {
        /*
            Method dump skipped, instructions count: 302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Hw.onTouch(android.view.View, android.view.MotionEvent):boolean");
    }

    public C1Hw(View view) {
        this.A07 = view;
        view.setLongClickable(true);
        view.addOnAttachStateChangeListener(this);
        this.A04 = ViewConfiguration.get(view.getContext()).getScaledTouchSlop();
        int tapTimeout = ViewConfiguration.getTapTimeout();
        this.A06 = tapTimeout;
        this.A05 = (tapTimeout + ViewConfiguration.getLongPressTimeout()) / 2;
    }
}
