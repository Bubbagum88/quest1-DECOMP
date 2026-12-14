package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.4Y4, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Y4 {
    public final InterfaceC17384Yr A01;
    public final C17234Yc A00 = new C17234Yc();
    public final List<View> A02 = AnonymousClass001.A0m();

    public static int A00(C4Y4 c4y4, int i) {
        if (i >= 0) {
            int childCount = A01(c4y4).getChildCount();
            int i2 = i;
            while (i2 < childCount) {
                C17234Yc c17234Yc = c4y4.A00;
                int A01 = i - (i2 - c17234Yc.A01(i2));
                if (A01 == 0) {
                    while (c17234Yc.A06(i2)) {
                        i2++;
                    }
                    return i2;
                }
                i2 += A01;
            }
        }
        return -1;
    }

    public static RecyclerView A01(C4Y4 c4y4) {
        return ((C17254Ye) c4y4.A01).A00;
    }

    public static void A02(View view, C4Y4 c4y4) {
        c4y4.A02.add(view);
        C17254Ye c17254Ye = (C17254Ye) c4y4.A01;
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            childViewHolderInt.onEnteredHiddenState(c17254Ye.A00);
        }
    }

    public static void A03(View view, C4Y4 c4y4) {
        if (c4y4.A02.remove(view)) {
            C17254Ye c17254Ye = (C17254Ye) c4y4.A01;
            C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (childViewHolderInt != null) {
                childViewHolderInt.onLeftHiddenState(c17254Ye.A00);
            }
        }
    }

    public final void A0A(View view, ViewGroup.LayoutParams layoutParams, int i, boolean z) {
        int childCount = i < 0 ? A01(this).getChildCount() : A00(this, i);
        this.A00.A05(childCount, z);
        if (z) {
            A02(view, this);
        }
        C17254Ye c17254Ye = (C17254Ye) this.A01;
        C4Y1 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            if (!childViewHolderInt.isTmpDetached() && !childViewHolderInt.shouldIgnore()) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(c17254Ye.A00.exceptionLabel(), AnonymousClass001.A0h(childViewHolderInt, "Called attach on a child which is not detached: ")));
            }
            childViewHolderInt.clearTmpDetachFlag();
        }
        c17254Ye.A00.attachViewToParent(view, childCount, layoutParams);
    }

    public final String toString() {
        return C03K.A08(this.A00.toString(), ", hidden list:", this.A02.size());
    }

    public C4Y4(InterfaceC17384Yr interfaceC17384Yr) {
        this.A01 = interfaceC17384Yr;
    }

    public final int A04() {
        return A01(this).getChildCount() - this.A02.size();
    }

    public final int A05() {
        return A01(this).getChildCount();
    }

    public final int A06(View view) {
        int indexOfChild = A01(this).indexOfChild(view);
        if (indexOfChild == -1) {
            return -1;
        }
        C17234Yc c17234Yc = this.A00;
        if (c17234Yc.A06(indexOfChild)) {
            return -1;
        }
        return indexOfChild - c17234Yc.A01(indexOfChild);
    }

    public final View A07(int i) {
        return A01(this).getChildAt(A00(this, i));
    }

    public final void A08(int i) {
        int A00 = A00(this, i);
        RecyclerView A01 = A01(this);
        View childAt = A01.getChildAt(A00);
        if (childAt != null) {
            if (this.A00.A07(A00)) {
                A03(childAt, this);
            }
            View childAt2 = A01.getChildAt(A00);
            if (childAt2 != null) {
                A01.dispatchChildDetached(childAt2);
                childAt2.clearAnimation();
            }
            A01.removeViewAt(A00);
        }
    }

    public final void A09(int i) {
        C4Y1 c4y1;
        int A00 = A00(this, i);
        this.A00.A07(A00);
        RecyclerView A01 = A01(this);
        View childAt = A01.getChildAt(A00);
        if (childAt != null && (c4y1 = C17194Xx.A0B(childAt).A01) != null) {
            if (c4y1.isTmpDetached() && !c4y1.shouldIgnore()) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Z(A01.exceptionLabel(), AnonymousClass001.A0h(c4y1, "called detach on an already detached child ")));
            }
            c4y1.addFlags(256);
        }
        A01.detachViewFromParent(A00);
    }
}
