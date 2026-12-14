package X;

import android.util.SparseArray;
import android.view.View;
import androidx.constraintlayout.widget.ConstraintLayout;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.19B, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19B implements C19N {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public ConstraintLayout A06;
    public final /* synthetic */ ConstraintLayout A07;

    public static boolean A00(int lastMeasureSpec, int spec, int widgetSize) {
        if (lastMeasureSpec != spec) {
            int mode = View.MeasureSpec.getMode(lastMeasureSpec);
            View.MeasureSpec.getSize(lastMeasureSpec);
            int mode2 = View.MeasureSpec.getMode(spec);
            int size = View.MeasureSpec.getSize(spec);
            if (mode2 != 1073741824) {
                return false;
            }
            if ((mode != Integer.MIN_VALUE && mode != 0) || widgetSize != size) {
                return false;
            }
        }
        return true;
    }

    public C19B(final ConstraintLayout this$0, ConstraintLayout l) {
        this.A07 = this$0;
        this.A06 = l;
    }

    public static boolean A01(ConstraintLayout constraintLayout) {
        constraintLayout.mChildrenByIds = new SparseArray();
        constraintLayout.mConstraintHelpers = new ArrayList(4);
        constraintLayout.mLayoutWidget = new C19U();
        constraintLayout.mMinWidth = 0;
        constraintLayout.mMinHeight = 0;
        constraintLayout.mMaxWidth = Integer.MAX_VALUE;
        constraintLayout.mMaxHeight = Integer.MAX_VALUE;
        constraintLayout.mDirtyHierarchy = true;
        constraintLayout.mOptimizationLevel = 257;
        constraintLayout.mConstraintSet = null;
        constraintLayout.mConstraintLayoutSpec = null;
        constraintLayout.mConstraintSetId = -1;
        constraintLayout.mDesignIds = new HashMap();
        constraintLayout.mLastMeasureWidth = -1;
        constraintLayout.mLastMeasureHeight = -1;
        constraintLayout.mLastMeasureWidthSize = -1;
        constraintLayout.mLastMeasureHeightSize = -1;
        constraintLayout.mLastMeasureWidthMode = 0;
        constraintLayout.mLastMeasureHeightMode = 0;
        constraintLayout.mTempMapIdToWidget = new SparseArray();
        constraintLayout.mMeasurer = new C19B(constraintLayout, constraintLayout);
        constraintLayout.mOnMeasureWidthMeasureSpec = 0;
        return false;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:111:0x026d, code lost:
    
        if (r3 != (-1)) goto L116;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x0190, code lost:
    
        if (r6 == X.C19J.FIXED) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x019a, code lost:
    
        if (r5 == X.C19J.FIXED) goto L95;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x01a7, code lost:
    
        if (r21.A01 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L100;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x01b3, code lost:
    
        if (r21.A01 <= com.facebook.react.uimanager.BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x01dc, code lost:
    
        if (r14 != r22.A05) goto L121;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x01f8, code lost:
    
        if (r2 != false) goto L125;
     */
    @Override // X.C19N
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A4w(X.C19V r21, X.C19H r22) {
        /*
            Method dump skipped, instructions count: 652
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19B.A4w(X.19V, X.19H):void");
    }
}
