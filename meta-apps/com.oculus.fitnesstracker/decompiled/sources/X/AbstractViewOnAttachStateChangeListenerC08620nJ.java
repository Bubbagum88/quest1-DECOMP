package X;

import android.view.View;
import android.view.ViewConfiguration;
import androidx.appcompat.view.menu.ActionMenuItemView;

/* renamed from: X.0nJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractViewOnAttachStateChangeListenerC08620nJ implements View.OnAttachStateChangeListener, View.OnTouchListener {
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

    public static void A00(AbstractViewOnAttachStateChangeListenerC08620nJ abstractViewOnAttachStateChangeListenerC08620nJ) {
        Runnable runnable = abstractViewOnAttachStateChangeListenerC08620nJ.A02;
        if (runnable != null) {
            abstractViewOnAttachStateChangeListenerC08620nJ.A07.removeCallbacks(runnable);
        }
        Runnable runnable2 = abstractViewOnAttachStateChangeListenerC08620nJ.A01;
        if (runnable2 != null) {
            abstractViewOnAttachStateChangeListenerC08620nJ.A07.removeCallbacks(runnable2);
        }
    }

    private final InterfaceC08650nM A01() {
        C09560p1 c09560p1;
        if (this instanceof C10080pz) {
            return ((C10080pz) this).A00;
        }
        if (this instanceof C09310oY) {
            C09950pl c09950pl = ((C09310oY) this).A01.A00.A0D;
            if (c09950pl == null) {
                return null;
            }
            return c09950pl.A00();
        }
        AbstractC09290oW abstractC09290oW = ((C09250oS) this).A00.A00;
        if (abstractC09290oW == null || (c09560p1 = ((C09260oT) abstractC09290oW).A00.A09) == null) {
            return null;
        }
        return c09560p1.A00();
    }

    public final boolean A02() {
        InterfaceC08650nM A01;
        if (this instanceof C10080pz) {
            C09670pI c09670pI = ((C10080pz) this).A01;
            InterfaceC09940pk interfaceC09940pk = c09670pI.A02;
            if (!interfaceC09940pk.A4m()) {
                interfaceC09940pk.A81(c09670pI.getTextDirection(), c09670pI.getTextAlignment());
            }
        } else if (this instanceof C09310oY) {
            ((C09310oY) this).A01.A00.A02();
        } else {
            C09250oS c09250oS = (C09250oS) this;
            ActionMenuItemView actionMenuItemView = c09250oS.A00;
            InterfaceC09270oU interfaceC09270oU = actionMenuItemView.A01;
            if (interfaceC09270oU == null || !interfaceC09270oU.A4Z(actionMenuItemView.A02) || (A01 = c09250oS.A01()) == null || !A01.A4m()) {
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
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractViewOnAttachStateChangeListenerC08620nJ.onTouch(android.view.View, android.view.MotionEvent):boolean");
    }

    public AbstractViewOnAttachStateChangeListenerC08620nJ(View view) {
        this.A07 = view;
        view.setLongClickable(true);
        view.addOnAttachStateChangeListener(this);
        this.A04 = ViewConfiguration.get(view.getContext()).getScaledTouchSlop();
        int tapTimeout = ViewConfiguration.getTapTimeout();
        this.A06 = tapTimeout;
        this.A05 = (tapTimeout + ViewConfiguration.getLongPressTimeout()) / 2;
    }
}
