package com.oculus.panelapp.settings.sections;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.accessibility.hearing.AudioBalanceSettingsItem;
import com.oculus.panelapp.settings.sections.accessibility.hearing.MonoAudioSettingsItem;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsNavigationActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsHearingSection extends SettingsSection {
    private Context mContext;
    private SettingsPanelApp mPanelApp;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsHearingSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.HEARING, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(1);
        arrayList.add(getCaptionSection(context, settingsPanelApp));
        SettingsProvider settingsProvider = this.mSettingsProvider;
        if (settingsProvider != null) {
            arrayList.add(MonoAudioSettingsItem.get(context, settingsProvider));
            arrayList.add(AudioBalanceSettingsItem.get(context, this.mSettingsProvider));
        }
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getCaptionSection(Context context, SettingsPanelApp settingsPanelApp) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.HEARING_CAPTIONING).withDeviceConfigs(SystemUXDeviceConfig.ACCESSIBILITY_CLOSED_CAPTIONS).withSettingsActionType(new SettingsNavigationActionType.Builder().withSystemUXRoute(settingsPanelApp, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_CAPTIONS_URI).isInternal(true));
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
