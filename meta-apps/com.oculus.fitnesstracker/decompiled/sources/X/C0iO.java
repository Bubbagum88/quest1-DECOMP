package X;

import android.view.View;
import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.0iO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0iO {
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
    public List A0B = null;

    public static final void A00(View view, C0iO c0iO) {
        int i;
        int layoutPosition;
        int size = c0iO.A0B.size();
        View view2 = null;
        int i2 = Integer.MAX_VALUE;
        int i3 = 0;
        while (true) {
            if (i3 < size) {
                View view3 = ((AbstractC06960gs) c0iO.A0B.get(i3)).itemView;
                C07150hI A0Q = C06910gm.A0Q(view3);
                if (view3 != view) {
                    AbstractC06960gs abstractC06960gs = A0Q.A01;
                    if (!AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) && (layoutPosition = (abstractC06960gs.getLayoutPosition() - c0iO.A09) * c0iO.A0A) >= 0 && layoutPosition < i2) {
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
        i = C06910gm.A0Q(view2).A01.getLayoutPosition();
        c0iO.A09 = i;
    }

    public final View A01(C06940gq c06940gq) {
        List list = this.A0B;
        if (list == null) {
            View view = c06940gq.A07(this.A09, RecyclerView.FOREVER_NS).itemView;
            this.A09 += this.A0A;
            return view;
        }
        int size = list.size();
        for (int i = 0; i < size; i++) {
            View view2 = ((AbstractC06960gs) this.A0B.get(i)).itemView;
            AbstractC06960gs abstractC06960gs = C06910gm.A0Q(view2).A01;
            if (!AnonymousClass000.A1P(abstractC06960gs.mFlags & 8) && this.A09 == abstractC06960gs.getLayoutPosition()) {
                A00(view2, this);
                return view2;
            }
        }
        return null;
    }
}
