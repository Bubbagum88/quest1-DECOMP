package com.oculus.panelapp.settings.sections;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.guardian.GuardianCouchDeskHelper;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsVirtualWorkspaceDeskSection extends SettingsSection {
    private final Context mContext;
    private GuardianCouchDeskHelper mGuardianCouchDeskHelper;
    private final SettingsPanelApp mPanelApp;
    private final SettingsLogger mSettingsLogger;

    public SettingsVirtualWorkspaceDeskSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.VIRTUAL_WORKSPACE_DESK, context);
        this.mPanelApp = settingsPanelApp;
        this.mContext = context;
        this.mSettingsLogger = this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger();
        this.mGuardianCouchDeskHelper = new GuardianCouchDeskHelper(context, settingsPanelApp);
        ArrayList arrayList = new ArrayList();
        arrayList.add(this.mGuardianCouchDeskHelper.getDeskCreationButton(context, SettingsItemMetaData.WORKSPACE_DESK_CREATION));
        addSettingsItems(arrayList);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mGuardianCouchDeskHelper.destroy();
    }
}
