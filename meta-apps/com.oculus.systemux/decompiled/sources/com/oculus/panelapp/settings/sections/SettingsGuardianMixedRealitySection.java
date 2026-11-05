package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.guardian.GuardianCouchDeskHelper;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGuardianMixedRealitySection extends SettingsSection {
    private final Context mContext;
    private GuardianCouchDeskHelper mGuardianCouchDeskHelper;
    private final SettingsPanelApp mPanelApp;
    private final SettingsLogger mSettingsLogger;

    public SettingsGuardianMixedRealitySection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.GUARDIAN_MIXED_REALITY, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mGuardianCouchDeskHelper = new GuardianCouchDeskHelper(context, settingsPanelApp);
        ArrayList arrayList = new ArrayList(7);
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_mixed_reality_heading_text).withBody(R.string.settings_mixed_reality_heading_subtitle));
        arrayList.add(this.mGuardianCouchDeskHelper.getDeskCreationButton(context, SettingsItemMetaData.MIXED_REALITY_GUARDIAN_DESK_CREATION));
        arrayList.add(this.mGuardianCouchDeskHelper.getCouchCreationButton(context));
        addSettingsItems(arrayList);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public boolean isVisible() {
        return SettingsSectionUtil.isSettingsGuardianVisible(this.mPanelApp);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mGuardianCouchDeskHelper.destroy();
    }
}
