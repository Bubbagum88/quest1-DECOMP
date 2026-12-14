package X;

import android.R;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1LB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LB extends C1MA implements C1MJ {
    public float A00;
    public float A01;
    public int A02;
    public int A04;
    public int A05;
    public int A09;
    public int A0A;
    public RecyclerView A0B;
    public final int A0E;
    public final int A0F;
    public final int A0G;
    public final int A0H;
    public final int A0I;
    public final int A0J;
    public final ValueAnimator A0K;
    public final Drawable A0L;
    public final Drawable A0M;
    public final StateListDrawable A0N;
    public final StateListDrawable A0O;
    public final C1MC A0P;
    public final Runnable A0Q;
    public static final int[] A0U = {R.attr.state_pressed};
    public static final int[] A0T = new int[0];
    public int A07 = 0;
    public int A06 = 0;
    public boolean A0D = false;
    public boolean A0C = false;
    public int A08 = 0;
    public int A03 = 0;
    public final int[] A0S = new int[2];
    public final int[] A0R = new int[2];

    /* JADX WARN: Removed duplicated region for block: B:15:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A02(int r5) {
        /*
            r4 = this;
            r2 = 2
            if (r5 != r2) goto L3b
            int r0 = r4.A08
            if (r0 == r2) goto L15
            android.graphics.drawable.StateListDrawable r1 = r4.A0O
            int[] r0 = X.C1LB.A0U
            r1.setState(r0)
            androidx.recyclerview.widget.RecyclerView r1 = r4.A0B
            java.lang.Runnable r0 = r4.A0Q
            r1.removeCallbacks(r0)
        L15:
            A00(r4)
        L18:
            int r0 = r4.A08
            if (r0 != r2) goto L35
            if (r5 == r2) goto L32
            android.graphics.drawable.StateListDrawable r1 = r4.A0O
            int[] r0 = X.C1LB.A0T
            r1.setState(r0)
            r0 = 1200(0x4b0, float:1.682E-42)
        L27:
            androidx.recyclerview.widget.RecyclerView r3 = r4.A0B
            java.lang.Runnable r2 = r4.A0Q
            r3.removeCallbacks(r2)
            long r0 = (long) r0
            r3.postDelayed(r2, r0)
        L32:
            r4.A08 = r5
            return
        L35:
            r0 = 1
            if (r5 != r0) goto L32
            r0 = 1500(0x5dc, float:2.102E-42)
            goto L27
        L3b:
            if (r5 != 0) goto L15
            androidx.recyclerview.widget.RecyclerView r0 = r4.A0B
            r0.invalidate()
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1LB.A02(int):void");
    }

    public static final void A00(C1LB c1lb) {
        int i = c1lb.A02;
        if (i != 0) {
            if (i != 3) {
                return;
            } else {
                c1lb.A0K.cancel();
            }
        }
        c1lb.A02 = 1;
        ValueAnimator valueAnimator = c1lb.A0K;
        valueAnimator.setFloatValues(((Float) valueAnimator.getAnimatedValue()).floatValue(), 1.0f);
        valueAnimator.setDuration(500L);
        valueAnimator.setStartDelay(0L);
        valueAnimator.start();
    }

    public static final boolean A01(C1LB c1lb, float f, float f2) {
        if (c1lb.A0B.getLayoutDirection() != 1 ? f >= c1lb.A07 - c1lb.A0I : f <= c1lb.A0I) {
            int i = c1lb.A09;
            int i2 = c1lb.A0A >> 1;
            if (f2 >= i - i2 && f2 <= i + i2) {
                return true;
            }
        }
        return false;
    }

    public C1LB(Drawable drawable, Drawable drawable2, StateListDrawable stateListDrawable, StateListDrawable stateListDrawable2, RecyclerView recyclerView, int i, int i2, int i3) {
        ValueAnimator ofFloat = ValueAnimator.ofFloat(RecyclerView.DECELERATION_RATE, 1.0f);
        this.A0K = ofFloat;
        this.A02 = 0;
        this.A0Q = new Runnable() { // from class: X.1Lb
            public static final String __redex_internal_original_name = "FastScroller$1";

            @Override // java.lang.Runnable
            public final void run() {
                C1LB c1lb = C1LB.this;
                int i4 = c1lb.A02;
                if (i4 == 1) {
                    c1lb.A0K.cancel();
                } else if (i4 != 2) {
                    return;
                }
                c1lb.A02 = 3;
                ValueAnimator valueAnimator = c1lb.A0K;
                valueAnimator.setFloatValues(((Float) valueAnimator.getAnimatedValue()).floatValue(), RecyclerView.DECELERATION_RATE);
                valueAnimator.setDuration(500);
                valueAnimator.start();
            }
        };
        this.A0P = new C15811Lx(this);
        this.A0O = stateListDrawable;
        this.A0M = drawable;
        this.A0N = stateListDrawable2;
        this.A0L = drawable2;
        this.A0I = Math.max(i, stateListDrawable.getIntrinsicWidth());
        this.A0J = Math.max(i, drawable.getIntrinsicWidth());
        this.A0E = Math.max(i, stateListDrawable2.getIntrinsicWidth());
        this.A0F = Math.max(i, drawable2.getIntrinsicWidth());
        this.A0H = i2;
        this.A0G = i3;
        stateListDrawable.setAlpha(255);
        drawable.setAlpha(255);
        ofFloat.addListener(new AnimatorListenerAdapter() { // from class: X.1LX
            public boolean A00 = false;

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationCancel(Animator animator) {
                this.A00 = true;
            }

            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
            public final void onAnimationEnd(Animator animator) {
                if (this.A00) {
                    this.A00 = false;
                    return;
                }
                C1LB c1lb = C1LB.this;
                if (((Float) c1lb.A0K.getAnimatedValue()).floatValue() == RecyclerView.DECELERATION_RATE) {
                    c1lb.A02 = 0;
                    c1lb.A02(0);
                } else {
                    c1lb.A02 = 2;
                    c1lb.A0B.invalidate();
                }
            }
        });
        ofFloat.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.1LV
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                int floatValue = (int) (((Float) valueAnimator.getAnimatedValue()).floatValue() * 255.0f);
                C1LB c1lb = C1LB.this;
                c1lb.A0O.setAlpha(floatValue);
                c1lb.A0M.setAlpha(floatValue);
                c1lb.A0B.invalidate();
            }
        });
        RecyclerView recyclerView2 = this.A0B;
        if (recyclerView2 != recyclerView) {
            if (recyclerView2 != null) {
                recyclerView2.removeItemDecoration(this);
                this.A0B.removeOnItemTouchListener(this);
                this.A0B.removeOnScrollListener(this.A0P);
                this.A0B.removeCallbacks(this.A0Q);
            }
            this.A0B = recyclerView;
            recyclerView.addItemDecoration(this, -1);
            RecyclerView recyclerView3 = this.A0B;
            recyclerView3.addOnItemTouchListener(this);
            recyclerView3.addOnScrollListener(this.A0P);
        }
    }
}
