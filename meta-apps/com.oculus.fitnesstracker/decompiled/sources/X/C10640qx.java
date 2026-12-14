package X;

import android.animation.Animator;
import android.animation.AnimatorSet;
import android.animation.ObjectAnimator;
import android.animation.ValueAnimator;
import android.util.Property;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.Interpolator;
import com.facebook.react.uimanager.BaseViewManager;

/* renamed from: X.0qx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10640qx implements InterfaceC10760r9, Animator.AnimatorListener, ValueAnimator.AnimatorUpdateListener {
    public final AbstractC10750r8 A02;
    public final /* synthetic */ AbstractViewOnTouchListenerC10650qy A03;
    public final Interpolator A01 = new DecelerateInterpolator();
    public final float A00 = (-2.0f) * 2.0f;

    @Override // X.InterfaceC10760r9
    public final int A3j() {
        return 3;
    }

    @Override // X.InterfaceC10760r9
    public final boolean A4G(MotionEvent motionEvent) {
        return true;
    }

    @Override // X.InterfaceC10760r9
    public final boolean A4H(MotionEvent motionEvent) {
        return true;
    }

    @Override // android.animation.Animator.AnimatorListener
    public final void onAnimationCancel(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public final void onAnimationRepeat(Animator animator) {
    }

    @Override // android.animation.Animator.AnimatorListener
    public final void onAnimationStart(Animator animator) {
    }

    public C10640qx(AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy) {
        this.A03 = abstractViewOnTouchListenerC10650qy;
        this.A02 = abstractViewOnTouchListenerC10650qy instanceof C10680r1 ? new AbstractC10750r8() { // from class: X.0r5
            {
                this.A02 = View.TRANSLATION_Y;
            }
        } : new AbstractC10750r8() { // from class: X.0r6
            {
                this.A02 = View.TRANSLATION_X;
            }
        };
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC10760r9
    public final void A4C(InterfaceC10760r9 interfaceC10760r9) {
        int width;
        ObjectAnimator objectAnimator;
        AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = this.A03;
        abstractViewOnTouchListenerC10650qy.A01.onOverScrollStateChange(abstractViewOnTouchListenerC10650qy, interfaceC10760r9.A3j(), 3);
        View A45 = abstractViewOnTouchListenerC10650qy.A04.A45();
        ViewGroup viewGroup = (ViewGroup) A45;
        if (viewGroup.getChildCount() > 0) {
            A45 = viewGroup.getChildAt(0);
        }
        AbstractC10750r8 abstractC10750r8 = this.A02;
        if (abstractC10750r8 instanceof C10720r5) {
            abstractC10750r8.A00 = A45.getTranslationY();
            width = A45.getHeight();
        } else {
            abstractC10750r8.A00 = A45.getTranslationX();
            width = A45.getWidth();
        }
        abstractC10750r8.A01 = width;
        float f = abstractViewOnTouchListenerC10650qy.A00;
        float f2 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (f == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER || ((f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && abstractViewOnTouchListenerC10650qy.A03.A00) || (f > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && !abstractViewOnTouchListenerC10650qy.A03.A00))) {
            objectAnimator = A00(A45, abstractC10750r8.A00);
        } else {
            float f3 = -f;
            float f4 = f3 / (-2.0f);
            if (f4 >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                f2 = f4;
            }
            float f5 = abstractC10750r8.A00 + ((f3 * f) / this.A00);
            ObjectAnimator ofFloat = ObjectAnimator.ofFloat(A45, (Property<View, Float>) abstractC10750r8.A02, f5);
            ofFloat.setDuration((int) f2);
            ofFloat.setInterpolator(this.A01);
            ofFloat.addUpdateListener(this);
            ObjectAnimator A00 = A00(A45, f5);
            AnimatorSet animatorSet = new AnimatorSet();
            animatorSet.playSequentially(ofFloat, A00);
            objectAnimator = animatorSet;
        }
        objectAnimator.addListener(this);
        objectAnimator.start();
    }

    @Override // android.animation.Animator.AnimatorListener
    public final void onAnimationEnd(Animator animator) {
        AbstractViewOnTouchListenerC10650qy abstractViewOnTouchListenerC10650qy = this.A03;
        C10670r0 c10670r0 = abstractViewOnTouchListenerC10650qy.A06;
        InterfaceC10760r9 interfaceC10760r9 = abstractViewOnTouchListenerC10650qy.A02;
        abstractViewOnTouchListenerC10650qy.A02 = c10670r0;
        c10670r0.A4C(interfaceC10760r9);
    }

    private final ObjectAnimator A00(View view, float f) {
        float abs = Math.abs(f);
        AbstractC10750r8 abstractC10750r8 = this.A02;
        float f2 = (abs / abstractC10750r8.A01) * 800.0f;
        ObjectAnimator ofFloat = ObjectAnimator.ofFloat(view, (Property<View, Float>) abstractC10750r8.A02, this.A03.A03.A01);
        ofFloat.setDuration(Math.max((int) f2, 200));
        ofFloat.setInterpolator(this.A01);
        ofFloat.addUpdateListener(this);
        return ofFloat;
    }

    @Override // android.animation.ValueAnimator.AnimatorUpdateListener
    public final void onAnimationUpdate(ValueAnimator valueAnimator) {
        valueAnimator.getAnimatedValue();
    }
}
