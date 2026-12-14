package X;

import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.1LC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LC {
    public final C1M7 A01;
    public final C15641Lg A00 = new C15641Lg();
    public final List A02 = AnonymousClass000.A0R();

    public static int A00(C1LC c1lc, int i) {
        if (i >= 0) {
            int childCount = A02(c1lc).getChildCount();
            int i2 = i;
            while (i2 < childCount) {
                C15641Lg c15641Lg = c1lc.A00;
                int A01 = i - (i2 - c15641Lg.A01(i2));
                if (A01 == 0) {
                    while (c15641Lg.A06(i2)) {
                        i2++;
                    }
                    return i2;
                }
                i2 += A01;
            }
        }
        return -1;
    }

    public static C1L6 A01(RecyclerView recyclerView, int i) {
        return RecyclerView.getChildViewHolderInt(recyclerView.mChildHelper.A07(i));
    }

    public static RecyclerView A02(C1LC c1lc) {
        return ((C15711Ln) c1lc.A01).A00;
    }

    public static void A03(View view, C1LC c1lc) {
        c1lc.A02.add(view);
        C15711Ln c15711Ln = (C15711Ln) c1lc.A01;
        C1L6 c1l6 = C0S9.A0I(view).A01;
        if (c1l6 != null) {
            c1l6.onEnteredHiddenState(c15711Ln.A00);
        }
    }

    public static void A04(View view, C1LC c1lc) {
        if (c1lc.A02.remove(view)) {
            C15711Ln c15711Ln = (C15711Ln) c1lc.A01;
            C1L6 childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (childViewHolderInt != null) {
                childViewHolderInt.onLeftHiddenState(c15711Ln.A00);
            }
        }
    }

    public final void A09(View view, ViewGroup.LayoutParams layoutParams, int i, boolean z) {
        int childCount = i < 0 ? A02(this).getChildCount() : A00(this, i);
        this.A00.A05(childCount, z);
        if (z) {
            A03(view, this);
        }
        C15711Ln c15711Ln = (C15711Ln) this.A01;
        C1L6 c1l6 = C0S9.A0I(view).A01;
        if (c1l6 != null) {
            if (!c1l6.isTmpDetached() && !c1l6.shouldIgnore()) {
                throw AnonymousClass000.A09(AnonymousClass000.A0G(c15711Ln.A00.exceptionLabel(), AnonymousClass000.A0M(c1l6, "Called attach on a child which is not detached: ")));
            }
            c1l6.clearTmpDetachFlag();
        }
        c15711Ln.A00.attachViewToParent(view, childCount, layoutParams);
    }

    public C1LC(C1M7 c1m7) {
        this.A01 = c1m7;
    }

    private final View A07(int i) {
        return A02(this).getChildAt(i);
    }

    public final int A05() {
        return A02(this).getChildCount() - this.A02.size();
    }

    public final View A06(int i) {
        return A02(this).getChildAt(A00(this, i));
    }

    public final void A08(int i) {
        C1L6 c1l6;
        int A00 = A00(this, i);
        this.A00.A07(A00);
        RecyclerView A02 = A02(this);
        View childAt = A02.getChildAt(A00);
        if (childAt != null && (c1l6 = C0S9.A0I(childAt).A01) != null) {
            if (c1l6.isTmpDetached() && !c1l6.shouldIgnore()) {
                throw AnonymousClass000.A09(AnonymousClass000.A0G(A02.exceptionLabel(), AnonymousClass000.A0M(c1l6, "called detach on an already detached child ")));
            }
            c1l6.addFlags(C1L6.FLAG_TMP_DETACHED);
        }
        A02.detachViewFromParent(A00);
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A00.toString());
        A0L.append(", hidden list:");
        A0L.append(this.A02.size());
        return A0L.toString();
    }
}
