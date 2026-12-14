package kotlin;

import android.view.View;
import android.view.ViewConfiguration;
import androidx.annotation.RestrictTo;
import androidx.appcompat.view.menu.ActionMenuItemView;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Uc, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C4Uc implements View.OnAttachStateChangeListener, View.OnTouchListener {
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

    public static void A00(C4Uc c4Uc) {
        Runnable runnable = c4Uc.A02;
        if (runnable != null) {
            c4Uc.A07.removeCallbacks(runnable);
        }
        Runnable runnable2 = c4Uc.A01;
        if (runnable2 != null) {
            c4Uc.A07.removeCallbacks(runnable2);
        }
    }

    private final C4Uk A01() {
        C4W0 c4w0;
        if (this instanceof C4WN) {
            return ((C4WN) this).A00;
        }
        if (this instanceof C4WM) {
            C4WP c4wp = ((C4WM) this).A01.A00.A07;
            if (c4wp == null) {
                return null;
            }
            return c4wp.A00();
        }
        C4Un c4Un = ((C4Uf) this).A00.A00;
        if (c4Un == null || (c4w0 = ((C4Um) c4Un).A00.A03) == null) {
            return null;
        }
        return c4w0.A00();
    }

    public final boolean A02() {
        C4Uk A01;
        if (this instanceof C4WN) {
            C4VZ c4vz = ((C4WN) this).A01;
            C4WG c4wg = c4vz.A02;
            if (!c4wg.A5O()) {
                c4wg.A9G(c4vz.getTextDirection(), c4vz.getTextAlignment());
            }
        } else if (this instanceof C4WM) {
            ((C4WM) this).A01.A00.A02();
        } else {
            C4Uf c4Uf = (C4Uf) this;
            ActionMenuItemView actionMenuItemView = c4Uf.A00;
            C4Ul c4Ul = actionMenuItemView.A01;
            if (c4Ul == null || !c4Ul.A57(actionMenuItemView.A02) || (A01 = c4Uf.A01()) == null || !A01.A5O()) {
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Uc.onTouch(android.view.View, android.view.MotionEvent):boolean");
    }

    public C4Uc(View view) {
        this.A07 = view;
        view.setLongClickable(true);
        view.addOnAttachStateChangeListener(this);
        this.A04 = ViewConfiguration.get(view.getContext()).getScaledTouchSlop();
        int tapTimeout = ViewConfiguration.getTapTimeout();
        this.A06 = tapTimeout;
        this.A05 = (tapTimeout + ViewConfiguration.getLongPressTimeout()) / 2;
    }
}
