package X;

import android.graphics.Rect;
import android.view.View;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1LO, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1LO {
    public int A00 = RecyclerView.UNDEFINED_DURATION;
    public final Rect A01 = C0SA.A08();
    public final C1L1 A02;

    public final int A00() {
        return this instanceof C1LM ? this.A02.A02 : this.A02.A04;
    }

    public final int A01() {
        int i;
        int A0W;
        if (this instanceof C1LM) {
            C1L1 c1l1 = this.A02;
            i = c1l1.A02;
            A0W = c1l1.A0U();
        } else {
            C1L1 c1l12 = this.A02;
            i = c1l12.A04;
            A0W = c1l12.A0W();
        }
        return i - A0W;
    }

    public final int A02() {
        return this instanceof C1LM ? this.A02.A03 : this.A02.A05;
    }

    public final int A03() {
        return this instanceof C1LM ? this.A02.A0X() : this.A02.A0V();
    }

    public final int A04() {
        int A0V;
        int A0W;
        boolean z = this instanceof C1LM;
        C1L1 c1l1 = this.A02;
        if (z) {
            A0V = c1l1.A02 - c1l1.A0X();
            A0W = c1l1.A0U();
        } else {
            A0V = c1l1.A04 - c1l1.A0V();
            A0W = c1l1.A0W();
        }
        return A0V - A0W;
    }

    public final int A05(View view) {
        int right;
        int i;
        boolean z = this instanceof C1LM;
        C1LR A0I = C0S9.A0I(view);
        if (z) {
            right = view.getBottom() + C0S9.A0I(view).A03.bottom;
            i = A0I.bottomMargin;
        } else {
            right = view.getRight() + C0S9.A0I(view).A03.right;
            i = A0I.rightMargin;
        }
        return right + i;
    }

    public final int A06(View view) {
        int measuredWidth;
        int i;
        if (this instanceof C1LM) {
            C1LR A0I = C0S9.A0I(view);
            Rect rect = C0S9.A0I(view).A03;
            measuredWidth = view.getMeasuredHeight() + rect.top + rect.bottom + A0I.topMargin;
            i = A0I.bottomMargin;
        } else {
            C1LR A0I2 = C0S9.A0I(view);
            Rect rect2 = C0S9.A0I(view).A03;
            measuredWidth = view.getMeasuredWidth() + rect2.left + rect2.right + A0I2.leftMargin;
            i = A0I2.rightMargin;
        }
        return measuredWidth + i;
    }

    public final int A07(View view) {
        int measuredHeight;
        int i;
        if (this instanceof C1LM) {
            C1LR A0I = C0S9.A0I(view);
            Rect rect = C0S9.A0I(view).A03;
            measuredHeight = view.getMeasuredWidth() + rect.left + rect.right + A0I.leftMargin;
            i = A0I.rightMargin;
        } else {
            C1LR A0I2 = C0S9.A0I(view);
            Rect rect2 = C0S9.A0I(view).A03;
            measuredHeight = view.getMeasuredHeight() + rect2.top + rect2.bottom + A0I2.topMargin;
            i = A0I2.bottomMargin;
        }
        return measuredHeight + i;
    }

    public final int A08(View view) {
        int left;
        int i;
        boolean z = this instanceof C1LM;
        C1LR A0I = C0S9.A0I(view);
        if (z) {
            left = view.getTop() - C0S9.A0I(view).A03.top;
            i = A0I.topMargin;
        } else {
            left = view.getLeft() - C0S9.A0I(view).A03.left;
            i = A0I.leftMargin;
        }
        return left - i;
    }

    public final int A09(View view) {
        boolean z = this instanceof C1LM;
        C1L1 c1l1 = this.A02;
        if (z) {
            Rect rect = this.A01;
            c1l1.A0d(rect, view);
            return rect.bottom;
        }
        Rect rect2 = this.A01;
        c1l1.A0d(rect2, view);
        return rect2.right;
    }

    public final int A0A(View view) {
        boolean z = this instanceof C1LM;
        C1L1 c1l1 = this.A02;
        if (z) {
            Rect rect = this.A01;
            c1l1.A0d(rect, view);
            return rect.top;
        }
        Rect rect2 = this.A01;
        c1l1.A0d(rect2, view);
        return rect2.left;
    }

    public final void A0B(int i) {
        if (this instanceof C1LM) {
            this.A02.A0w(i);
        } else {
            this.A02.A0v(i);
        }
    }

    public C1LO(C1L1 c1l1) {
        this.A02 = c1l1;
    }
}
