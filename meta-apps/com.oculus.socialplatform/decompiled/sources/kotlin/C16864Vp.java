package kotlin;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.view.KeyEvent;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;
import androidx.annotation.RestrictTo;
import androidx.appcompat.view.menu.ListMenuItemView;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C16864Vp extends C49E {
    public C4X5 A00;
    public MenuItem A01;
    public final int A02;
    public final int A03;

    @Override // kotlin.C49E, android.view.View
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
            C16914Vx c16914Vx = (C16914Vx) adapter;
            C4UY c4uy = null;
            if (motionEvent.getAction() != 10 && (pointToPosition = pointToPosition((int) motionEvent.getX(), (int) motionEvent.getY())) != -1 && (i2 = pointToPosition - i) >= 0 && i2 < c16914Vx.getCount()) {
                c4uy = c16914Vx.getItem(i2);
            }
            MenuItem menuItem = this.A01;
            if (menuItem != c4uy) {
                C4UZ c4uz = c16914Vx.A00;
                if (menuItem != null) {
                    this.A00.A6J(menuItem, c4uz);
                }
                this.A01 = c4uy;
                if (c4uy != null) {
                    this.A00.A6I(c4uy, c4uz);
                }
            }
        }
        return super.onHoverEvent(motionEvent);
    }

    public void setHoverListener(C4X5 c4x5) {
        this.A00 = c4x5;
    }

    public C16864Vp(Context context, boolean z) {
        super(context, z);
        if (1 == C1Gd.A0C(context).getLayoutDirection()) {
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
                if (listMenuItemView.isEnabled() && listMenuItemView.A05.hasSubMenu()) {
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
                ((C16914Vx) adapter).A00.A0D(false);
                return true;
            }
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // kotlin.C49E, android.widget.AbsListView
    public /* bridge */ /* synthetic */ void setSelector(Drawable drawable) {
        super.setSelector(drawable);
    }
}
