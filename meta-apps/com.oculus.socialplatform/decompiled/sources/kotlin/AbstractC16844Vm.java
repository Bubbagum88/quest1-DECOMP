package kotlin;

import android.content.Context;
import android.graphics.Rect;
import android.view.MenuItem;
import android.view.View;
import android.widget.AdapterView;
import android.widget.FrameLayout;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.4Vm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16844Vm implements C4Ug, C4Uk, AdapterView.OnItemClickListener {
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

    @Override // kotlin.C4Ug
    public final boolean A1w(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final boolean A2X(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final void A4z(@NonNull Context context, @Nullable C4UZ c4uz) {
    }

    public final void A02(boolean z) {
        if (this instanceof ViewOnKeyListenerC16874Vq) {
            ((ViewOnKeyListenerC16874Vq) this).A0E.A01 = z;
        } else {
            ((ViewOnKeyListenerC16884Vr) this).A0A = z;
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
        ListAdapter listAdapter = (ListAdapter) adapterView.getAdapter();
        ListAdapter listAdapter2 = listAdapter;
        if (listAdapter instanceof HeaderViewListAdapter) {
            listAdapter2 = ((HeaderViewListAdapter) listAdapter2).getWrappedAdapter();
        }
        ((C16914Vx) listAdapter2).A00.A0J((MenuItem) listAdapter.getItem(i), this, this instanceof ViewOnKeyListenerC16884Vr ? 4 : 0);
    }
}
