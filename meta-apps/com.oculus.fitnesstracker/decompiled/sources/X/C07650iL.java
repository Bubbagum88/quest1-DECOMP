package X;

import android.view.View;
import androidx.recyclerview.widget.StaggeredGridLayoutManager;
import java.util.ArrayList;

/* renamed from: X.0iL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07650iL {
    public final int A04;
    public final /* synthetic */ StaggeredGridLayoutManager A05;
    public ArrayList A03 = AnonymousClass000.A0i();
    public int A01 = Integer.MIN_VALUE;
    public int A00 = Integer.MIN_VALUE;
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
                View view3 = (View) arrayList.get(i4);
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

    public C07650iL(StaggeredGridLayoutManager staggeredGridLayoutManager, int i) {
        this.A05 = staggeredGridLayoutManager;
        this.A04 = i;
    }

    private final int A00(int i, int i2) {
        StaggeredGridLayoutManager staggeredGridLayoutManager = this.A05;
        AbstractC07660iM abstractC07660iM = staggeredGridLayoutManager.A05;
        int A02 = abstractC07660iM.A02();
        int A00 = abstractC07660iM.A00();
        int i3 = i2 > i ? 1 : -1;
        while (i != i2) {
            View view = (View) this.A03.get(i);
            int A07 = abstractC07660iM.A07(view);
            int A04 = abstractC07660iM.A04(view);
            boolean A1W = C06910gm.A1W(A07, A00);
            boolean z = A04 >= A02;
            if (A1W && z && (A07 < A02 || A04 > A00)) {
                return staggeredGridLayoutManager.getPosition(view);
            }
            i += i3;
        }
        return -1;
    }

    public static final void A01(C07650iL c07650iL) {
        ArrayList arrayList = c07650iL.A03;
        View view = (View) arrayList.get(arrayList.size() - 1);
        view.getLayoutParams();
        c07650iL.A00 = c07650iL.A05.A05.A04(view);
    }

    public static final void A02(C07650iL c07650iL) {
        View view = (View) c07650iL.A03.get(0);
        view.getLayoutParams();
        c07650iL.A01 = c07650iL.A05.A05.A07(view);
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
