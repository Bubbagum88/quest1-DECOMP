package X;

import android.view.View;
import android.view.ViewGroup;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.0gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07000gw {
    public final InterfaceC07380hh A01;
    public final C0hM A00 = new C0hM();
    public final List A02 = AnonymousClass000.A0i();

    public static int A00(C07000gw c07000gw, int i) {
        if (i >= 0) {
            int childCount = A01(c07000gw).getChildCount();
            int i2 = i;
            while (i2 < childCount) {
                C0hM c0hM = c07000gw.A00;
                int A01 = i - (i2 - c0hM.A01(i2));
                if (A01 == 0) {
                    while (c0hM.A06(i2)) {
                        i2++;
                    }
                    return i2;
                }
                i2 += A01;
            }
        }
        return -1;
    }

    public static RecyclerView A01(C07000gw c07000gw) {
        return ((C07220hR) c07000gw.A01).A00;
    }

    public static void A02(View view, C07000gw c07000gw) {
        c07000gw.A02.add(view);
        C07220hR c07220hR = (C07220hR) c07000gw.A01;
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            childViewHolderInt.onEnteredHiddenState(c07220hR.A00);
        }
    }

    public static void A03(View view, C07000gw c07000gw) {
        if (c07000gw.A02.remove(view)) {
            C07220hR c07220hR = (C07220hR) c07000gw.A01;
            AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
            if (childViewHolderInt != null) {
                childViewHolderInt.onLeftHiddenState(c07220hR.A00);
            }
        }
    }

    public final void A0A(View view, ViewGroup.LayoutParams layoutParams, int i, boolean z) {
        int childCount = i < 0 ? A01(this).getChildCount() : A00(this, i);
        this.A00.A05(childCount, z);
        if (z) {
            A02(view, this);
        }
        C07220hR c07220hR = (C07220hR) this.A01;
        AbstractC06960gs childViewHolderInt = RecyclerView.getChildViewHolderInt(view);
        if (childViewHolderInt != null) {
            if (!childViewHolderInt.isTmpDetached() && !childViewHolderInt.shouldIgnore()) {
                StringBuilder A0h = AnonymousClass000.A0h("Called attach on a child which is not detached: ");
                A0h.append(childViewHolderInt);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(c07220hR.A00.exceptionLabel(), A0h));
            }
            childViewHolderInt.clearTmpDetachFlag();
        }
        c07220hR.A00.attachViewToParent(view, childCount, layoutParams);
    }

    public final String toString() {
        return C000200j.A08(this.A02.size(), this.A00.toString(), ", hidden list:");
    }

    public C07000gw(InterfaceC07380hh interfaceC07380hh) {
        this.A01 = interfaceC07380hh;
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
        C0hM c0hM = this.A00;
        if (c0hM.A06(indexOfChild)) {
            return -1;
        }
        return indexOfChild - c0hM.A01(indexOfChild);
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
        AbstractC06960gs abstractC06960gs;
        int A00 = A00(this, i);
        this.A00.A07(A00);
        RecyclerView A01 = A01(this);
        View childAt = A01.getChildAt(A00);
        if (childAt != null && (abstractC06960gs = C06910gm.A0Q(childAt).A01) != null) {
            if (abstractC06960gs.isTmpDetached() && !abstractC06960gs.shouldIgnore()) {
                StringBuilder A0h = AnonymousClass000.A0h("called detach on an already detached child ");
                A0h.append(abstractC06960gs);
                throw AnonymousClass000.A0E(AnonymousClass000.A0P(A01.exceptionLabel(), A0h));
            }
            abstractC06960gs.addFlags(AbstractC06960gs.FLAG_TMP_DETACHED);
        }
        A01.detachViewFromParent(A00);
    }
}
