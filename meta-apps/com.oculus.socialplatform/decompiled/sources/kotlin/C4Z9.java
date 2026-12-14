package kotlin;

import android.view.View;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import java.util.ArrayList;

/* renamed from: X.4Z9, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4Z9 {
    public final int A04;
    public final /* synthetic */ StaggeredGridLayoutManager A05;
    public ArrayList<View> A03 = AnonymousClass001.A0m();
    public int A01 = Integer.MIN_VALUE;
    public int A00 = Integer.MIN_VALUE;
    public int A02 = 0;

    public final View A07(int i, int i2) {
        View view = null;
        ArrayList<View> arrayList = this.A03;
        int size = arrayList.size();
        int i3 = size - 1;
        if (i2 != -1) {
            while (i3 >= 0) {
                View view2 = arrayList.get(i3);
                StaggeredGridLayoutManager staggeredGridLayoutManager = this.A05;
                if (staggeredGridLayoutManager.A0C && staggeredGridLayoutManager.getPosition(view2) >= i) {
                    break;
                }
                if (!staggeredGridLayoutManager.A0C && staggeredGridLayoutManager.getPosition(view2) <= i) {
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
                View view3 = arrayList.get(i4);
                StaggeredGridLayoutManager staggeredGridLayoutManager2 = this.A05;
                if ((staggeredGridLayoutManager2.A0C && staggeredGridLayoutManager2.getPosition(view3) <= i) || ((!staggeredGridLayoutManager2.A0C && staggeredGridLayoutManager2.getPosition(view3) >= i) || !view3.hasFocusable())) {
                    break;
                }
                i4++;
                view = view3;
            }
        }
        return view;
    }

    public C4Z9(StaggeredGridLayoutManager staggeredGridLayoutManager, int i) {
        this.A05 = staggeredGridLayoutManager;
        this.A04 = i;
    }

    private final int A00(int i, int i2) {
        StaggeredGridLayoutManager staggeredGridLayoutManager = this.A05;
        C4Z5 c4z5 = staggeredGridLayoutManager.A05;
        int A05 = c4z5.A05();
        int A02 = c4z5.A02();
        int i3 = i2 > i ? 1 : -1;
        while (i != i2) {
            View view = this.A03.get(i);
            int A0B = c4z5.A0B(view);
            int A08 = c4z5.A08(view);
            boolean z = A0B <= A02;
            boolean z2 = A08 >= A05;
            if (z && z2 && (A0B < A05 || A08 > A02)) {
                return staggeredGridLayoutManager.getPosition(view);
            }
            i += i3;
        }
        return -1;
    }

    public static final void A01(C4Z9 c4z9) {
        ArrayList<View> arrayList = c4z9.A03;
        View view = arrayList.get(arrayList.size() - 1);
        view.getLayoutParams();
        c4z9.A00 = c4z9.A05.A05.A08(view);
    }

    public static final void A02(C4Z9 c4z9) {
        View view = c4z9.A03.get(0);
        view.getLayoutParams();
        c4z9.A01 = c4z9.A05.A05.A0B(view);
    }

    public final int A03() {
        return this.A05.A0C ? A00(this.A03.size() - 1, -1) : A00(0, this.A03.size());
    }

    public final int A04() {
        return this.A05.A0C ? A00(0, this.A03.size()) : A00(this.A03.size() - 1, -1);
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
        this.A01 = Integer.MIN_VALUE;
        this.A00 = Integer.MIN_VALUE;
        this.A02 = 0;
    }
}
