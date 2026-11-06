package X;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.view.View;
import java.lang.ref.WeakReference;

/* renamed from: X.2JP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2JP {
    public final WeakReference<View> A00;

    public C2JP(View view) {
        this.A00 = new WeakReference<>(view);
    }

    public final void A00(float f) {
        View view = this.A00.get();
        if (view != null) {
            view.animate().alpha(f);
        }
    }

    public final void A01(final C2Q9 c2q9) {
        final View view = this.A00.get();
        if (view != null) {
            view.animate().setListener(c2q9 != null ? new AnimatorListenerAdapter() { // from class: X.2Lt
                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationCancel(Animator animator) {
                    c2q9.ADF();
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationEnd(Animator animator) {
                    c2q9.ADG();
                }

                @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                public final void onAnimationStart(Animator animator) {
                    c2q9.ADH();
                }
            } : null);
        }
    }
}
