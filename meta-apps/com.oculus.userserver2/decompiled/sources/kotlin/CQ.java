package kotlin;

import android.view.ViewGroup;
import android.view.animation.Animation;

/* loaded from: classes.dex */
public class CQ implements Animation.AnimationListener {
    public final /* synthetic */ ViewGroup A00;
    public final /* synthetic */ LN A01;
    public final /* synthetic */ LL A02;

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationRepeat(Animation animation) {
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationStart(Animation animation) {
    }

    public CQ(ViewGroup viewGroup, LN ln, LL ll) {
        this.A02 = ll;
        this.A00 = viewGroup;
        this.A01 = ln;
    }

    @Override // android.view.animation.Animation.AnimationListener
    public final void onAnimationEnd(Animation animation) {
        this.A00.post(new CP(this));
    }
}
