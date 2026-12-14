package kotlin;

import android.view.ViewGroup;
import android.view.animation.Animation;

/* renamed from: X.0Cw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class AnimationAnimationListenerC01340Cw implements Animation.AnimationListener {
    public final /* synthetic */ ViewGroup A00;
    public final /* synthetic */ C0vh A01;
    public final /* synthetic */ C06400vf A02;

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationRepeat(Animation animation) {
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationStart(Animation animation) {
    }

    public AnimationAnimationListenerC01340Cw(ViewGroup viewGroup, C0vh c0vh, C06400vf c06400vf) {
        this.A02 = c06400vf;
        this.A00 = viewGroup;
        this.A01 = c0vh;
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationEnd(Animation animation) {
        this.A00.post(new Runnable() { // from class: X.0Cv
            public static final String __redex_internal_original_name = "DefaultSpecialEffectsController$4$1";

            @Override // java.lang.Runnable
            public final void run() {
                AnimationAnimationListenerC01340Cw animationAnimationListenerC01340Cw = AnimationAnimationListenerC01340Cw.this;
                animationAnimationListenerC01340Cw.A00.endViewTransition(null);
                animationAnimationListenerC01340Cw.A01.A01();
            }
        });
    }
}
