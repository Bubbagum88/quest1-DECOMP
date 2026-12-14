package X;

import android.view.ViewGroup;
import android.view.animation.Animation;

/* renamed from: X.0Ak, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class AnimationAnimationListenerC01010Ak implements Animation.AnimationListener {
    public final /* synthetic */ ViewGroup A00;
    public final /* synthetic */ C03420Sa A01;
    public final /* synthetic */ C0SY A02;

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationRepeat(Animation animation) {
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationStart(Animation animation) {
    }

    public AnimationAnimationListenerC01010Ak(ViewGroup viewGroup, C03420Sa c03420Sa, C0SY c0sy) {
        this.A02 = c0sy;
        this.A00 = viewGroup;
        this.A01 = c03420Sa;
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationEnd(Animation animation) {
        this.A00.post(new Runnable() { // from class: X.0Aj
            public static final String __redex_internal_original_name = "DefaultSpecialEffectsController$4$1";

            @Override // java.lang.Runnable
            public final void run() {
                AnimationAnimationListenerC01010Ak animationAnimationListenerC01010Ak = AnimationAnimationListenerC01010Ak.this;
                animationAnimationListenerC01010Ak.A00.endViewTransition(null);
                animationAnimationListenerC01010Ak.A01.A01();
            }
        });
    }
}
