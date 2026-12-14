package X;

import android.view.ViewGroup;
import android.view.animation.Animation;

/* renamed from: X.0A1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0A1 implements Animation.AnimationListener {
    public final /* synthetic */ ViewGroup A00;
    public final /* synthetic */ C02970Ry A01;
    public final /* synthetic */ C02880Rp A02;

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationRepeat(Animation animation) {
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationStart(Animation animation) {
    }

    public C0A1(ViewGroup viewGroup, C02970Ry c02970Ry, C02880Rp c02880Rp) {
        this.A02 = c02880Rp;
        this.A00 = viewGroup;
        this.A01 = c02970Ry;
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationEnd(Animation animation) {
        this.A00.post(new Runnable() { // from class: X.0A0
            public static final String __redex_internal_original_name = "DefaultSpecialEffectsController$4$1";

            @Override // java.lang.Runnable
            public final void run() {
                C0A1 c0a1 = C0A1.this;
                c0a1.A00.endViewTransition(null);
                c0a1.A01.A01();
            }
        });
    }
}
