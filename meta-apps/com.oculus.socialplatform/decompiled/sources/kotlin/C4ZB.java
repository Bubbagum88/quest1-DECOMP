package kotlin;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.4ZB, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4ZB {
    public int A00;
    public int A02;
    public int A03;
    public int A05;
    public int A06;
    public boolean A07;
    public int A09;
    public int A0A;
    public boolean A08 = true;
    public int A01 = 0;
    public int A04 = 0;
    public List<C4Y1> A0B = null;

    public static final void A00(View view, C4ZB c4zb) {
        int i;
        int layoutPosition;
        int size = c4zb.A0B.size();
        View view2 = null;
        int i2 = Integer.MAX_VALUE;
        int i3 = 0;
        while (true) {
            if (i3 < size) {
                View view3 = c4zb.A0B.get(i3).itemView;
                C4YY A0B = C17194Xx.A0B(view3);
                if (view3 != view) {
                    C4Y1 c4y1 = A0B.A01;
                    if (!AnonymousClass001.A1O(c4y1.mFlags & 8) && (layoutPosition = (c4y1.getLayoutPosition() - c4zb.A09) * c4zb.A0A) >= 0 && layoutPosition < i2) {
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
        i = C17194Xx.A0B(view2).A01.getLayoutPosition();
        c4zb.A09 = i;
    }

    public final View A01(C4Y0 c4y0) {
        List<C4Y1> list = this.A0B;
        if (list == null) {
            View view = c4y0.A07(this.A09, RecyclerView.FOREVER_NS).itemView;
            this.A09 += this.A0A;
            return view;
        }
        int size = list.size();
        for (int i = 0; i < size; i++) {
            View view2 = this.A0B.get(i).itemView;
            C4Y1 c4y1 = C17194Xx.A0B(view2).A01;
            if (!AnonymousClass001.A1O(c4y1.mFlags & 8) && this.A09 == c4y1.getLayoutPosition()) {
                A00(view2, this);
                return view2;
            }
        }
        return null;
    }
}
