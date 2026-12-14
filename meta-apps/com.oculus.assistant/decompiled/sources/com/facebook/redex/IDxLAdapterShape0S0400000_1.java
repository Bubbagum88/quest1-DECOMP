package com.facebook.redex;

import X.C15521Ku;
import X.C1Ks;
import X.C1L6;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.view.View;
import android.view.ViewPropertyAnimator;
import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class IDxLAdapterShape0S0400000_1 extends AnimatorListenerAdapter {
    public Object A00;
    public Object A01;
    public Object A02;
    public Object A03;
    public final int A04;

    public IDxLAdapterShape0S0400000_1(View view, ViewPropertyAnimator viewPropertyAnimator, C15521Ku c15521Ku, C1Ks c1Ks, int i) {
        this.A04 = i;
        this.A00 = c1Ks;
        this.A01 = c15521Ku;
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
        C1Ks c1Ks;
        C1L6 c1l6;
        ArrayList arrayList;
        ArrayList arrayList2;
        C1L6 c1l62;
        switch (this.A04) {
            case 0:
                ((ViewPropertyAnimator) this.A01).setListener(null);
                ((View) this.A03).setAlpha(1.0f);
                c1Ks = (C1Ks) this.A00;
                c1l6 = (C1L6) this.A02;
                c1Ks.A08(c1l6);
                arrayList = c1Ks.A0A;
                arrayList.remove(c1l6);
                break;
            case 1:
                ((ViewPropertyAnimator) this.A01).setListener(null);
                c1Ks = (C1Ks) this.A00;
                c1l6 = (C1L6) this.A02;
                c1Ks.A08(c1l6);
                arrayList = c1Ks.A00;
                arrayList.remove(c1l6);
                break;
            case 2:
                ((ViewPropertyAnimator) this.A02).setListener(null);
                View view = (View) this.A03;
                view.setAlpha(1.0f);
                view.setTranslationX(RecyclerView.DECELERATION_RATE);
                view.setTranslationY(RecyclerView.DECELERATION_RATE);
                c1Ks = (C1Ks) this.A00;
                C15521Ku c15521Ku = (C15521Ku) this.A01;
                c1Ks.A08(c15521Ku.A05);
                arrayList2 = c1Ks.A02;
                c1l62 = c15521Ku.A05;
                arrayList2.remove(c1l62);
                break;
            default:
                ((ViewPropertyAnimator) this.A03).setListener(null);
                View view2 = (View) this.A02;
                view2.setAlpha(1.0f);
                view2.setTranslationX(RecyclerView.DECELERATION_RATE);
                view2.setTranslationY(RecyclerView.DECELERATION_RATE);
                c1Ks = (C1Ks) this.A00;
                C15521Ku c15521Ku2 = (C15521Ku) this.A01;
                c1Ks.A08(c15521Ku2.A04);
                arrayList2 = c1Ks.A02;
                c1l62 = c15521Ku2.A04;
                arrayList2.remove(c1l62);
                break;
        }
        c1Ks.A0B();
    }

    @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
    public final void onAnimationStart(Animator animator) {
    }

    public IDxLAdapterShape0S0400000_1(View view, ViewPropertyAnimator viewPropertyAnimator, C1Ks c1Ks, C1L6 c1l6, int i) {
        this.A04 = i;
        this.A00 = c1Ks;
        this.A02 = c1l6;
        if (i != 0) {
            this.A03 = view;
            this.A01 = viewPropertyAnimator;
        } else {
            this.A01 = viewPropertyAnimator;
            this.A03 = view;
        }
    }
}
