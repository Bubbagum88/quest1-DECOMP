package X;

import android.content.Context;
import android.util.SparseBooleanArray;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.2Ik, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ik implements C2P1 {
    public Context A00;
    public LayoutInflater A01;
    public C2S8 A02;
    public C2SH A03;
    public C46802Mo A04;
    public final SparseBooleanArray A06 = new SparseBooleanArray();
    public final C2OZ A05 = new C2S8() { // from class: X.2OZ
    };

    /* JADX WARN: Type inference failed for: r0v2, types: [X.2OZ] */
    public C2Ik(Context context) {
        this.A00 = context;
        this.A01 = LayoutInflater.from(context);
    }

    /* JADX WARN: Type inference failed for: r0v5, types: [X.2Mo] */
    @Override // X.C2P1
    public final boolean AHT(final C2JL c2jl) {
        if (c2jl.hasVisibleItems()) {
            C2JL c2jl2 = c2jl;
            while (c2jl2.A00 != null) {
                c2jl2 = (C2JL) c2jl2.A00;
            }
            MenuItem item = c2jl2.getItem();
            ViewGroup viewGroup = (ViewGroup) this.A03;
            if (viewGroup != null) {
                int childCount = viewGroup.getChildCount();
                int i = 0;
                while (true) {
                    if (i >= childCount) {
                        break;
                    }
                    final View childAt = viewGroup.getChildAt(i);
                    if ((childAt instanceof C2SE) && null == item) {
                        if (childAt != null) {
                            c2jl.getItem().getItemId();
                            int size = c2jl.size();
                            for (int i2 = 0; i2 < size; i2++) {
                                MenuItem item2 = c2jl.getItem(i2);
                                if (item2.isVisible() && item2.getIcon() != null) {
                                    break;
                                }
                            }
                            this.A04 = new C2P2(childAt, c2jl) { // from class: X.2Mo
                            };
                            return true;
                        }
                    } else {
                        i++;
                    }
                }
            }
        }
        return false;
    }
}
