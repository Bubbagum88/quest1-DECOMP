package com.oculus.panelapp.socialandroidbackpanel;

import android.content.Context;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCDropdown;
import com.oculus.panelapp.socialandroidbackpanel.actions.BackPanelUserAction;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BackPanelPopupMenu {
    public Context mContext;
    public ApplicationInvitesLogger mLogger;
    public OCDropdown<BackPanelUserAction> mOCDropdown;
    public SocialAndroidBackPanelApp mPanelApp;

    public void dismissPopup() {
        this.mOCDropdown.dismiss();
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialandroidbackpanel-BackPanelPopupMenu, reason: not valid java name */
    public /* synthetic */ Object m758xa9ff9d3(Object obj) {
        ((BackPanelUserAction) obj).execute(this.mPanelApp, this.mContext, this.mLogger);
        return null;
    }

    public BackPanelPopupMenu(Context context, SocialAndroidBackPanelApp socialAndroidBackPanelApp, ApplicationInvitesLogger applicationInvitesLogger, List<BackPanelUserAction> list, View view) {
        this.mContext = context;
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mLogger = applicationInvitesLogger;
        HashMap A0p = AnonymousClass001.A0p();
        for (BackPanelUserAction backPanelUserAction : list) {
            C1Gd.A1O(backPanelUserAction, A0p, backPanelUserAction.getType().getActionStringID());
        }
        OCDropdown<BackPanelUserAction> oCDropdown = new OCDropdown<>(this.mContext);
        this.mOCDropdown = oCDropdown;
        oCDropdown.setItems(list);
        this.mOCDropdown.setTitleMap(A0p);
        OCDropdown<BackPanelUserAction> oCDropdown2 = this.mOCDropdown;
        oCDropdown2.setOnItemClick(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.BackPanelPopupMenu$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return BackPanelPopupMenu.this.m758xa9ff9d3(obj);
            }
        });
        oCDropdown2.setEventHandler(this.mPanelApp);
        oCDropdown2.toggle(view, false);
    }
}
