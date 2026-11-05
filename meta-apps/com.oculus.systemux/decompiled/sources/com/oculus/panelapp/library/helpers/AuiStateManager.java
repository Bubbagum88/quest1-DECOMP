package com.oculus.panelapp.library.helpers;

import com.oculus.vrshell.util.AppStateUtil;
import java.util.HashMap;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: AuiStateManager.kt */
@Metadata
/* loaded from: classes2.dex */
public final class AuiStateManager {
    private boolean isBarPinnedAppsMaxed;

    @NotNull
    private final Map<String, Boolean> appsPinnedToAUIBar = new HashMap();

    @NotNull
    private final Map<String, Boolean> appsInRecentsAUI = new HashMap();

    @NotNull
    private final AppStateUtil.AppStateObserver appStateObserver = new AppStateUtil.AppStateObserver() { // from class: com.oculus.panelapp.library.helpers.AuiStateManager$appStateObserver$1
        @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
        public void onAppRunningStateChanged(@NotNull String packageName, boolean z) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
        }

        @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
        public void onPinnedAppStateShouldChange(@NotNull String packageName, boolean z) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
        }

        @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
        public void onRecentAppStateShouldChange(@NotNull String packageName, boolean z) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
        }

        @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
        public void onPinnedAppStateChanged(@NotNull String packageName, boolean z, boolean z2) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            this.this$0.isBarPinnedAppsMaxed = z2;
            this.this$0.appsPinnedToAUIBar.put(packageName, Boolean.valueOf(z));
        }

        @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
        public void onRecentAppStateChanged(@NotNull String packageName, boolean z) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            this.this$0.appsInRecentsAUI.put(packageName, Boolean.valueOf(z));
        }
    };

    public AuiStateManager() {
        AppStateUtil.addAppStateObserver(this.appStateObserver);
    }

    public final boolean isBarPinnedAppsMaxed() {
        return this.isBarPinnedAppsMaxed;
    }

    public final boolean isAppPinnedToAUI(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Boolean bool = this.appsPinnedToAUIBar.get(packageName);
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    public final boolean isAppInRecentsAUI(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Boolean bool = this.appsInRecentsAUI.get(packageName);
        if (bool != null) {
            return bool.booleanValue();
        }
        return false;
    }

    public final void destroy() {
        AppStateUtil.removeAppStateObserver(this.appStateObserver);
    }
}
