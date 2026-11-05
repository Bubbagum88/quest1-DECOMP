package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterLauncher;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsDeviceAccountsCenterSection extends SettingsSection {
    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
    }

    @Initializer
    public SettingsDeviceAccountsCenterSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.DEVICE_ACCOUNTS_CENTER, context);
        AccountsCenterLauncher.openAccountsCenter(context, Boolean.valueOf(DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.FX_XPLAT_REACT_ACCOUNTS_CENTER)));
        settingsPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_GRID_URI);
    }
}
