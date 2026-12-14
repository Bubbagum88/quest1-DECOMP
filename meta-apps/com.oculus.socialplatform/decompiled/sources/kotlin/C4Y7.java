package kotlin;

import android.R;
import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.animation.ValueAnimator;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.StateListDrawable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.qplclient.Utils;

@VisibleForTesting
/* renamed from: X.4Y7, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Y7 extends C3aC implements C4Z0 {

    @VisibleForTesting
    public float A00;

    @VisibleForTesting
    public float A01;
    public int A02;

    @VisibleForTesting
    public int A04;

    @VisibleForTesting
    public int A05;

    @VisibleForTesting
    public int A09;

    @VisibleForTesting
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
    public final C0GH A0P;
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
            int[] r0 = kotlin.C4Y7.A0U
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
            int[] r0 = kotlin.C4Y7.A0T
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Y7.A02(int):void");
    }

    public static final void A00(C4Y7 c4y7) {
        int i = c4y7.A02;
        if (i != 0) {
            if (i != 3) {
                return;
            } else {
                c4y7.A0K.cancel();
            }
        }
        c4y7.A02 = 1;
        ValueAnimator valueAnimator = c4y7.A0K;
        valueAnimator.setFloatValues(((Float) valueAnimator.getAnimatedValue()).floatValue(), 1.0f);
        valueAnimator.setDuration(500L);
        valueAnimator.setStartDelay(0L);
        valueAnimator.start();
    }

    @VisibleForTesting
    public static final boolean A01(C4Y7 c4y7, float f, float f2) {
        if (c4y7.A0B.getLayoutDirection() != 1 ? f >= c4y7.A07 - c4y7.A0I : f <= c4y7.A0I) {
            int i = c4y7.A09;
            int i2 = c4y7.A0A >> 1;
            if (f2 >= i - i2 && f2 <= i + i2) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.C3aC
    public final void onDrawOver(Canvas canvas, RecyclerView recyclerView, C4YB c4yb) {
        int i;
        int i2 = this.A07;
        RecyclerView recyclerView2 = this.A0B;
        if (i2 != recyclerView2.getWidth() || this.A06 != recyclerView2.getHeight()) {
            this.A07 = recyclerView2.getWidth();
            this.A06 = recyclerView2.getHeight();
            A02(0);
            return;
        }
        if (this.A02 != 0) {
            if (this.A0D) {
                int i3 = this.A07;
                int i4 = this.A0I;
                int i5 = i3 - i4;
                int i6 = this.A09;
                int i7 = this.A0A;
                int i8 = i6 - (i7 >> 1);
                StateListDrawable stateListDrawable = this.A0O;
                stateListDrawable.setBounds(0, 0, i4, i7);
                Drawable drawable = this.A0M;
                drawable.setBounds(0, 0, this.A0J, this.A06);
                if (recyclerView2.getLayoutDirection() == 1) {
                    drawable.draw(canvas);
                    canvas.translate(i4, i8);
                    canvas.scale(-1.0f, 1.0f);
                    stateListDrawable.draw(canvas);
                    canvas.scale(-1.0f, 1.0f);
                    i = -i4;
                } else {
                    canvas.translate(i5, Utils.MEMORY_PRESSURE_0);
                    drawable.draw(canvas);
                    canvas.translate(Utils.MEMORY_PRESSURE_0, i8);
                    stateListDrawable.draw(canvas);
                    i = -i5;
                }
                canvas.translate(i, -i8);
            }
            if (this.A0C) {
                int i9 = this.A06;
                int i10 = this.A0E;
                int i11 = i9 - i10;
                int i12 = this.A04;
                int i13 = this.A05;
                StateListDrawable stateListDrawable2 = this.A0N;
                stateListDrawable2.setBounds(0, 0, i13, i10);
                Drawable drawable2 = this.A0L;
                drawable2.setBounds(0, 0, this.A07, this.A0F);
                canvas.translate(Utils.MEMORY_PRESSURE_0, i11);
                drawable2.draw(canvas);
                canvas.translate(i12 - (i13 >> 1), Utils.MEMORY_PRESSURE_0);
                stateListDrawable2.draw(canvas);
                canvas.translate(-r5, -i11);
            }
        }
    }

    public C4Y7(Drawable drawable, Drawable drawable2, StateListDrawable stateListDrawable, StateListDrawable stateListDrawable2, RecyclerView recyclerView, int i, int i2, int i3) {
        ValueAnimator ofFloat = ValueAnimator.ofFloat(Utils.MEMORY_PRESSURE_0, 1.0f);
        this.A0K = ofFloat;
        this.A02 = 0;
        this.A0Q = new Runnable() { // from class: X.4YZ
            public static final String __redex_internal_original_name = "FastScroller$1";

            @Override // java.lang.Runnable
            public final void run() {
                C4Y7 c4y7 = C4Y7.this;
                int i4 = c4y7.A02;
                if (i4 == 1) {
                    c4y7.A0K.cancel();
                } else if (i4 != 2) {
                    return;
                }
                c4y7.A02 = 3;
                ValueAnimator valueAnimator = c4y7.A0K;
                valueAnimator.setFloatValues(((Float) valueAnimator.getAnimatedValue()).floatValue(), Utils.MEMORY_PRESSURE_0);
                valueAnimator.setDuration(500);
                valueAnimator.start();
            }
        };
        this.A0P = new C0GH() { // from class: X.4YC
            /* JADX WARN: Code restructure failed: missing block: B:4:0x001b, code lost:
            
                if (r9 < r4.A0H) goto L6;
             */
            /* JADX WARN: Code restructure failed: missing block: B:8:0x002d, code lost:
            
                if (r5 < r4.A0H) goto L11;
             */
            @Override // kotlin.C0GH
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void onScrolled(androidx.recyclerview.widget.RecyclerView r13, int r14, int r15) {
                /*
                    r12 = this;
                    X.4Y7 r4 = kotlin.C4Y7.this
                    int r10 = r13.computeHorizontalScrollOffset()
                    int r2 = r13.computeVerticalScrollOffset()
                    androidx.recyclerview.widget.RecyclerView r6 = r4.A0B
                    int r11 = r6.computeVerticalScrollRange()
                    int r9 = r4.A06
                    int r0 = r11 - r9
                    r1 = 0
                    r3 = 1
                    if (r0 <= 0) goto L1d
                    int r5 = r4.A0H
                    r0 = 1
                    if (r9 >= r5) goto L1e
                L1d:
                    r0 = 0
                L1e:
                    r4.A0D = r0
                    int r6 = r6.computeHorizontalScrollRange()
                    int r5 = r4.A07
                    int r0 = r6 - r5
                    if (r0 <= 0) goto L2f
                    int r0 = r4.A0H
                    r8 = 1
                    if (r5 >= r0) goto L30
                L2f:
                    r8 = 0
                L30:
                    r4.A0C = r8
                    boolean r0 = r4.A0D
                    if (r0 != 0) goto L40
                    if (r8 != 0) goto L40
                    int r0 = r4.A08
                    if (r0 == 0) goto L3f
                    r4.A02(r1)
                L3f:
                    return
                L40:
                    r7 = 1073741824(0x40000000, float:2.0)
                    if (r0 == 0) goto L58
                    float r2 = (float) r2
                    float r1 = (float) r9
                    float r0 = r1 / r7
                    float r2 = r2 + r0
                    float r1 = r1 * r2
                    float r0 = (float) r11
                    float r1 = r1 / r0
                    int r0 = (int) r1
                    r4.A09 = r0
                    int r0 = r9 * r9
                    int r0 = r0 / r11
                    int r0 = java.lang.Math.min(r9, r0)
                    r4.A0A = r0
                L58:
                    if (r8 == 0) goto L6e
                    float r2 = (float) r10
                    float r1 = (float) r5
                    float r0 = r1 / r7
                    float r2 = r2 + r0
                    float r1 = r1 * r2
                    float r0 = (float) r6
                    float r1 = r1 / r0
                    int r0 = (int) r1
                    r4.A04 = r0
                    int r0 = r5 * r5
                    int r0 = r0 / r6
                    int r0 = java.lang.Math.min(r5, r0)
                    r4.A05 = r0
                L6e:
                    int r0 = r4.A08
                    if (r0 == 0) goto L74
                    if (r0 != r3) goto L3f
                L74:
                    r4.A02(r3)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C4YC.onScrolled(androidx.recyclerview.widget.RecyclerView, int, int):void");
            }
        };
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
        ofFloat.addListener(new AnimatorListenerAdapter() { // from class: X.4YX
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
                C4Y7 c4y7 = C4Y7.this;
                if (((Float) c4y7.A0K.getAnimatedValue()).floatValue() == Utils.MEMORY_PRESSURE_0) {
                    c4y7.A02 = 0;
                    c4y7.A02(0);
                } else {
                    c4y7.A02 = 2;
                    c4y7.A0B.invalidate();
                }
            }
        });
        ofFloat.addUpdateListener(new ValueAnimator.AnimatorUpdateListener() { // from class: X.4YT
            @Override // android.animation.ValueAnimator.AnimatorUpdateListener
            public final void onAnimationUpdate(ValueAnimator valueAnimator) {
                int floatValue = (int) (((Float) valueAnimator.getAnimatedValue()).floatValue() * 255.0f);
                C4Y7 c4y7 = C4Y7.this;
                c4y7.A0O.setAlpha(floatValue);
                c4y7.A0M.setAlpha(floatValue);
                c4y7.A0B.invalidate();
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
