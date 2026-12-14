package X;

import android.view.animation.Interpolator;
import android.widget.OverScroller;
import androidx.recyclerview.widget.RecyclerView;
import java.util.Arrays;

/* renamed from: X.1L8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1L8 implements Runnable {
    public static final String __redex_internal_original_name = "RecyclerView$ViewFlinger";
    public Interpolator A00;
    public OverScroller A01;
    public int A02;
    public int A03;
    public boolean A04;
    public boolean A05;
    public final /* synthetic */ RecyclerView A06;

    public final void A02(int i, int i2, Interpolator interpolator, int i3) {
        int height;
        int i4 = i3;
        if (i3 == Integer.MIN_VALUE) {
            int abs = Math.abs(i);
            int abs2 = Math.abs(i2);
            boolean z = abs > abs2;
            RecyclerView recyclerView = this.A06;
            if (z) {
                height = recyclerView.getWidth();
            } else {
                height = recyclerView.getHeight();
                abs = abs2;
            }
            i4 = Math.min((int) (((abs / height) + 1.0f) * 300.0f), RecyclerView.MAX_SCROLL_DURATION);
        }
        if (interpolator == null) {
            interpolator = RecyclerView.sQuinticInterpolator;
        }
        if (this.A00 != interpolator) {
            this.A00 = interpolator;
            this.A01 = new OverScroller(this.A06.getContext(), interpolator);
        }
        this.A03 = 0;
        this.A02 = 0;
        this.A06.setScrollState(2);
        this.A01.startScroll(0, 0, i, i2, i4);
        A00();
    }

    public C1L8(RecyclerView recyclerView) {
        this.A06 = recyclerView;
        Interpolator interpolator = RecyclerView.sQuinticInterpolator;
        this.A00 = interpolator;
        this.A04 = false;
        this.A05 = false;
        this.A01 = new OverScroller(recyclerView.getContext(), interpolator);
    }

    public final void A00() {
        if (this.A04) {
            this.A05 = true;
            return;
        }
        RecyclerView recyclerView = this.A06;
        recyclerView.removeCallbacks(this);
        recyclerView.postOnAnimation(this);
    }

    public final void A01(int i, int i2) {
        RecyclerView recyclerView = this.A06;
        recyclerView.setScrollState(2);
        this.A03 = 0;
        this.A02 = 0;
        Interpolator interpolator = this.A00;
        Interpolator interpolator2 = RecyclerView.sQuinticInterpolator;
        if (interpolator != interpolator2) {
            this.A00 = interpolator2;
            this.A01 = new OverScroller(recyclerView.getContext(), interpolator2);
        }
        this.A01.fling(0, 0, i, i2, RecyclerView.UNDEFINED_DURATION, Integer.MAX_VALUE, RecyclerView.UNDEFINED_DURATION, Integer.MAX_VALUE);
        A00();
    }

    @Override // java.lang.Runnable
    public final void run() {
        int i;
        int i2;
        boolean awakenScrollBars;
        int i3;
        RecyclerView recyclerView = this.A06;
        if (recyclerView.mLayout == null) {
            recyclerView.removeCallbacks(this);
            this.A01.abortAnimation();
            return;
        }
        this.A05 = false;
        this.A04 = true;
        recyclerView.consumePendingUpdateOperations();
        OverScroller overScroller = this.A01;
        if (overScroller.computeScrollOffset()) {
            int currX = overScroller.getCurrX();
            int currY = overScroller.getCurrY();
            int i4 = currX - this.A02;
            int i5 = currY - this.A03;
            this.A02 = currX;
            this.A03 = currY;
            int consumeFlingInHorizontalStretch = recyclerView.consumeFlingInHorizontalStretch(i4);
            int consumeFlingInVerticalStretch = recyclerView.consumeFlingInVerticalStretch(i5);
            int[] iArr = recyclerView.mReusableIntPair;
            iArr[0] = 0;
            iArr[1] = 0;
            if (recyclerView.dispatchNestedPreScroll(consumeFlingInHorizontalStretch, consumeFlingInVerticalStretch, iArr, null, 1)) {
                int[] iArr2 = recyclerView.mReusableIntPair;
                consumeFlingInHorizontalStretch -= iArr2[0];
                consumeFlingInVerticalStretch -= iArr2[1];
            }
            if (recyclerView.getOverScrollMode() != 2) {
                recyclerView.considerReleasingGlowsOnScroll(consumeFlingInHorizontalStretch, consumeFlingInVerticalStretch);
            }
            if (recyclerView.mAdapter != null) {
                int[] iArr3 = recyclerView.mReusableIntPair;
                iArr3[0] = 0;
                iArr3[1] = 0;
                recyclerView.scrollStep(consumeFlingInHorizontalStretch, consumeFlingInVerticalStretch, iArr3);
                int[] iArr4 = recyclerView.mReusableIntPair;
                i = iArr4[0];
                i2 = iArr4[1];
                consumeFlingInHorizontalStretch -= i;
                consumeFlingInVerticalStretch -= i2;
                C1L7 c1l7 = recyclerView.mLayout.A07;
                if (c1l7 != null && !c1l7.A09 && c1l7.A0A) {
                    int A00 = recyclerView.mState.A00();
                    if (A00 == 0) {
                        c1l7.A01();
                    } else {
                        if (c1l7.A03 >= A00) {
                            c1l7.A03 = A00 - 1;
                        }
                        c1l7.A02(i, i2);
                    }
                }
            } else {
                i = 0;
                i2 = 0;
            }
            if (!recyclerView.mItemDecorations.isEmpty()) {
                recyclerView.invalidate();
            }
            int[] iArr5 = recyclerView.mReusableIntPair;
            iArr5[0] = 0;
            iArr5[1] = 0;
            recyclerView.dispatchNestedScroll(i, i2, consumeFlingInHorizontalStretch, consumeFlingInVerticalStretch, null, 1, iArr5);
            int[] iArr6 = recyclerView.mReusableIntPair;
            int i6 = consumeFlingInHorizontalStretch - iArr6[0];
            int i7 = consumeFlingInVerticalStretch - iArr6[1];
            if (i != 0 || i2 != 0) {
                recyclerView.dispatchOnScrolled(i, i2);
            }
            awakenScrollBars = recyclerView.awakenScrollBars();
            if (!awakenScrollBars) {
                recyclerView.invalidate();
            }
            boolean z = overScroller.isFinished() || ((C0S9.A1N(overScroller.getCurrX(), overScroller.getFinalX()) || i6 != 0) && (C0S9.A1N(overScroller.getCurrY(), overScroller.getFinalY()) || i7 != 0));
            C1L7 c1l72 = recyclerView.mLayout.A07;
            if ((c1l72 == null || !c1l72.A09) && z) {
                if (recyclerView.getOverScrollMode() != 2) {
                    int currVelocity = (int) overScroller.getCurrVelocity();
                    if (i6 < 0) {
                        i3 = -currVelocity;
                    } else {
                        i3 = 0;
                        if (i6 > 0) {
                            i3 = currVelocity;
                        }
                    }
                    if (i7 < 0) {
                        currVelocity = -currVelocity;
                    } else if (i7 <= 0) {
                        currVelocity = 0;
                    }
                    recyclerView.absorbGlows(i3, currVelocity);
                }
                if (RecyclerView.ALLOW_THREAD_GAP_WORK) {
                    C1LG c1lg = recyclerView.mPrefetchRegistry;
                    int[] iArr7 = c1lg.A03;
                    if (iArr7 != null) {
                        Arrays.fill(iArr7, -1);
                    }
                    c1lg.A00 = 0;
                }
            } else {
                A00();
                C1L9 c1l9 = recyclerView.mGapWorker;
                if (c1l9 != null) {
                    c1l9.A01(recyclerView, i, i2);
                }
            }
        }
        C1L7 c1l73 = recyclerView.mLayout.A07;
        if (c1l73 != null && c1l73.A09) {
            c1l73.A02(0, 0);
        }
        this.A04 = false;
        if (this.A05) {
            recyclerView.removeCallbacks(this);
            recyclerView.postOnAnimation(this);
        } else {
            recyclerView.setScrollState(0);
            recyclerView.stopNestedScroll(1);
        }
    }
}
