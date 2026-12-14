package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.1LK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LK {
    public int A00;
    public boolean A02;
    public int A04;
    public int A05;
    public int A07;
    public int A08;
    public int A09;
    public int A0A;
    public boolean A03 = true;
    public int A06 = 0;
    public int A01 = 0;
    public List A0B = null;

    public static final void A00(View view, C1LK c1lk) {
        int i;
        int layoutPosition;
        int size = c1lk.A0B.size();
        View view2 = null;
        int i2 = Integer.MAX_VALUE;
        int i3 = 0;
        while (true) {
            if (i3 < size) {
                View view3 = ((C1L6) c1lk.A0B.get(i3)).itemView;
                C1LR A0I = C0S9.A0I(view3);
                if (view3 != view) {
                    C1L6 c1l6 = A0I.A01;
                    if (!AnonymousClass000.A0g(c1l6.mFlags & 8) && (layoutPosition = (c1l6.getLayoutPosition() - c1lk.A05) * c1lk.A07) >= 0 && layoutPosition < i2) {
                        view2 = view3;
                        if (layoutPosition == 0) {
                            break;
                        } else {
                            i2 = layoutPosition;
                        }
                    }
                }
                i3++;
            } else if (view2 == null) {
                i = -1;
            }
        }
        i = C0S9.A0I(view2).A01.getLayoutPosition();
        c1lk.A05 = i;
    }

    public final View A01(C1L2 c1l2) {
        List list = this.A0B;
        if (list == null) {
            View view = c1l2.A07(this.A05, RecyclerView.FOREVER_NS).itemView;
            this.A05 += this.A07;
            return view;
        }
        int size = list.size();
        for (int i = 0; i < size; i++) {
            View view2 = ((C1L6) this.A0B.get(i)).itemView;
            C1L6 c1l6 = C0S9.A0I(view2).A01;
            if (!AnonymousClass000.A0g(c1l6.mFlags & 8) && this.A05 == c1l6.getLayoutPosition()) {
                A00(view2, this);
                return view2;
            }
        }
        return null;
    }
}
