package X;

import android.graphics.Rect;
import android.view.View;

/* renamed from: X.0iM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC07660iM {
    public int A00 = Integer.MIN_VALUE;
    public final Rect A01 = AnonymousClass001.A04();
    public final AbstractC06950gr A02;

    public final int A00() {
        int i;
        int paddingRight;
        if (this instanceof C0h5) {
            AbstractC06950gr abstractC06950gr = this.A02;
            i = abstractC06950gr.mHeight;
            paddingRight = abstractC06950gr.getPaddingBottom();
        } else {
            AbstractC06950gr abstractC06950gr2 = this.A02;
            i = abstractC06950gr2.mWidth;
            paddingRight = abstractC06950gr2.getPaddingRight();
        }
        return i - paddingRight;
    }

    public final int A01() {
        return this instanceof C0h5 ? this.A02.mHeightMode : this.A02.mWidthMode;
    }

    public final int A02() {
        return this instanceof C0h5 ? this.A02.getPaddingTop() : this.A02.getPaddingLeft();
    }

    public final int A03() {
        int paddingLeft;
        int paddingRight;
        boolean z = this instanceof C0h5;
        AbstractC06950gr abstractC06950gr = this.A02;
        if (z) {
            paddingLeft = abstractC06950gr.mHeight - abstractC06950gr.getPaddingTop();
            paddingRight = abstractC06950gr.getPaddingBottom();
        } else {
            paddingLeft = abstractC06950gr.mWidth - abstractC06950gr.getPaddingLeft();
            paddingRight = abstractC06950gr.getPaddingRight();
        }
        return paddingLeft - paddingRight;
    }

    public final int A04(View view) {
        int decoratedRight;
        int i;
        if (this instanceof C0h5) {
            C07150hI A0Q = C06910gm.A0Q(view);
            decoratedRight = this.A02.getDecoratedBottom(view);
            i = A0Q.bottomMargin;
        } else {
            C07150hI A0Q2 = C06910gm.A0Q(view);
            decoratedRight = this.A02.getDecoratedRight(view);
            i = A0Q2.rightMargin;
        }
        return decoratedRight + i;
    }

    public final int A05(View view) {
        int decoratedMeasuredWidth;
        int i;
        if (this instanceof C0h5) {
            C07150hI A0Q = C06910gm.A0Q(view);
            decoratedMeasuredWidth = this.A02.getDecoratedMeasuredHeight(view) + A0Q.topMargin;
            i = A0Q.bottomMargin;
        } else {
            C07150hI A0Q2 = C06910gm.A0Q(view);
            decoratedMeasuredWidth = this.A02.getDecoratedMeasuredWidth(view) + A0Q2.leftMargin;
            i = A0Q2.rightMargin;
        }
        return decoratedMeasuredWidth + i;
    }

    public final int A06(View view) {
        int decoratedMeasuredHeight;
        int i;
        if (this instanceof C0h5) {
            C07150hI A0Q = C06910gm.A0Q(view);
            decoratedMeasuredHeight = this.A02.getDecoratedMeasuredWidth(view) + A0Q.leftMargin;
            i = A0Q.rightMargin;
        } else {
            C07150hI A0Q2 = C06910gm.A0Q(view);
            decoratedMeasuredHeight = this.A02.getDecoratedMeasuredHeight(view) + A0Q2.topMargin;
            i = A0Q2.bottomMargin;
        }
        return decoratedMeasuredHeight + i;
    }

    public final int A07(View view) {
        int decoratedLeft;
        int i;
        if (this instanceof C0h5) {
            C07150hI A0Q = C06910gm.A0Q(view);
            decoratedLeft = this.A02.getDecoratedTop(view);
            i = A0Q.topMargin;
        } else {
            C07150hI A0Q2 = C06910gm.A0Q(view);
            decoratedLeft = this.A02.getDecoratedLeft(view);
            i = A0Q2.leftMargin;
        }
        return decoratedLeft - i;
    }

    public final int A08(View view) {
        boolean z = this instanceof C0h5;
        AbstractC06950gr abstractC06950gr = this.A02;
        if (z) {
            Rect rect = this.A01;
            abstractC06950gr.getTransformedBoundingBox(view, true, rect);
            return rect.bottom;
        }
        Rect rect2 = this.A01;
        abstractC06950gr.getTransformedBoundingBox(view, true, rect2);
        return rect2.right;
    }

    public final int A09(View view) {
        boolean z = this instanceof C0h5;
        AbstractC06950gr abstractC06950gr = this.A02;
        if (z) {
            Rect rect = this.A01;
            abstractC06950gr.getTransformedBoundingBox(view, true, rect);
            return rect.top;
        }
        Rect rect2 = this.A01;
        abstractC06950gr.getTransformedBoundingBox(view, true, rect2);
        return rect2.left;
    }

    public final void A0A(int i) {
        if (this instanceof C0h5) {
            this.A02.offsetChildrenVertical(i);
        } else {
            this.A02.offsetChildrenHorizontal(i);
        }
    }

    public AbstractC07660iM(AbstractC06950gr abstractC06950gr) {
        this.A02 = abstractC06950gr;
    }
}
