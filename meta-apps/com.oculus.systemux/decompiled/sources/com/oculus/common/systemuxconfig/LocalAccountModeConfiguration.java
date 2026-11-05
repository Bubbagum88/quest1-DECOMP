package com.oculus.common.systemuxconfig;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LocalAccountModeConfiguration extends SystemUXConfiguration {
    private static final String TAG = LoggingUtil.tag(LocalAccountModeConfiguration.class);

    private LocalAccountModeConfiguration(Builder builder) {
        super(builder.setAuiNotificationsTabVisible(true).setBrowserAppTileInLibraryVisible(true).setCastingButtonVisible(false).setGetMoreAppsButtonInLibraryVisible(false).setEventsAppTileInLibraryVisible(false).setExitLocalAccountModeSettingVisible(true).setExploreAppTileInLibraryVisible(false).setLAMHeaderVisible(true).setOCMSFetchAppsEnabled(false).setOnlinePresenceDotVisible(false).setOnlyDisplayInstalledAppsInLibraryEnabled(true).setPermitMultiUserAccountsUIEnabled(false).setProfileNavigationButtonVisible(false).setShowLimitedLocalUserPrivacySettings(true).setShowLimitedLocalUserSelfVRProfileContent(true).setStoreAppTileInLibraryVisible(false).setTvAppTileInLibraryVisible(false).setUserLoginInfoAvailable(false).setSettingsCaptureVisible(false).setVoiceCommandUIEnabled(false));
        Log.i(TAG, "Setting SystemUX Configuration and Policy Settings.");
    }

    public static SystemUXConfiguration.Builder builder() {
        return new Builder();
    }

    public static class Builder extends SystemUXConfiguration.Builder {
        private final List<PolicyApp> defaultApps = new ArrayList();

        @Override // com.oculus.common.systemuxconfig.SystemUXConfiguration.Builder
        public SystemUXConfiguration build() {
            buildDefaultApps();
            return new LocalAccountModeConfiguration(this);
        }

        @Override // com.oculus.common.systemuxconfig.SystemUXConfiguration.Builder
        protected void buildDefaultApps() {
            this.defaultApps.add(PolicyApp.FILE_MANAGER);
            this.defaultApps.add(PolicyApp.FILE_VIEWER);
            this.defaultApps.add(PolicyApp.HANDS_TUTORIAL);
            if (this.supportsFitAndFocus) {
                this.defaultApps.add(PolicyApp.FIT_AND_FOCUS_TUTORIAL);
            }
            this.defaultApps.add(PolicyApp.SETTINGS);
            super.setDefaultApps(this.defaultApps);
        }
    }
}
