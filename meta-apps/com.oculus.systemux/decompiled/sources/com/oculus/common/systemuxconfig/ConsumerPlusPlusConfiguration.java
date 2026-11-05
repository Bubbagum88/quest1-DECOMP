package com.oculus.common.systemuxconfig;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ConsumerPlusPlusConfiguration extends SystemUXConfiguration {
    private static final String TAG = LoggingUtil.tag(ConsumerPlusPlusConfiguration.class);

    private ConsumerPlusPlusConfiguration(Builder builder) {
        super(builder.setAuiNotificationsTabVisible(true).setEnterLocalAccountModeSettingVisible(true).setMessengerNavigationButtonVisible(true).setSocialNavigationButtonVisible(true).setStoreLeftNavigationButtonVisible(true));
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
            return new ConsumerPlusPlusConfiguration(this);
        }

        @Override // com.oculus.common.systemuxconfig.SystemUXConfiguration.Builder
        protected void buildDefaultApps() {
            this.defaultApps.add(PolicyApp.FILE_MANAGER);
            this.defaultApps.add(PolicyApp.FILE_VIEWER);
            this.defaultApps.add(PolicyApp.SETTINGS);
            if (this.supportsDogfoodHub) {
                this.defaultApps.add(PolicyApp.DOGFOOD_HUB);
            }
            this.defaultApps.add(PolicyApp.HANDS_TUTORIAL);
            if (this.supportsFitAndFocus) {
                this.defaultApps.add(PolicyApp.FIT_AND_FOCUS_TUTORIAL);
            }
            if (this.isEventsAppTileInLibraryVisible) {
                this.defaultApps.add(PolicyApp.EVENTS);
            }
            super.setDefaultApps(this.defaultApps);
        }
    }
}
