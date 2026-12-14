package kotlin;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.view.ViewGroup;

/* loaded from: classes.dex */
public class CO extends AnimatorListenerAdapter {
    public final /* synthetic */ ViewGroup A00;
    public final /* synthetic */ LN A01;
    public final /* synthetic */ LL A02;
    public final /* synthetic */ C0063Df A03;
    public final /* synthetic */ boolean A04;

    public CO(ViewGroup viewGroup, LN ln, LL ll, C0063Df c0063Df, boolean z) {
        this.A02 = ll;
        this.A00 = viewGroup;
        this.A04 = z;
        this.A03 = c0063Df;
        this.A01 = ln;
    }

    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationEnd(Animator animator) {
        this.A00.endViewTransition(null);
        if (this.A04) {
            throw new NullPointerException("applyState");
        }
        this.A01.A01();
    }
}
