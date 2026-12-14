package com.facebook.redex;

import X.AbstractC06960gs;
import X.C07600i8;
import X.C0i2;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.view.View;
import android.view.ViewPropertyAnimator;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0400000_1 extends AnimatorListenerAdapter {
    public Object A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    public IDxLAdapterShape0S0400000_1(View view, ViewPropertyAnimator viewPropertyAnimator, C07600i8 c07600i8, C0i2 c0i2, int i) {
        this.A04 = i;
        this.A00 = c0i2;
        this.A01 = c07600i8;
        if (2 - i != 0) {
            this.A03 = viewPropertyAnimator;
            this.A02 = view;
        } else {
            this.A02 = viewPropertyAnimator;
            this.A03 = view;
        }
    }

    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationCancel(Animator animator) {
        if (1 - this.A04 != 0) {
            super.onAnimationCancel(animator);
        } else {
            ((View) this.A03).setAlpha(1.0f);
        }
    }

    /* JADX WARN: Failed to find 'out' block for switch in B:2:0x0002. Please report as an issue. */
    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationEnd(Animator animator) {
        C0i2 c0i2;
        AbstractC06960gs abstractC06960gs;
        ArrayList arrayList;
        ArrayList arrayList2;
        AbstractC06960gs abstractC06960gs2;
        switch (this.A04) {
            case 0:
                ((ViewPropertyAnimator) this.A01).setListener(null);
                ((View) this.A03).setAlpha(1.0f);
                c0i2 = (C0i2) this.A00;
                abstractC06960gs = (AbstractC06960gs) this.A02;
                c0i2.A08(abstractC06960gs);
                arrayList = c0i2.A0A;
                arrayList.remove(abstractC06960gs);
                break;
            case 1:
                ((ViewPropertyAnimator) this.A01).setListener(null);
                c0i2 = (C0i2) this.A00;
                abstractC06960gs = (AbstractC06960gs) this.A02;
                c0i2.A08(abstractC06960gs);
                arrayList = c0i2.A00;
                arrayList.remove(abstractC06960gs);
                break;
            case 2:
                ((ViewPropertyAnimator) this.A02).setListener(null);
                View view = (View) this.A03;
                view.setAlpha(1.0f);
                view.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                view.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                c0i2 = (C0i2) this.A00;
                C07600i8 c07600i8 = (C07600i8) this.A01;
                c0i2.A08(c07600i8.A05);
                arrayList2 = c0i2.A02;
                abstractC06960gs2 = c07600i8.A05;
                arrayList2.remove(abstractC06960gs2);
                break;
            default:
                ((ViewPropertyAnimator) this.A03).setListener(null);
                View view2 = (View) this.A02;
                view2.setAlpha(1.0f);
                view2.setTranslationX(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                view2.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                c0i2 = (C0i2) this.A00;
                C07600i8 c07600i82 = (C07600i8) this.A01;
                c0i2.A08(c07600i82.A04);
                arrayList2 = c0i2.A02;
                abstractC06960gs2 = c07600i82.A04;
                arrayList2.remove(abstractC06960gs2);
                break;
        }
        c0i2.A0B();
    }

    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationStart(Animator animator) {
    }

    public IDxLAdapterShape0S0400000_1(View view, ViewPropertyAnimator viewPropertyAnimator, C0i2 c0i2, AbstractC06960gs abstractC06960gs, int i) {
        this.A04 = i;
        this.A00 = c0i2;
        this.A02 = abstractC06960gs;
        if (i != 0) {
            this.A03 = view;
            this.A01 = viewPropertyAnimator;
        } else {
            this.A01 = viewPropertyAnimator;
            this.A03 = view;
        }
    }
}
