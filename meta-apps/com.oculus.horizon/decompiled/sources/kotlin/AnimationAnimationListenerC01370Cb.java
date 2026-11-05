package kotlin;

import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;

/* renamed from: X.0Cb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class AnimationAnimationListenerC01370Cb implements Animation.AnimationListener {
    public final /* synthetic */ View A00;
    public final /* synthetic */ ViewGroup A01;
    public final /* synthetic */ C08280q9 A02;
    public final /* synthetic */ C03610cU A03;

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationRepeat(Animation animation) {
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationStart(Animation animation) {
    }

    public AnimationAnimationListenerC01370Cb(View view, ViewGroup viewGroup, C08280q9 c08280q9, C03610cU c03610cU) {
        this.A03 = c03610cU;
        this.A01 = viewGroup;
        this.A00 = view;
        this.A02 = c08280q9;
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationEnd(Animation animation) {
        this.A01.post(new Runnable() { // from class: X.0Ca
            public static final String __redex_internal_original_name = "DefaultSpecialEffectsController$4$1";

            @Override // java.lang.Runnable
            public final void run() {
                AnimationAnimationListenerC01370Cb animationAnimationListenerC01370Cb = this.A00;
                animationAnimationListenerC01370Cb.A01.endViewTransition(animationAnimationListenerC01370Cb.A00);
                animationAnimationListenerC01370Cb.A02.A01();
            }
        });
    }
}
