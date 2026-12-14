package X;

import android.content.Context;
import android.view.ActionProvider;

/* renamed from: X.1HB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HB extends C14631Gj implements ActionProvider.VisibilityListener {
    public C06v A00;
    public final /* synthetic */ MenuItemC14581Gc A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1HB(Context context, ActionProvider actionProvider, MenuItemC14581Gc menuItemC14581Gc) {
        super(context, actionProvider, menuItemC14581Gc);
        this.A01 = menuItemC14581Gc;
    }

    @Override // android.view.ActionProvider.VisibilityListener
    public final void onActionProviderVisibilityChanged(boolean z) {
        C06v c06v = this.A00;
        if (c06v != null) {
            C1H8 c1h8 = ((C1HD) c06v).A00.A0B;
            c1h8.A0B = true;
            c1h8.A0F(true);
        }
    }
}
