package X;

import android.content.Context;
import android.view.ActionProvider;

/* renamed from: X.0og, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ActionProviderVisibilityListenerC09390og extends C09340ob implements ActionProvider.VisibilityListener {
    public C07U A00;
    public final /* synthetic */ MenuItemC09350oc A01;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ActionProviderVisibilityListenerC09390og(Context context, ActionProvider actionProvider, MenuItemC09350oc menuItemC09350oc) {
        super(context, actionProvider, menuItemC09350oc);
        this.A01 = menuItemC09350oc;
    }

    @Override // android.view.ActionProvider.VisibilityListener
    public final void onActionProviderVisibilityChanged(boolean z) {
        C07U c07u = this.A00;
        if (c07u != null) {
            C09460on c09460on = ((C09450om) c07u).A00.A0B;
            c09460on.A0B = true;
            c09460on.A0E(true);
        }
    }
}
