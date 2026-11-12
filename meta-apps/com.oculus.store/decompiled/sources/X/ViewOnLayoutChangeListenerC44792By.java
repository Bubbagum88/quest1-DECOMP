package X;

import android.view.View;

/* renamed from: X.2By, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ViewOnLayoutChangeListenerC44792By implements View.OnLayoutChangeListener {
    public C29M A00;

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        C29M c29m;
        C12060fs.A0P(view, 0);
        C29M c29m2 = this.A00;
        if (c29m2 == null || !c29m2.getRemoveClippedSubviews() || (c29m = this.A00) == null) {
            return;
        }
        c29m.updateSubviewClipStatus(view);
    }
}
