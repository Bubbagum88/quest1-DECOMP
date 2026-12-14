package com.oculus.panelapp.socialsettings.views;

import com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp;
import java.util.ArrayList;
import java.util.List;
import kotlin.C2PO;
import kotlin.C2RM;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006H\u0014¨\u0006\b"}, d2 = {"Lcom/oculus/panelapp/socialsettings/views/SocialSettingsMessengerSideNavAdapter;", "Lcom/oculus/panelapp/socialsettings/views/SocialSettingsSideNavAdapter;", "panelApp", "Lcom/oculus/panelapp/socialsettings/SocialSettingsTabletPanelApp;", "(Lcom/oculus/panelapp/socialsettings/SocialSettingsTabletPanelApp;)V", "getSideNavItems", "", "Lcom/oculus/panelapp/socialsettings/views/SocialSettingsSideNavItem;", "arvr.apps.SystemUX.PanelApps.SocialSettings.socialsettings_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SocialSettingsMessengerSideNavAdapter extends SocialSettingsSideNavAdapter {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SocialSettingsMessengerSideNavAdapter(@NotNull SocialSettingsTabletPanelApp socialSettingsTabletPanelApp) {
        super(socialSettingsTabletPanelApp);
        C2PO.A0K(socialSettingsTabletPanelApp, 1);
    }

    @Override // com.oculus.panelapp.socialsettings.views.SocialSettingsSideNavAdapter
    @NotNull
    public List<SocialSettingsSideNavItem> getSideNavItems() {
        boolean isSmartComposeEnabled = this.mPanelApp.mDeviceConfigProvider.isSmartComposeEnabled();
        boolean isSmartReplyEnabled = this.mPanelApp.mDeviceConfigProvider.isSmartReplyEnabled();
        ArrayList A06 = C2RM.A06(SocialSettingsSideNavItem.ACTIVE_STATUS, SocialSettingsSideNavItem.NOTIFICATIONS, SocialSettingsSideNavItem.PRIVACY);
        if (isSmartComposeEnabled || isSmartReplyEnabled) {
            A06.add(SocialSettingsSideNavItem.FEATURES);
        }
        A06.add(SocialSettingsSideNavItem.MESSENGER_ACCOUNT);
        return A06;
    }
}
