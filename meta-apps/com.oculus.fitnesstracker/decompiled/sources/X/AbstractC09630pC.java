package X;

import android.content.Context;
import android.graphics.Rect;
import android.view.MenuItem;
import android.view.View;
import android.widget.AdapterView;
import android.widget.FrameLayout;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;

/* renamed from: X.0pC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09630pC implements InterfaceC10030pt, InterfaceC08650nM, AdapterView.OnItemClickListener {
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

    @Override // X.InterfaceC10030pt
    public final boolean A1j(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A2S(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final void A4S(Context context, C09460on c09460on) {
    }

    public final void A02(boolean z) {
        if (this instanceof ViewOnKeyListenerC09750pR) {
            ((ViewOnKeyListenerC09750pR) this).A0E.A01 = z;
        } else {
            ((ViewOnKeyListenerC09760pS) this).A0A = z;
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        ListAdapter listAdapter = (ListAdapter) adapterView.getAdapter();
        ListAdapter listAdapter2 = listAdapter;
        if (listAdapter instanceof HeaderViewListAdapter) {
            listAdapter2 = ((HeaderViewListAdapter) listAdapter2).getWrappedAdapter();
        }
        ((C09480op) listAdapter2).A00.A0J((MenuItem) listAdapter.getItem(i), this, this instanceof ViewOnKeyListenerC09760pS ? 4 : 0);
    }
}
