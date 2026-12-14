package kotlin;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.view.View;
import java.lang.ref.WeakReference;

/* renamed from: X.0Ao, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00950Ao {
    public WeakReference<View> A00;

    public final void A00() {
        View view = this.A00.get();
        if (view != null) {
            view.animate().cancel();
        }
    }

    public final void A01(float f) {
        View view = this.A00.get();
        if (view != null) {
            view.animate().alpha(f);
        }
    }

    public final void A02(float f) {
        View view = this.A00.get();
        if (view != null) {
            view.animate().translationY(f);
        }
    }

    public final void A03(long j) {
        View view = this.A00.get();
        if (view != null) {
            view.animate().setDuration(j);
        }
    }

    public final void A04(final InterfaceC00960Ap interfaceC00960Ap) {
        final View view = this.A00.get();
        if (view != null) {
            view.animate().setListener(interfaceC00960Ap != null ? new AnimatorListenerAdapter() { // from class: X.0Am
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    interfaceC00960Ap.A5p(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    interfaceC00960Ap.A5q(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    interfaceC00960Ap.A5r(view);
                }
            } : null);
        }
    }

    public final void A05(final InterfaceC00970Aq interfaceC00970Aq) {
        final View view = this.A00.get();
        if (view != null) {
            view.animate().setUpdateListener(interfaceC00970Aq != null ? new ValueAnimator.AnimatorUpdateListener() { // from class: X.0An
                @Override // android.animation.ValueAnimator.AnimatorUpdateListener
                public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                    interfaceC00970Aq.A5s(view);
                }
            } : null);
        }
    }

    public C00950Ao(View view) {
        this.A00 = new WeakReference<>(view);
    }
}
