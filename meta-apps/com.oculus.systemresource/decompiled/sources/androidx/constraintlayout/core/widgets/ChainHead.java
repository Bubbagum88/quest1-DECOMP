package androidx.constraintlayout.core.widgets;

import androidx.constraintlayout.core.widgets.ConstraintWidget;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class ChainHead {
    private boolean mDefined;
    protected ConstraintWidget mFirst;
    private ConstraintWidget mFirstMatchConstraintWidget;
    protected ConstraintWidget mFirstVisibleWidget;
    protected boolean mHasComplexMatchWeights;
    private boolean mHasDefinedWeights;
    protected boolean mHasUndefinedWeights;
    protected ConstraintWidget mHead;
    private boolean mIsRtl;
    protected ConstraintWidget mLast;
    private ConstraintWidget mLastMatchConstraintWidget;
    protected ConstraintWidget mLastVisibleWidget;
    private int mOrientation;
    private int mTotalMargins;
    private int mTotalSize;
    protected float mTotalWeight;
    private int mVisibleWidgets;
    protected ArrayList<ConstraintWidget> mWeightedMatchConstraintsWidgets;
    protected int mWidgetsCount;
    protected int mWidgetsMatchCount;

    public ChainHead(ConstraintWidget constraintWidget, int i, boolean z) {
        this.mTotalWeight = MemoryProcessView.INVISIBLE_ALPHA;
        this.mIsRtl = false;
        this.mFirst = constraintWidget;
        this.mOrientation = i;
        this.mIsRtl = z;
    }

    public final void define() {
        int height;
        if (!this.mDefined) {
            int i = this.mOrientation << 1;
            boolean z = false;
            ConstraintWidget constraintWidget = this.mFirst;
            ConstraintWidget constraintWidget2 = constraintWidget;
            boolean z2 = false;
            while (!z2) {
                this.mWidgetsCount++;
                ConstraintWidget constraintWidget3 = null;
                constraintWidget.mNextChainWidget[this.mOrientation] = null;
                constraintWidget.mListNextMatchConstraintsWidget[this.mOrientation] = null;
                if (constraintWidget.getVisibility() != 8) {
                    this.mVisibleWidgets++;
                    if (constraintWidget.getDimensionBehaviour$7ae18b35(this.mOrientation) != ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3) {
                        int i2 = this.mTotalSize;
                        int i3 = this.mOrientation;
                        if (i3 == 0) {
                            height = constraintWidget.getWidth();
                        } else {
                            height = i3 == 1 ? constraintWidget.getHeight() : 0;
                        }
                        this.mTotalSize = i2 + height;
                    }
                    this.mTotalSize += constraintWidget.mListAnchors[i].getMargin();
                    int i4 = i + 1;
                    this.mTotalSize += constraintWidget.mListAnchors[i4].getMargin();
                    this.mTotalMargins += constraintWidget.mListAnchors[i].getMargin();
                    this.mTotalMargins += constraintWidget.mListAnchors[i4].getMargin();
                    if (this.mFirstVisibleWidget == null) {
                        this.mFirstVisibleWidget = constraintWidget;
                    }
                    this.mLastVisibleWidget = constraintWidget;
                    if (constraintWidget.mListDimensionBehaviors$6daf897e[this.mOrientation] == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (constraintWidget.mResolvedMatchConstraintDefault[this.mOrientation] == 0 || constraintWidget.mResolvedMatchConstraintDefault[this.mOrientation] == 3 || constraintWidget.mResolvedMatchConstraintDefault[this.mOrientation] == 2)) {
                        this.mWidgetsMatchCount++;
                        float f = constraintWidget.mWeight[this.mOrientation];
                        if (f > MemoryProcessView.INVISIBLE_ALPHA) {
                            this.mTotalWeight += constraintWidget.mWeight[this.mOrientation];
                        }
                        int i5 = this.mOrientation;
                        if (constraintWidget.getVisibility() != 8 && constraintWidget.mListDimensionBehaviors$6daf897e[i5] == ConstraintWidget.DimensionBehaviour.MATCH_CONSTRAINT$244891a3 && (constraintWidget.mResolvedMatchConstraintDefault[i5] == 0 || constraintWidget.mResolvedMatchConstraintDefault[i5] == 3)) {
                            if (f < MemoryProcessView.INVISIBLE_ALPHA) {
                                this.mHasUndefinedWeights = true;
                            } else {
                                this.mHasDefinedWeights = true;
                            }
                            if (this.mWeightedMatchConstraintsWidgets == null) {
                                this.mWeightedMatchConstraintsWidgets = new ArrayList<>();
                            }
                            this.mWeightedMatchConstraintsWidgets.add(constraintWidget);
                        }
                        if (this.mFirstMatchConstraintWidget == null) {
                            this.mFirstMatchConstraintWidget = constraintWidget;
                        }
                        ConstraintWidget constraintWidget4 = this.mLastMatchConstraintWidget;
                        if (constraintWidget4 != null) {
                            constraintWidget4.mListNextMatchConstraintsWidget[this.mOrientation] = constraintWidget;
                        }
                        this.mLastMatchConstraintWidget = constraintWidget;
                    }
                }
                if (constraintWidget2 != constraintWidget) {
                    constraintWidget2.mNextChainWidget[this.mOrientation] = constraintWidget;
                }
                ConstraintAnchor constraintAnchor = constraintWidget.mListAnchors[i + 1].mTarget;
                if (constraintAnchor != null) {
                    ConstraintWidget constraintWidget5 = constraintAnchor.mOwner;
                    if (constraintWidget5.mListAnchors[i].mTarget != null && constraintWidget5.mListAnchors[i].mTarget.mOwner == constraintWidget) {
                        constraintWidget3 = constraintWidget5;
                    }
                }
                if (constraintWidget3 != null) {
                    constraintWidget2 = constraintWidget;
                    constraintWidget = constraintWidget3;
                } else {
                    constraintWidget2 = constraintWidget;
                    z2 = true;
                }
            }
            ConstraintWidget constraintWidget6 = this.mFirstVisibleWidget;
            if (constraintWidget6 != null) {
                this.mTotalSize -= constraintWidget6.mListAnchors[i].getMargin();
            }
            ConstraintWidget constraintWidget7 = this.mLastVisibleWidget;
            if (constraintWidget7 != null) {
                this.mTotalSize -= constraintWidget7.mListAnchors[i + 1].getMargin();
            }
            this.mLast = constraintWidget;
            if (this.mOrientation == 0 && this.mIsRtl) {
                this.mHead = this.mLast;
            } else {
                this.mHead = this.mFirst;
            }
            if (this.mHasDefinedWeights && this.mHasUndefinedWeights) {
                z = true;
            }
            this.mHasComplexMatchWeights = z;
        }
        this.mDefined = true;
    }

    private ChainHead() {
    }
}
