package X;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.view.View;
import java.lang.ref.WeakReference;

/* renamed from: X.086, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass086 {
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

    public final void A04(final AnonymousClass087 anonymousClass087) {
        final View view = (View) this.A00.get();
        if (view != null) {
            view.animate().setListener(anonymousClass087 != null ? new AnimatorListenerAdapter() { // from class: X.084
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    anonymousClass087.A46(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    anonymousClass087.A47(view);
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    anonymousClass087.A48(view);
                }
            } : null);
        }
    }

    public final void A05(final AnonymousClass088 anonymousClass088) {
        final View view = (View) this.A00.get();
        if (view != null) {
            view.animate().setUpdateListener(anonymousClass088 != null ? new ValueAnimator.AnimatorUpdateListener() { // from class: X.085
                @Override // android.animation.ValueAnimator.AnimatorUpdateListener
                public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                    anonymousClass088.A49(view);
                }
            } : null);
        }
    }

    public AnonymousClass086(View view) {
        this.A00 = new WeakReference(view);
    }
}
