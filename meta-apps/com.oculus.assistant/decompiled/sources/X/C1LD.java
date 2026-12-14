package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import java.util.ArrayList;

/* renamed from: X.1LD, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LD {
    public final int A04;
    public final /* synthetic */ StaggeredGridLayoutManager A05;
    public ArrayList A03 = AnonymousClass000.A0R();
    public int A01 = RecyclerView.UNDEFINED_DURATION;
    public int A00 = RecyclerView.UNDEFINED_DURATION;
    public int A02 = 0;

    public final View A07(int i, int i2) {
        View view = null;
        ArrayList arrayList = this.A03;
        int size = arrayList.size();
        int i3 = size - 1;
        if (i2 != -1) {
            while (i3 >= 0) {
                View view2 = (View) arrayList.get(i3);
                StaggeredGridLayoutManager staggeredGridLayoutManager = this.A05;
                if (staggeredGridLayoutManager.A0D && C1L1.A02(view2) >= i) {
                    break;
                }
                if (!staggeredGridLayoutManager.A0D && C1L1.A02(view2) <= i) {
                    return view;
                }
                if (!view2.hasFocusable()) {
                    break;
                }
                i3--;
                view = view2;
            }
        } else {
            int i4 = 0;
            while (i4 < size) {
                View view3 = (View) arrayList.get(i4);
                StaggeredGridLayoutManager staggeredGridLayoutManager2 = this.A05;
                if ((staggeredGridLayoutManager2.A0D && C1L1.A02(view3) <= i) || ((!staggeredGridLayoutManager2.A0D && C1L1.A02(view3) >= i) || !view3.hasFocusable())) {
                    break;
                }
                i4++;
                view = view3;
            }
        }
        return view;
    }

    public C1LD(StaggeredGridLayoutManager staggeredGridLayoutManager, int i) {
        this.A05 = staggeredGridLayoutManager;
        this.A04 = i;
    }

    private final int A00(int i, int i2) {
        C1LO c1lo = this.A05.A06;
        int A03 = c1lo.A03();
        int A01 = c1lo.A01();
        int i3 = i2 > i ? 1 : -1;
        while (i != i2) {
            View view = (View) this.A03.get(i);
            int A08 = c1lo.A08(view);
            int A05 = c1lo.A05(view);
            boolean z = A08 <= A01;
            boolean z2 = A05 >= A03;
            if (z && z2 && (A08 < A03 || A05 > A01)) {
                return C1L1.A02(view);
            }
            i += i3;
        }
        return -1;
    }

    public static final void A01(C1LD c1ld) {
        ArrayList arrayList = c1ld.A03;
        View view = (View) arrayList.get(arrayList.size() - 1);
        view.getLayoutParams();
        c1ld.A00 = c1ld.A05.A06.A05(view);
    }

    public static final void A02(C1LD c1ld) {
        View view = (View) c1ld.A03.get(0);
        view.getLayoutParams();
        c1ld.A01 = c1ld.A05.A06.A08(view);
    }

    public final int A03() {
        return this.A05.A0D ? A00(this.A03.size() - 1, -1) : A00(0, this.A03.size());
    }

    public final int A04() {
        return this.A05.A0D ? A00(0, this.A03.size()) : A00(this.A03.size() - 1, -1);
    }

    public final int A05(int i) {
        int i2 = this.A00;
        if (i2 != Integer.MIN_VALUE) {
            return i2;
        }
        if (this.A03.size() == 0) {
            return i;
        }
        A01(this);
        return this.A00;
    }

    public final int A06(int i) {
        int i2 = this.A01;
        if (i2 != Integer.MIN_VALUE) {
            return i2;
        }
        if (this.A03.size() == 0) {
            return i;
        }
        A02(this);
        return this.A01;
    }

    public final void A08() {
        this.A03.clear();
        this.A01 = RecyclerView.UNDEFINED_DURATION;
        this.A00 = RecyclerView.UNDEFINED_DURATION;
        this.A02 = 0;
    }
}
