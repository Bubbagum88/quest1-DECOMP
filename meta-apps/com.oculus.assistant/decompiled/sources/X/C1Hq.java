package X;

import android.content.Context;
import android.graphics.Rect;
import android.view.MenuItem;
import android.view.View;
import android.widget.AdapterView;
import android.widget.FrameLayout;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;

/* renamed from: X.1Hq, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Hq implements C1HC, InterfaceC15151Iu, AdapterView.OnItemClickListener {
    public Rect A00;

    public static int A00(Context context, ListAdapter listAdapter, int i) {
        FrameLayout frameLayout = null;
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(0, 0);
        int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(0, 0);
        int count = listAdapter.getCount();
        View view = null;
        int i2 = 0;
        int i3 = 0;
        for (int i4 = 0; i4 < count; i4++) {
            int itemViewType = listAdapter.getItemViewType(i4);
            if (itemViewType != i3) {
                view = null;
                i3 = itemViewType;
            }
            if (frameLayout == null) {
                frameLayout = new FrameLayout(context);
            }
            view = listAdapter.getView(i4, view, frameLayout);
            view.measure(makeMeasureSpec, makeMeasureSpec2);
            int measuredWidth = view.getMeasuredWidth();
            if (measuredWidth >= i) {
                return i;
            }
            if (measuredWidth > i2) {
                i2 = measuredWidth;
            }
        }
        return i2;
    }

    @Override // X.C1HC
    public final boolean A1Y(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    @Override // X.C1HC
    public final boolean A1z(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    @Override // X.C1HC
    public final void A3W(Context context, C1H8 c1h8) {
    }

    public final void A02(boolean z) {
        if (this instanceof ViewOnKeyListenerC14931Ht) {
            ((ViewOnKeyListenerC14931Ht) this).A0E.A01 = z;
        } else {
            ((ViewOnKeyListenerC14921Hs) this).A0A = z;
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        ListAdapter listAdapter = (ListAdapter) adapterView.getAdapter();
        ListAdapter listAdapter2 = listAdapter;
        if (listAdapter instanceof HeaderViewListAdapter) {
            listAdapter2 = ((HeaderViewListAdapter) listAdapter2).getWrappedAdapter();
        }
        ((C1HH) listAdapter2).A00.A0K((MenuItem) listAdapter.getItem(i), this, this instanceof ViewOnKeyListenerC14921Hs ? 4 : 0);
    }
}
