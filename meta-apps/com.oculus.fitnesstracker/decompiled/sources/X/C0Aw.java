package X;

import android.view.MenuItem;
import android.widget.PopupMenu;
import com.facebook.react.bridge.Callback;

/* renamed from: X.0Aw, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Aw implements PopupMenu.OnDismissListener, PopupMenu.OnMenuItemClickListener {
    public boolean A00 = false;
    public final Callback A01;

    @Override // android.widget.PopupMenu.OnDismissListener
    public final void onDismiss(PopupMenu popupMenu) {
        if (this.A00) {
            return;
        }
        AnonymousClass001.A0W(this.A01, "dismissed");
        this.A00 = true;
    }

    @Override // android.widget.PopupMenu.OnMenuItemClickListener
    public final boolean onMenuItemClick(MenuItem menuItem) {
        if (this.A00) {
            return false;
        }
        this.A01.invoke("itemSelected", Integer.valueOf(menuItem.getOrder()));
        this.A00 = true;
        return true;
    }

    public C0Aw(Callback callback) {
        this.A01 = callback;
    }
}
