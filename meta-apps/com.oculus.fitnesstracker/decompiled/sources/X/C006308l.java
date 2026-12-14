package X;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.view.View;
import java.lang.ref.WeakReference;

/* renamed from: X.08l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C006308l {
    public WeakReference A00;

    public final void A00() {
        View view = (View) this.A00.get();
        if (view != null) {
            view.animate().cancel();
        }
    }

    public final void A01(float f) {
        View view = (View) this.A00.get();
        if (view != null) {
            view.animate().alpha(f);
        }
    }

    public final void A02(float f) {
        View view = (View) this.A00.get();
        if (view != null) {
            view.animate().translationY(f);
        }
    }

    public final void A03(long j) {
        View view = (View) this.A00.get();
        if (view != null) {
            view.animate().setDuration(j);
        }
    }

    public final void A04(final InterfaceC006408m interfaceC006408m) {
        final View view = (View) this.A00.get();
        if (view != null) {
            view.animate().setListener(interfaceC006408m != null ? new AnimatorListenerAdapter() { // from class: X.08j
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    interfaceC006408m.A5D(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    interfaceC006408m.A5E(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    interfaceC006408m.A5F(view);
                }
            } : null);
        }
    }

    public final void A05(final InterfaceC006508n interfaceC006508n) {
        final View view = (View) this.A00.get();
        if (view != null) {
            view.animate().setUpdateListener(interfaceC006508n != null ? new ValueAnimator.AnimatorUpdateListener() { // from class: X.08k
                @Override // android.animation.ValueAnimator.AnimatorUpdateListener
                public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                    interfaceC006508n.A5G(view);
                }
            } : null);
        }
    }

    public C006308l(View view) {
        this.A00 = new WeakReference(view);
    }
}
