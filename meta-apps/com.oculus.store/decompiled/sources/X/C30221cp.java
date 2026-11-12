package X;

import android.animation.ValueAnimator;
import com.oculus.ocui.view.drawable.OCInteractionOverlayDrawable;

/* renamed from: X.1cp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30221cp implements ValueAnimator.AnimatorUpdateListener {
    public final int $t;
    public final Object A00;

    public C30221cp(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // android.animation.ValueAnimator.AnimatorUpdateListener
    public final void onAnimationUpdate(ValueAnimator valueAnimator) {
        C2G1 c2g1;
        switch (this.$t) {
            case 0:
                C12060fs.A0P(valueAnimator, 0);
                C44492Au c44492Au = (C44492Au) this.A00;
                Object animatedValue = valueAnimator.getAnimatedValue();
                C12060fs.A0Y(animatedValue, "null cannot be cast to non-null type kotlin.Int");
                c44492Au.A01(((Number) animatedValue).intValue());
                return;
            case 1:
                ((OCInteractionOverlayDrawable) this.A00).m43x38a356f2(valueAnimator);
                return;
            case 2:
            case 3:
            default:
                C12060fs.A0P(valueAnimator, 0);
                C2O1 c2o1 = (C2O1) this.A00;
                Object animatedValue2 = valueAnimator.getAnimatedValue();
                C12060fs.A0Y(animatedValue2, "null cannot be cast to non-null type kotlin.Float");
                c2o1.ABE(animatedValue2);
                return;
            case 4:
                c2g1 = (C2G1) this.A00;
                c2g1.A07 = ((Number) valueAnimator.getAnimatedValue()).floatValue();
                c2g1.A0D = null;
                c2g1.A0J = null;
                c2g1.A0C = null;
                break;
            case 5:
                c2g1 = (C2G1) this.A00;
                c2g1.A04 = ((Number) valueAnimator.getAnimatedValue()).floatValue();
                break;
        }
        c2g1.invalidate();
    }
}
