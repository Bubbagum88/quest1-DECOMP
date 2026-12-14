package X;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.KeyEvent;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;
import androidx.appcompat.view.menu.ListMenuItemView;

/* renamed from: X.1HK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HK extends C1HJ {
    public C1HN A00;
    public MenuItem A01;
    public final int A02;
    public final int A03;

    @Override // X.C1HJ, android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        int i;
        int pointToPosition;
        int i2;
        if (this.A00 != null) {
            ListAdapter adapter = getAdapter();
            if (adapter instanceof HeaderViewListAdapter) {
                HeaderViewListAdapter headerViewListAdapter = (HeaderViewListAdapter) adapter;
                i = headerViewListAdapter.getHeadersCount();
                adapter = headerViewListAdapter.getWrappedAdapter();
            } else {
                i = 0;
            }
            C1HH c1hh = (C1HH) adapter;
            C1H7 c1h7 = null;
            if (motionEvent.getAction() != 10 && (pointToPosition = pointToPosition((int) motionEvent.getX(), (int) motionEvent.getY())) != -1 && (i2 = pointToPosition - i) >= 0 && i2 < c1hh.getCount()) {
                c1h7 = c1hh.getItem(i2);
            }
            MenuItem menuItem = this.A01;
            if (menuItem != c1h7) {
                C1H8 c1h8 = c1hh.A00;
                if (menuItem != null) {
                    this.A00.A4Y(menuItem, c1h8);
                }
                this.A01 = c1h7;
                if (c1h7 != null) {
                    this.A00.A4X(c1h7, c1h8);
                }
            }
        }
        return super.onHoverEvent(motionEvent);
    }

    public void setHoverListener(C1HN c1hn) {
        this.A00 = c1hn;
    }

    public C1HK(Context context, boolean z) {
        super(context, z);
        if (1 == C0S9.A0A(context).getLayoutDirection()) {
            this.A02 = 21;
            this.A03 = 22;
        } else {
            this.A02 = 22;
            this.A03 = 21;
        }
    }

    @Override // android.widget.ListView, android.widget.AbsListView, android.view.View, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        ListMenuItemView listMenuItemView = (ListMenuItemView) getSelectedView();
        if (listMenuItemView != null) {
            if (i == this.A02) {
                if (listMenuItemView.isEnabled() && listMenuItemView.A03.hasSubMenu()) {
                    performItemClick(listMenuItemView, getSelectedItemPosition(), getSelectedItemId());
                }
                return true;
            }
            if (i == this.A03) {
                setSelection(-1);
                ListAdapter adapter = getAdapter();
                if (adapter instanceof HeaderViewListAdapter) {
                    adapter = ((HeaderViewListAdapter) adapter).getWrappedAdapter();
                }
                ((C1HH) adapter).A00.A0E(false);
                return true;
            }
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // X.C1HJ, android.widget.AbsListView
    public /* bridge */ /* synthetic */ void setSelector(Drawable drawable) {
        super.setSelector(drawable);
    }
}
