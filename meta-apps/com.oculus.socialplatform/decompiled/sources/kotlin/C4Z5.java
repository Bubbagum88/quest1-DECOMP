package kotlin;

import android.graphics.Rect;
import android.view.View;

/* renamed from: X.4Z5, reason: invalid class name */
/* loaded from: classes3.dex */
public abstract class C4Z5 {
    public int A00 = Integer.MIN_VALUE;
    public final Rect A01 = new Rect();
    public final AbstractC17204Xz A02;

    public final int A01() {
        return this instanceof C4YL ? this.A02.mHeight : this.A02.mWidth;
    }

    public final int A02() {
        int i;
        int paddingRight;
        if (this instanceof C4YL) {
            AbstractC17204Xz abstractC17204Xz = this.A02;
            i = abstractC17204Xz.mHeight;
            paddingRight = abstractC17204Xz.getPaddingBottom();
        } else {
            AbstractC17204Xz abstractC17204Xz2 = this.A02;
            i = abstractC17204Xz2.mWidth;
            paddingRight = abstractC17204Xz2.getPaddingRight();
        }
        return i - paddingRight;
    }

    public final int A03() {
        return this instanceof C4YL ? this.A02.getPaddingBottom() : this.A02.getPaddingRight();
    }

    public final int A04() {
        return this instanceof C4YL ? this.A02.mHeightMode : this.A02.mWidthMode;
    }

    public final int A05() {
        return this instanceof C4YL ? this.A02.getPaddingTop() : this.A02.getPaddingLeft();
    }

    public final int A06() {
        int paddingLeft;
        int paddingRight;
        boolean z = this instanceof C4YL;
        AbstractC17204Xz abstractC17204Xz = this.A02;
        if (z) {
            paddingLeft = abstractC17204Xz.mHeight - abstractC17204Xz.getPaddingTop();
            paddingRight = abstractC17204Xz.getPaddingBottom();
        } else {
            paddingLeft = abstractC17204Xz.mWidth - abstractC17204Xz.getPaddingLeft();
            paddingRight = abstractC17204Xz.getPaddingRight();
        }
        return paddingLeft - paddingRight;
    }

    public final int A07() {
        if (Integer.MIN_VALUE == this.A00) {
            return 0;
        }
        return A06() - this.A00;
    }

    public final int A08(View view) {
        int decoratedRight;
        int i;
        if (this instanceof C4YL) {
            C4YY A0B = C17194Xx.A0B(view);
            decoratedRight = this.A02.getDecoratedBottom(view);
            i = A0B.bottomMargin;
        } else {
            C4YY A0B2 = C17194Xx.A0B(view);
            decoratedRight = this.A02.getDecoratedRight(view);
            i = A0B2.rightMargin;
        }
        return decoratedRight + i;
    }

    public final int A09(View view) {
        int decoratedMeasuredWidth;
        int i;
        if (this instanceof C4YL) {
            C4YY A0B = C17194Xx.A0B(view);
            decoratedMeasuredWidth = this.A02.getDecoratedMeasuredHeight(view) + A0B.topMargin;
            i = A0B.bottomMargin;
        } else {
            C4YY A0B2 = C17194Xx.A0B(view);
            decoratedMeasuredWidth = this.A02.getDecoratedMeasuredWidth(view) + A0B2.leftMargin;
            i = A0B2.rightMargin;
        }
        return decoratedMeasuredWidth + i;
    }

    public final int A0A(View view) {
        int decoratedMeasuredHeight;
        int i;
        if (this instanceof C4YL) {
            C4YY A0B = C17194Xx.A0B(view);
            decoratedMeasuredHeight = this.A02.getDecoratedMeasuredWidth(view) + A0B.leftMargin;
            i = A0B.rightMargin;
        } else {
            C4YY A0B2 = C17194Xx.A0B(view);
            decoratedMeasuredHeight = this.A02.getDecoratedMeasuredHeight(view) + A0B2.topMargin;
            i = A0B2.bottomMargin;
        }
        return decoratedMeasuredHeight + i;
    }

    public final int A0B(View view) {
        int decoratedLeft;
        int i;
        if (this instanceof C4YL) {
            C4YY A0B = C17194Xx.A0B(view);
            decoratedLeft = this.A02.getDecoratedTop(view);
            i = A0B.topMargin;
        } else {
            C4YY A0B2 = C17194Xx.A0B(view);
            decoratedLeft = this.A02.getDecoratedLeft(view);
            i = A0B2.leftMargin;
        }
        return decoratedLeft - i;
    }

    public final int A0C(View view) {
        boolean z = this instanceof C4YL;
        AbstractC17204Xz abstractC17204Xz = this.A02;
        if (z) {
            Rect rect = this.A01;
            abstractC17204Xz.getTransformedBoundingBox(view, true, rect);
            return rect.bottom;
        }
        Rect rect2 = this.A01;
        abstractC17204Xz.getTransformedBoundingBox(view, true, rect2);
        return rect2.right;
    }

    public final int A0D(View view) {
        boolean z = this instanceof C4YL;
        AbstractC17204Xz abstractC17204Xz = this.A02;
        if (z) {
            Rect rect = this.A01;
            abstractC17204Xz.getTransformedBoundingBox(view, true, rect);
            return rect.top;
        }
        Rect rect2 = this.A01;
        abstractC17204Xz.getTransformedBoundingBox(view, true, rect2);
        return rect2.left;
    }

    public final void A0E(int i) {
        if (this instanceof C4YL) {
            this.A02.offsetChildrenVertical(i);
        } else {
            this.A02.offsetChildrenHorizontal(i);
        }
    }

    public C4Z5(AbstractC17204Xz abstractC17204Xz) {
        this.A02 = abstractC17204Xz;
    }

    public static int A00(C4Z5 c4z5, int i) {
        return i - c4z5.A05();
    }
}
