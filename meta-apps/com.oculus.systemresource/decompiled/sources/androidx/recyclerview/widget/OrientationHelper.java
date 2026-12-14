package androidx.recyclerview.widget;

import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;

/* loaded from: classes.dex */
public abstract class OrientationHelper {
    private int mLastTotalSpace;
    protected final RecyclerView.LayoutManager mLayoutManager;
    final Rect mTmpRect;

    public abstract int getDecoratedEnd(View view);

    public abstract int getDecoratedMeasurement(View view);

    public abstract int getDecoratedMeasurementInOther(View view);

    public abstract int getDecoratedStart(View view);

    public abstract int getEnd();

    public abstract int getEndAfterPadding();

    public abstract int getEndPadding();

    public abstract int getMode();

    public abstract int getModeInOther();

    public abstract int getStartAfterPadding();

    public abstract int getTotalSpace();

    public abstract int getTransformedEndWithDecoration(View view);

    public abstract int getTransformedStartWithDecoration(View view);

    public abstract void offsetChildren(int i);

    /* synthetic */ OrientationHelper(RecyclerView.LayoutManager layoutManager, byte b) {
        this(layoutManager);
    }

    private OrientationHelper(RecyclerView.LayoutManager layoutManager) {
        this.mLastTotalSpace = Integer.MIN_VALUE;
        this.mTmpRect = new Rect();
        this.mLayoutManager = layoutManager;
    }

    public final void onLayoutComplete() {
        this.mLastTotalSpace = getTotalSpace();
    }

    public final int getTotalSpaceChange() {
        if (Integer.MIN_VALUE == this.mLastTotalSpace) {
            return 0;
        }
        return getTotalSpace() - this.mLastTotalSpace;
    }

    public static OrientationHelper createOrientationHelper(RecyclerView.LayoutManager layoutManager, int i) {
        if (i == 0) {
            return new OrientationHelper(layoutManager) { // from class: androidx.recyclerview.widget.OrientationHelper.1
                {
                    byte b = 0;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getEndAfterPadding() {
                    return this.mLayoutManager.getWidth() - this.mLayoutManager.getPaddingRight();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getEnd() {
                    return this.mLayoutManager.getWidth();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final void offsetChildren(int i2) {
                    this.mLayoutManager.offsetChildrenHorizontal(i2);
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getStartAfterPadding() {
                    return this.mLayoutManager.getPaddingLeft();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getDecoratedMeasurement(View view) {
                    RecyclerView.LayoutParams layoutParams = (RecyclerView.LayoutParams) view.getLayoutParams();
                    return RecyclerView.LayoutManager.getDecoratedMeasuredWidth(view) + layoutParams.leftMargin + layoutParams.rightMargin;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getDecoratedMeasurementInOther(View view) {
                    RecyclerView.LayoutParams layoutParams = (RecyclerView.LayoutParams) view.getLayoutParams();
                    return RecyclerView.LayoutManager.getDecoratedMeasuredHeight(view) + layoutParams.topMargin + layoutParams.bottomMargin;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getDecoratedEnd(View view) {
                    return RecyclerView.LayoutManager.getDecoratedRight(view) + ((RecyclerView.LayoutParams) view.getLayoutParams()).rightMargin;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getDecoratedStart(View view) {
                    return RecyclerView.LayoutManager.getDecoratedLeft(view) - ((RecyclerView.LayoutParams) view.getLayoutParams()).leftMargin;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getTransformedEndWithDecoration(View view) {
                    this.mLayoutManager.getTransformedBoundingBox$38b72182(view, this.mTmpRect);
                    return this.mTmpRect.right;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getTransformedStartWithDecoration(View view) {
                    this.mLayoutManager.getTransformedBoundingBox$38b72182(view, this.mTmpRect);
                    return this.mTmpRect.left;
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getTotalSpace() {
                    return (this.mLayoutManager.getWidth() - this.mLayoutManager.getPaddingLeft()) - this.mLayoutManager.getPaddingRight();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getEndPadding() {
                    return this.mLayoutManager.getPaddingRight();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getMode() {
                    return this.mLayoutManager.getWidthMode();
                }

                @Override // androidx.recyclerview.widget.OrientationHelper
                public final int getModeInOther() {
                    return this.mLayoutManager.getHeightMode();
                }
            };
        }
        if (i != 1) {
            throw new IllegalArgumentException("invalid orientation");
        }
        return new OrientationHelper(layoutManager) { // from class: androidx.recyclerview.widget.OrientationHelper.2
            {
                byte b = 0;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getEndAfterPadding() {
                return this.mLayoutManager.getHeight() - this.mLayoutManager.getPaddingBottom();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getEnd() {
                return this.mLayoutManager.getHeight();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final void offsetChildren(int i2) {
                this.mLayoutManager.offsetChildrenVertical(i2);
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getStartAfterPadding() {
                return this.mLayoutManager.getPaddingTop();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getDecoratedMeasurement(View view) {
                RecyclerView.LayoutParams layoutParams = (RecyclerView.LayoutParams) view.getLayoutParams();
                return RecyclerView.LayoutManager.getDecoratedMeasuredHeight(view) + layoutParams.topMargin + layoutParams.bottomMargin;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getDecoratedMeasurementInOther(View view) {
                RecyclerView.LayoutParams layoutParams = (RecyclerView.LayoutParams) view.getLayoutParams();
                return RecyclerView.LayoutManager.getDecoratedMeasuredWidth(view) + layoutParams.leftMargin + layoutParams.rightMargin;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getDecoratedEnd(View view) {
                return RecyclerView.LayoutManager.getDecoratedBottom(view) + ((RecyclerView.LayoutParams) view.getLayoutParams()).bottomMargin;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getDecoratedStart(View view) {
                return RecyclerView.LayoutManager.getDecoratedTop(view) - ((RecyclerView.LayoutParams) view.getLayoutParams()).topMargin;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getTransformedEndWithDecoration(View view) {
                this.mLayoutManager.getTransformedBoundingBox$38b72182(view, this.mTmpRect);
                return this.mTmpRect.bottom;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getTransformedStartWithDecoration(View view) {
                this.mLayoutManager.getTransformedBoundingBox$38b72182(view, this.mTmpRect);
                return this.mTmpRect.top;
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getTotalSpace() {
                return (this.mLayoutManager.getHeight() - this.mLayoutManager.getPaddingTop()) - this.mLayoutManager.getPaddingBottom();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getEndPadding() {
                return this.mLayoutManager.getPaddingBottom();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getMode() {
                return this.mLayoutManager.getHeightMode();
            }

            @Override // androidx.recyclerview.widget.OrientationHelper
            public final int getModeInOther() {
                return this.mLayoutManager.getWidthMode();
            }
        };
    }
}
