package com.oculus.panelapp.anytimeui.bar.apps;

import android.content.Context;
import android.content.pm.PackageManager;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.library.model.App;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.BR;
import com.oculus.panelapp.anytimeui.bar.apps.BarItem;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsView;
import com.oculus.panelapp.anytimeui.bar.apps.logging.DynamicAppsRecyclerViewLogger;
import com.oculus.panelapp.anytimeui.bar.models.BarFakeAppData;
import com.oculus.panelapp.anytimeui.nux.OnboardingTutorial;
import com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.util.AppStateUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.ranges.RangesKt;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;

/* compiled from: DynamicAppsViewModel.kt */
@Metadata
/* loaded from: classes.dex */
public final class DynamicAppsViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final String APPS_PINNED_PREF_KEY = "aui_bar_apps_pinned";

    @NotNull
    public static final String APP_HISTORY_PREF_KEY = "aui_bar_apps_history";
    public static final int MAX_PINNED_APPS = 5;
    public static final int MAX_RECENT_APPS = 3;
    public static final int MAX_RECENT_APPS_IA = 4;
    public static final int MAX_SAVED_APPS = 10;

    @NotNull
    public static final String PINNED_SECTION = "pinned";

    @NotNull
    public static final String RECENT_SECTION = "recent";
    private final boolean appRequiresLogin;
    private AppStateUtil.AppStateObserver appStateObserver;

    @NotNull
    private final List<String> appsSuppressedFromBar;

    @NotNull
    private final Context context;

    @Nullable
    private HashMap<String, AppPanelData> currentAppPanelData;

    @NotNull
    private String currentDragPackage;

    @Nullable
    private OnboardingTutorial.Step currentTutorialStep;
    private boolean destinationUIPaused;

    @NotNull
    private final BarItem divider;
    private final DynamicAppsUtil dynamicAppsUtil;

    @Nullable
    private BarAppItem evictedAppItem;
    private boolean isTutorialActive;

    @NotNull
    private final BarAppItem libraryAppItem;

    @Nullable
    private DynamicAppsRecyclerViewLogger logger;

    @NotNull
    private final OVRLibrary ovrLibrary;

    @NotNull
    private final AnytimeUIAndroidPanelApp panelApp;

    @Nullable
    private BarAppItem pausedAppItem;

    @NotNull
    private List<String> persistentRecentAppsList;

    @NotNull
    private LinkedHashMap<String, BarAppItem> pinnedApps;

    @NotNull
    private final PreferencesManager preferencesManager;

    @Nullable
    private final PresenceSessionHelper presenceSessionHelper;

    @NotNull
    private LinkedHashMap<String, BarAppItem> recentApps;

    @NotNull
    private final List<String> temporaryApps;

    @Nullable
    private DynamicAppsView.ActiveTutorialCallback tutorialCallback;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(DynamicAppsViewModel.class);

    @VisibleForTesting
    public static /* synthetic */ void getAppsSuppressedFromBar$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getLibraryAppItem$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getPinnedApps$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getRecentApps$annotations() {
    }

    @VisibleForTesting
    public static /* synthetic */ void getTemporaryApps$annotations() {
    }

    public DynamicAppsViewModel(@NotNull AnytimeUIAndroidPanelApp panelApp, @NotNull Context context) throws PackageManager.NameNotFoundException {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(context, "context");
        this.panelApp = panelApp;
        this.context = context;
        this.preferencesManager = new PreferencesManager();
        this.ovrLibrary = new OVRLibrary(this.context);
        this.appRequiresLogin = !this.panelApp.getSystemUXConfig().isUserLoginInfoAvailable;
        this.presenceSessionHelper = this.panelApp.getPresenceSessionHelper();
        this.dynamicAppsUtil = this.panelApp.getDynamicAppsUtil();
        this.divider = new BarItem(BarItem.Type.DIVIDER);
        this.persistentRecentAppsList = new ArrayList();
        this.currentDragPackage = "";
        this.pinnedApps = new LinkedHashMap<>();
        this.recentApps = new LinkedHashMap<>();
        this.libraryAppItem = buildLibraryBarAppItem();
        initializePinnedApps();
        List<String> listAsList = Arrays.asList(FakeAppUtil.PRELAUNCH_APP_PACKAGE_NAME, FakeAppUtil.LIBRARY_PACKAGE_NAME, FakeAppUtil.PAUSED_APP_PACKAGE_NAME, OculusConstants.ANDROID_SETTINGS_PACKAGE, OculusConstants.ANDROID_PERMISSIONCONTROLLER_PACKAGE, "com.oculus.vrshell", "com.oculus.shellenv", "com.oculus.vrshell.home", PackageUtil.PACKAGE_NAME_USB, PackageUtil.PACKAGE_NAME_CLEAR_ACTIVITY, "com.oculus.systemsearch", "com.oculus.systemux");
        Intrinsics.checkNotNullExpressionValue(listAsList, "asList(\n            Fake…l.PACKAGE_NAME_SYSTEM_UX)");
        this.appsSuppressedFromBar = listAsList;
        List<String> listAsList2 = Arrays.asList(PackageUtil.PACKAGE_NAME_GUIDEBOOK);
        Intrinsics.checkNotNullExpressionValue(listAsList2, "asList(PackageUtil.PACKAGE_NAME_GUIDEBOOK)");
        this.temporaryApps = listAsList2;
        if (this.panelApp.isAuiBarAppsHistoryEnabled() || DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_BAR_HOME_DUI_BUTTON)) {
            initializeRecentApps();
        }
        initializeAppStateBroadcaster();
        initializeAppStateObserver();
        notifyPropertyChanged(BR.appItems);
        Log.d(TAG, "Initialized DynamicAppsViewModel");
    }

    @Nullable
    public final DynamicAppsRecyclerViewLogger getLogger() {
        return this.logger;
    }

    public final void setLogger(@Nullable DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger) {
        this.logger = dynamicAppsRecyclerViewLogger;
    }

    public final boolean isTutorialActive() {
        return this.isTutorialActive;
    }

    @Nullable
    public final OnboardingTutorial.Step getCurrentTutorialStep() {
        return this.currentTutorialStep;
    }

    @Nullable
    public final DynamicAppsView.ActiveTutorialCallback getTutorialCallback() {
        return this.tutorialCallback;
    }

    @NotNull
    public final List<String> getPersistentRecentAppsList() {
        return this.persistentRecentAppsList;
    }

    @NotNull
    public final String getCurrentDragPackage() {
        return this.currentDragPackage;
    }

    public final void setCurrentDragPackage(@NotNull String value) {
        Intrinsics.checkNotNullParameter(value, "value");
        if (Intrinsics.areEqual(value, this.currentDragPackage)) {
            return;
        }
        this.currentDragPackage = value;
    }

    @NotNull
    public final List<String> getAppsSuppressedFromBar() {
        return this.appsSuppressedFromBar;
    }

    @NotNull
    public final List<String> getTemporaryApps() {
        return this.temporaryApps;
    }

    @NotNull
    public final BarAppItem getLibraryAppItem() {
        return this.libraryAppItem;
    }

    @NotNull
    public final LinkedHashMap<String, BarAppItem> getPinnedApps() {
        return this.pinnedApps;
    }

    public final void setPinnedApps(@NotNull LinkedHashMap<String, BarAppItem> linkedHashMap) {
        Intrinsics.checkNotNullParameter(linkedHashMap, "<set-?>");
        this.pinnedApps = linkedHashMap;
    }

    @NotNull
    public final LinkedHashMap<String, BarAppItem> getRecentApps() {
        return this.recentApps;
    }

    public final void setRecentApps(@NotNull LinkedHashMap<String, BarAppItem> linkedHashMap) {
        Intrinsics.checkNotNullParameter(linkedHashMap, "<set-?>");
        this.recentApps = linkedHashMap;
    }

    @Bindable
    @NotNull
    public final List<BarItem> getAppItems() {
        ArrayList arrayList = new ArrayList();
        arrayList.addAll(this.pinnedApps.values());
        if (getShowDivider()) {
            arrayList.add(this.divider);
        }
        BarAppItem barAppItem = this.pausedAppItem;
        if (barAppItem != null) {
            if (this.pinnedApps.containsKey(barAppItem.getApp().packageName)) {
                String str = barAppItem.getApp().packageName;
                Intrinsics.checkNotNullExpressionValue(str, "pausedApp.app.packageName");
                routePinnedAppToDestinationUI(str);
            } else if (!this.panelApp.isDynamicDockInOverlayEnabled()) {
                arrayList.add(barAppItem);
            }
        }
        arrayList.addAll(this.recentApps.values());
        arrayList.add(this.libraryAppItem);
        return arrayList;
    }

    @Bindable
    public final boolean getAddMargin() {
        int numAppsTilesOnBar = getNumAppsTilesOnBar();
        if (this.panelApp.isAuiIAUpdateEnabled()) {
            return false;
        }
        if (this.panelApp.isInOverlayMode()) {
            if (numAppsTilesOnBar >= 4) {
                return false;
            }
        } else if (numAppsTilesOnBar >= 3) {
            return false;
        }
        return true;
    }

    public final int getNumAppsTilesOnBar() {
        int size = this.pinnedApps.size() + this.recentApps.size();
        return this.pausedAppItem != null ? size + 1 : size;
    }

    public final boolean getShowDivider() {
        return this.destinationUIPaused || (this.recentApps.isEmpty() ^ true);
    }

    @Nullable
    public final BarAppItem getPausedAppItem() {
        return this.pausedAppItem;
    }

    public final void setPausedAppItem(@Nullable BarAppItem barAppItem) throws PackageManager.NameNotFoundException {
        App app;
        App app2;
        String str;
        BarAppItem barAppItem2;
        BarAppItem barAppItem3;
        if (Intrinsics.areEqual(barAppItem, this.pausedAppItem)) {
            return;
        }
        BarAppItem barAppItem4 = this.pausedAppItem;
        if (barAppItem4 != null && (app2 = barAppItem4.getApp()) != null && (str = app2.packageName) != null) {
            if (this.pinnedApps.containsKey(str) && (barAppItem3 = this.pinnedApps.get(str)) != null) {
                barAppItem3.setRoute(str);
            }
            if (this.recentApps.containsKey(str) && (barAppItem2 = this.recentApps.get(str)) != null) {
                barAppItem2.setRoute(str);
            }
        }
        this.pausedAppItem = barAppItem;
        String str2 = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Setting destination ui paused app - ");
        sb.append((barAppItem == null || (app = barAppItem.getApp()) == null) ? null : app.packageName);
        Log.d(str2, sb.toString());
        if (this.destinationUIPaused && barAppItem != null && this.pinnedApps.containsKey(barAppItem.getApp().packageName)) {
            String str3 = barAppItem.getApp().packageName;
            Intrinsics.checkNotNullExpressionValue(str3, "value.app.packageName");
            routePinnedAppToDestinationUI(str3);
        }
        maybeUpdateRecentApps$default(this, null, 1, null);
        notifyPropertyChanged(BR.appItems);
    }

    @Nullable
    public final BarAppItem getEvictedAppItem() {
        return this.evictedAppItem;
    }

    public final void setEvictedAppItem(@Nullable BarAppItem barAppItem) {
        this.evictedAppItem = barAppItem;
    }

    public final boolean getDestinationUIPaused() {
        return this.destinationUIPaused;
    }

    public final void setDestinationUIPaused(boolean z) {
        this.destinationUIPaused = z;
    }

    public final void selectAppItemOptimistically(@Nullable String str) {
        App app;
        if (str != null) {
            BarAppItem appItemFromPackageName = getAppItemFromPackageName(str);
            if (Intrinsics.areEqual((appItemFromPackageName == null || (app = appItemFromPackageName.getApp()) == null) ? null : app.installStatus, "")) {
                return;
            }
            setAppItemAsSelected(str);
            notifyPropertyChanged(BR.appItems);
        }
    }

    public final void setBadge(@NotNull String packageName, boolean z) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(packageName);
        if (appItemFromPackageName == null || z == appItemFromPackageName.getBadged()) {
            return;
        }
        appItemFromPackageName.setBadged(z);
        notifyPropertyChanged(BR.appItems);
    }

    public final void setNumericBadge(@NotNull String packageName, int i) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(packageName);
        if (appItemFromPackageName == null || i == appItemFromPackageName.getNumericBadge()) {
            return;
        }
        appItemFromPackageName.setNumericBadge(i);
        notifyPropertyChanged(BR.appItems);
    }

    public final void updateTutorialStep(@NotNull OnboardingTutorial.Step nextTutorialStep) {
        Intrinsics.checkNotNullParameter(nextTutorialStep, "nextTutorialStep");
        if (this.currentTutorialStep != nextTutorialStep) {
            this.currentTutorialStep = nextTutorialStep;
            this.libraryAppItem.setTutorialHighlighted(this.currentTutorialStep == OnboardingTutorial.Step.LIBRARY);
            BarAppItem appItemFromPackageName = getAppItemFromPackageName("com.oculus.explore");
            if (appItemFromPackageName != null) {
                appItemFromPackageName.setTutorialHighlighted(this.currentTutorialStep == OnboardingTutorial.Step.EXPLORE);
            }
            notifyPropertyChanged(BR.appItems);
        }
    }

    public final void setIsTutorialActive(boolean z, @Nullable DynamicAppsView.ActiveTutorialCallback activeTutorialCallback) {
        if (this.isTutorialActive == z) {
            return;
        }
        this.isTutorialActive = z;
        this.tutorialCallback = activeTutorialCallback;
    }

    @VisibleForTesting
    @Nullable
    public final BarAppItem getAppItemFromPackageName(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        if (Intrinsics.areEqual(packageName, FakeAppUtil.PAUSED_APP_PACKAGE_NAME)) {
            return this.pausedAppItem;
        }
        for (BarItem barItem : getAppItems()) {
            if (barItem instanceof BarAppItem) {
                BarAppItem barAppItem = (BarAppItem) barItem;
                if (Intrinsics.areEqual(barAppItem.getApp().packageName, packageName)) {
                    return barAppItem;
                }
            }
        }
        return null;
    }

    @Nullable
    public final BarAppItem getFocusedApp() {
        for (BarItem barItem : getAppItems()) {
            if (barItem instanceof BarAppItem) {
                BarAppItem barAppItem = (BarAppItem) barItem;
                if (barAppItem.getAppPanelData().getHasFocusedPanels()) {
                    return barAppItem;
                }
            }
        }
        return null;
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        AppStateUtil.AppStateObserver appStateObserver = this.appStateObserver;
        if (appStateObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appStateObserver");
            appStateObserver = null;
        }
        AppStateUtil.removeAppStateObserver(appStateObserver);
        AppStateUtil.clearAppStateBroadcaster();
        Log.d(TAG, "Destroying DynamicAppsViewModel");
    }

    private final void setAppItemAsHighlighted(String str) {
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(str);
        if (appItemFromPackageName == null || appItemFromPackageName.getStaticHighlighted()) {
            return;
        }
        appItemFromPackageName.setStaticHighlighted(true);
    }

    private final void setAppItemAsNotHighlighted(String str) {
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(str);
        if (appItemFromPackageName == null || !appItemFromPackageName.getStaticHighlighted()) {
            return;
        }
        appItemFromPackageName.setStaticHighlighted(false);
    }

    private final void setAppItemAsSelected(String str) {
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(str);
        if (appItemFromPackageName == null || appItemFromPackageName.getSelected()) {
            return;
        }
        AppStateUtil.onAppRunningStateChanged(str, true);
        appItemFromPackageName.setSelected(true);
    }

    private final void setAppItemAsUnselected(String str) {
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(str);
        if (appItemFromPackageName == null || !appItemFromPackageName.getSelected()) {
            return;
        }
        AppStateUtil.onAppRunningStateChanged(str, false);
        appItemFromPackageName.setSelected(false);
    }

    private final void initializePinnedApps() {
        Log.d(TAG, "Initializing pinned apps");
        LinkedHashMap<String, BarAppItem> linkedHashMap = new LinkedHashMap<>();
        linkedHashMap.putAll(getPermanentPinnedApps());
        if (DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_BAR_CUSTOMIZATION)) {
            List<String> listFetchAppListFromPrefKey = fetchAppListFromPrefKey(APPS_PINNED_PREF_KEY);
            if (listFetchAppListFromPrefKey.isEmpty()) {
                linkedHashMap.putAll(getDefaultPinnedApps());
            } else {
                for (String str : listFetchAppListFromPrefKey) {
                    BarAppItem barAppItemBuildBarAppItemFromPackageName$default = buildBarAppItemFromPackageName$default(this, str, null, false, 4, null);
                    if (barAppItemBuildBarAppItemFromPackageName$default != null) {
                        linkedHashMap.put(str, barAppItemBuildBarAppItemFromPackageName$default);
                    }
                }
            }
        } else {
            linkedHashMap.putAll(getDefaultPinnedApps());
        }
        this.pinnedApps = linkedHashMap;
    }

    private final LinkedHashMap<String, BarAppItem> getPermanentPinnedApps() {
        LinkedHashMap<String, BarAppItem> linkedHashMap = new LinkedHashMap<>();
        BarAppItem barAppItemBuildBarAppItemFromPackageName$default = buildBarAppItemFromPackageName$default(this, "com.oculus.explore", null, false, 4, null);
        if (barAppItemBuildBarAppItemFromPackageName$default != null) {
            linkedHashMap.put("com.oculus.explore", barAppItemBuildBarAppItemFromPackageName$default);
        }
        BarAppItem barAppItemBuildBarAppItemFromPackageName$default2 = buildBarAppItemFromPackageName$default(this, "com.oculus.store", null, false, 4, null);
        if (barAppItemBuildBarAppItemFromPackageName$default2 != null) {
            linkedHashMap.put("com.oculus.store", barAppItemBuildBarAppItemFromPackageName$default2);
        }
        return linkedHashMap;
    }

    private final LinkedHashMap<String, BarAppItem> getDefaultPinnedApps() {
        LinkedHashMap<String, BarAppItem> linkedHashMap = new LinkedHashMap<>();
        BarAppItem barAppItemBuildBarAppItemFromPackageName$default = buildBarAppItemFromPackageName$default(this, FakeAppUtil.MESSENGER_PACKAGE_NAME, null, false, 4, null);
        if (barAppItemBuildBarAppItemFromPackageName$default != null) {
            linkedHashMap.put(FakeAppUtil.MESSENGER_PACKAGE_NAME, barAppItemBuildBarAppItemFromPackageName$default);
        }
        BarAppItem barAppItemBuildBarAppItemFromPackageName$default2 = buildBarAppItemFromPackageName$default(this, FakeAppUtil.SHARE_PACKAGE_NAME, null, false, 4, null);
        if (barAppItemBuildBarAppItemFromPackageName$default2 != null) {
            linkedHashMap.put(FakeAppUtil.SHARE_PACKAGE_NAME, barAppItemBuildBarAppItemFromPackageName$default2);
        }
        return linkedHashMap;
    }

    @VisibleForTesting
    public final void removePinnedApp(@NotNull String packageName) throws PackageManager.NameNotFoundException {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        this.evictedAppItem = this.pinnedApps.remove(packageName);
        BarAppItem barAppItem = this.evictedAppItem;
        if (barAppItem != null) {
            if (barAppItem.getSelected()) {
                maybeAddToFrontOfPersistentRecentAppsList(packageName);
            }
            maybeUpdateRecentApps$default(this, null, 1, null);
            DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger = this.logger;
            if (dynamicAppsRecyclerViewLogger != null) {
                dynamicAppsRecyclerViewLogger.setUnpinnedApp(barAppItem);
            }
            AppStateUtil.onPinnedAppStateChanged(packageName, false, false);
            notifyPropertyChanged(BR.appItems);
            Set<String> setKeySet = this.pinnedApps.keySet();
            Intrinsics.checkNotNullExpressionValue(setKeySet, "pinnedApps.keys");
            List list = CollectionsKt.toList(setKeySet);
            Intrinsics.checkNotNull(list, "null cannot be cast to non-null type kotlin.collections.MutableList<kotlin.String>");
            writeAppListPrefValue(TypeIntrinsics.asMutableList(list), APPS_PINNED_PREF_KEY, 5);
        }
        this.evictedAppItem = null;
    }

    @VisibleForTesting
    public final void addPinnedApp(@NotNull String packageName) throws PackageManager.NameNotFoundException {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        if (this.pinnedApps.containsKey(packageName)) {
            return;
        }
        BarAppItem appItemFromPackageName = getAppItemFromPackageName(packageName);
        if (appItemFromPackageName == null) {
            appItemFromPackageName = buildBarAppItemFromPackageName(packageName, null, DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_SHOW_UNKNOWN_SOURCES_IN_DYNAMIC_APP_BAR));
        }
        if (appItemFromPackageName != null) {
            this.pinnedApps.put(packageName, appItemFromPackageName);
            DynamicAppsRecyclerViewLogger dynamicAppsRecyclerViewLogger = this.logger;
            if (dynamicAppsRecyclerViewLogger != null) {
                dynamicAppsRecyclerViewLogger.setPinnedApp(appItemFromPackageName);
            }
            maybeUpdateRecentApps$default(this, null, 1, null);
            AppStateUtil.onPinnedAppStateChanged(packageName, true, this.pinnedApps.size() == 5);
            notifyPropertyChanged(BR.appItems);
            Set<String> setKeySet = this.pinnedApps.keySet();
            Intrinsics.checkNotNullExpressionValue(setKeySet, "pinnedApps.keys");
            List list = CollectionsKt.toList(setKeySet);
            Intrinsics.checkNotNull(list, "null cannot be cast to non-null type kotlin.collections.MutableList<kotlin.String>");
            writeAppListPrefValue(TypeIntrinsics.asMutableList(list), APPS_PINNED_PREF_KEY, 5);
        }
    }

    private final void initializeAppStateObserver() {
        this.appStateObserver = new AppStateUtil.AppStateObserver() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.initializeAppStateObserver.1
            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
            public void onAppRunningStateChanged(@NotNull String packageName, boolean z) {
                Intrinsics.checkNotNullParameter(packageName, "packageName");
            }

            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
            public void onPinnedAppStateChanged(@NotNull String packageName, boolean z, boolean z2) {
                Intrinsics.checkNotNullParameter(packageName, "packageName");
            }

            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
            public void onRecentAppStateChanged(@NotNull String packageName, boolean z) {
                Intrinsics.checkNotNullParameter(packageName, "packageName");
            }

            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
            public void onPinnedAppStateShouldChange(@NotNull String packageName, boolean z) throws PackageManager.NameNotFoundException {
                Intrinsics.checkNotNullParameter(packageName, "packageName");
                if (z && DynamicAppsViewModel.this.getPinnedApps().size() < 5) {
                    DynamicAppsViewModel.this.addPinnedApp(packageName);
                } else {
                    DynamicAppsViewModel.this.removePinnedApp(packageName);
                }
            }

            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateObserver
            public void onRecentAppStateShouldChange(@NotNull String packageName, boolean z) {
                Intrinsics.checkNotNullParameter(packageName, "packageName");
                if (z || !DynamicAppsViewModel.this.getRecentApps().containsKey(packageName)) {
                    return;
                }
                DynamicAppsViewModel.this.removeAppFromBar(packageName);
            }
        };
        AppStateUtil.AppStateObserver appStateObserver = this.appStateObserver;
        if (appStateObserver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("appStateObserver");
            appStateObserver = null;
        }
        AppStateUtil.addAppStateObserver(appStateObserver);
    }

    private final void initializeAppStateBroadcaster() {
        AppStateUtil.setAppStateBroadcaster(new AppStateUtil.AppStateBroadcaster() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.initializeAppStateBroadcaster.1
            @Override // com.oculus.vrshell.util.AppStateUtil.AppStateBroadcaster
            public final void requestAppState() {
                LinkedHashMap<String, BarAppItem> pinnedApps = DynamicAppsViewModel.this.getPinnedApps();
                DynamicAppsViewModel dynamicAppsViewModel = DynamicAppsViewModel.this;
                Iterator<Map.Entry<String, BarAppItem>> it = pinnedApps.entrySet().iterator();
                while (it.hasNext()) {
                    AppStateUtil.onPinnedAppStateChanged(it.next().getKey(), true, dynamicAppsViewModel.getPinnedApps().size() == 5);
                }
                for (Map.Entry<String, BarAppItem> entry : DynamicAppsViewModel.this.getPinnedApps().entrySet()) {
                    AppStateUtil.onAppRunningStateChanged(entry.getKey(), entry.getValue().getSelected());
                }
                Iterator<Map.Entry<String, BarAppItem>> it2 = DynamicAppsViewModel.this.getRecentApps().entrySet().iterator();
                while (it2.hasNext()) {
                    AppStateUtil.onRecentAppStateChanged(it2.next().getKey(), true);
                }
                for (Map.Entry<String, BarAppItem> entry2 : DynamicAppsViewModel.this.getRecentApps().entrySet()) {
                    AppStateUtil.onAppRunningStateChanged(entry2.getKey(), entry2.getValue().getSelected());
                }
            }
        });
    }

    private final boolean isCopresenceEnabled() {
        return this.panelApp.isCopresenceVersionPassing() && this.panelApp.isCopresenceEnabled();
    }

    public final void updateDestinationUIPaused(@Nullable String str, boolean z) throws PackageManager.NameNotFoundException {
        App app;
        this.destinationUIPaused = z;
        BarAppItem barAppItem = this.pausedAppItem;
        if (!Intrinsics.areEqual((barAppItem == null || (app = barAppItem.getApp()) == null) ? null : app.packageName, str)) {
            Log.d(TAG, "Updating DestinationUI state - is paused: " + z + ", package: " + str);
            setPausedAppItem(null);
            if (str != null && !this.appsSuppressedFromBar.contains(str)) {
                setPausedAppItem(buildBarAppItemFromPackageName(str, SystemUXRoute.PAUSE.path(), true));
                boolean z2 = false;
                if (DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_BAR_3D_APPS)) {
                    if (!(str.length() == 0) && z) {
                        z2 = true;
                    }
                }
                if (z2) {
                    maybeAddToFrontOfPersistentRecentAppsList(str);
                    writeAppListPrefValue(this.persistentRecentAppsList, APP_HISTORY_PREF_KEY, 10);
                }
            }
            HashMap<String, AppPanelData> map = this.currentAppPanelData;
            if (map != null) {
                updateAppStates(map);
            }
        }
    }

    public final void routePinnedAppToDestinationUI(@NotNull String pausedAppPackageName) {
        Intrinsics.checkNotNullParameter(pausedAppPackageName, "pausedAppPackageName");
        BarAppItem barAppItem = this.pinnedApps.get(pausedAppPackageName);
        BarAppItem barAppItem2 = this.pausedAppItem;
        if (barAppItem2 == null || barAppItem == null) {
            return;
        }
        barAppItem.setRoute(barAppItem2.getRoute());
    }

    public final void updateAppStates(@NotNull HashMap<String, AppPanelData> newAppPanelData) throws PackageManager.NameNotFoundException {
        App app;
        Intrinsics.checkNotNullParameter(newAppPanelData, "newAppPanelData");
        this.currentAppPanelData = newAppPanelData;
        maybeUpdateRecentApps(newAppPanelData);
        for (BarItem barItem : getAppItems()) {
            if (barItem instanceof BarAppItem) {
                BarAppItem barAppItem = (BarAppItem) barItem;
                String appPackageName = barAppItem.getApp().packageName;
                AppPanelData appPanelData = barAppItem.getAppPanelData();
                BarAppItem barAppItem2 = this.pausedAppItem;
                String str = (barAppItem2 == null || (app = barAppItem2.getApp()) == null) ? null : app.packageName;
                appPanelData.updateAppPanels(newAppPanelData.get(appPackageName));
                if (appPanelData.getHasForegroundedPanels() || appPanelData.getHasImmersivePanels() || appPanelData.getHasTheaterScreenPanels() || ((this.panelApp.isActiveAppIndicatorEnabled() && Intrinsics.areEqual(appPackageName, str)) || (this.panelApp.isActiveAppIndicatorEnabled() && appPanelData.getHasBackgroundedPanels()))) {
                    Intrinsics.checkNotNullExpressionValue(appPackageName, "appPackageName");
                    setAppItemAsSelected(appPackageName);
                } else {
                    Intrinsics.checkNotNullExpressionValue(appPackageName, "appPackageName");
                    setAppItemAsUnselected(appPackageName);
                }
                if (appPanelData.getHasTheaterScreenPanels()) {
                    setAppItemAsHighlighted(appPackageName);
                } else {
                    setAppItemAsNotHighlighted(appPackageName);
                }
            }
        }
        Log.d(TAG, "Updated panel data from appStatus (selected and highlighted states)");
        notifyPropertyChanged(BR.appItems);
    }

    @VisibleForTesting
    public final void initializeRecentApps() throws PackageManager.NameNotFoundException {
        try {
            if (this.panelApp.isAuiBarAppsHistoryEnabled()) {
                this.persistentRecentAppsList = fetchAppListFromPrefKey(APP_HISTORY_PREF_KEY);
            }
            maybeUpdateRecentApps$default(this, null, 1, null);
        } catch (JSONException e) {
            Log.w(TAG, "Error initializing recent apps: ", e);
        }
    }

    private final List<String> getFilteredRecentAppsList(List<String> list) {
        CollectionsKt.removeAll(list, new Function1<String, Boolean>() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.getFilteredRecentAppsList.1
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final Boolean invoke(@NotNull String it) {
                Intrinsics.checkNotNullParameter(it, "it");
                return Boolean.valueOf(DynamicAppsViewModel.this.getPinnedApps().containsKey(it));
            }
        });
        return list;
    }

    /* JADX WARN: Multi-variable type inference failed */
    static /* synthetic */ void maybeUpdateRecentApps$default(DynamicAppsViewModel dynamicAppsViewModel, HashMap map, int i, Object obj) throws PackageManager.NameNotFoundException {
        if ((i & 1) != 0) {
            map = null;
        }
        dynamicAppsViewModel.maybeUpdateRecentApps(map);
    }

    private final void maybeUpdateRecentApps(final HashMap<String, AppPanelData> map) throws PackageManager.NameNotFoundException {
        BarAppItem barAppItemBuildBarAppItemFromPackageName$default;
        LinkedHashMap<String, BarAppItem> linkedHashMap = new LinkedHashMap<>();
        ArrayList<String> arrayList = new ArrayList<>();
        if (map != null) {
            for (Map.Entry<String, AppPanelData> entry : map.entrySet()) {
                String key = entry.getKey();
                AppPanelData value = entry.getValue();
                if (value.getHasFocusedPanels() || value.getHasForegroundedPanels()) {
                    maybeAddToFrontOfPersistentRecentAppsList(key);
                }
            }
        }
        CollectionsKt.removeAll(this.persistentRecentAppsList, new Function1<String, Boolean>() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.maybeUpdateRecentApps.2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            @Override // kotlin.jvm.functions.Function1
            @NotNull
            public final Boolean invoke(@NotNull String it) {
                Intrinsics.checkNotNullParameter(it, "it");
                HashMap<String, AppPanelData> map2 = map;
                boolean z = true;
                if (!((map2 == null || map2.containsKey(it)) ? false : true) || (this.panelApp.isAuiBarAppsHistoryEnabled() && !this.isTemporaryApp(it))) {
                    z = false;
                }
                return Boolean.valueOf(z);
            }
        });
        arrayList.addAll(this.persistentRecentAppsList);
        if (this.destinationUIPaused) {
            addPauseAppToRecentApps(linkedHashMap, arrayList);
        }
        buildRecentAppsList(linkedHashMap, arrayList);
        if (isCopresenceEnabled() && DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_BAR_HOME_DUI_BUTTON) && isHomeEnv()) {
            if (!linkedHashMap.containsKey(FakeAppUtil.HOME_PACKAGE_NAME) && (barAppItemBuildBarAppItemFromPackageName$default = buildBarAppItemFromPackageName$default(this, FakeAppUtil.HOME_PACKAGE_NAME, null, false, 4, null)) != null) {
                linkedHashMap.put(FakeAppUtil.HOME_PACKAGE_NAME, barAppItemBuildBarAppItemFromPackageName$default);
            }
            BarAppItem barAppItem = linkedHashMap.get(FakeAppUtil.HOME_PACKAGE_NAME);
            AppPanelData appPanelData = barAppItem != null ? barAppItem.getAppPanelData() : null;
            if (appPanelData != null) {
                appPanelData.setUri("/?home=true");
            }
        } else {
            linkedHashMap.remove(FakeAppUtil.HOME_PACKAGE_NAME);
        }
        if (shouldUpdateRecentApps(linkedHashMap)) {
            updateRecentApps(linkedHashMap);
        }
    }

    private final void addPauseAppToRecentApps(LinkedHashMap<String, BarAppItem> linkedHashMap, ArrayList<String> arrayList) {
        final BarAppItem barAppItem = this.pausedAppItem;
        if (barAppItem != null) {
            if (!this.pinnedApps.containsKey(barAppItem.getApp().packageName)) {
                String str = barAppItem.getApp().packageName;
                Intrinsics.checkNotNullExpressionValue(str, "pausedApp.app.packageName");
                linkedHashMap.put(str, barAppItem);
            }
            CollectionsKt.removeAll(arrayList, new Function1<String, Boolean>() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel$addPauseAppToRecentApps$1$1
                {
                    super(1);
                }

                @Override // kotlin.jvm.functions.Function1
                @NotNull
                public final Boolean invoke(@NotNull String it) {
                    Intrinsics.checkNotNullParameter(it, "it");
                    return Boolean.valueOf(Intrinsics.areEqual(it, barAppItem.getApp().packageName));
                }
            });
        }
    }

    private final void buildRecentAppsList(LinkedHashMap<String, BarAppItem> linkedHashMap, ArrayList<String> arrayList) throws PackageManager.NameNotFoundException {
        BarAppItem barAppItemBuildBarAppItemFromPackageName;
        App app;
        for (String str : getFilteredRecentAppsList(arrayList)) {
            if (this.recentApps.containsKey(str)) {
                barAppItemBuildBarAppItemFromPackageName = this.recentApps.get(str);
            } else {
                BarAppItem barAppItem = this.evictedAppItem;
                if (Intrinsics.areEqual((barAppItem == null || (app = barAppItem.getApp()) == null) ? null : app.packageName, str)) {
                    barAppItemBuildBarAppItemFromPackageName = this.evictedAppItem;
                } else {
                    barAppItemBuildBarAppItemFromPackageName = buildBarAppItemFromPackageName(str, null, DeviceConfigHelper.getBoolean(this.panelApp.getContext(), SystemUXDeviceConfig.AUI_SHOW_UNKNOWN_SOURCES_IN_DYNAMIC_APP_BAR));
                }
            }
            if (barAppItemBuildBarAppItemFromPackageName != null) {
                linkedHashMap.put(str, barAppItemBuildBarAppItemFromPackageName);
            }
            if (linkedHashMap.size() == getMaxAppsAllowedInRecents()) {
                return;
            }
        }
    }

    @VisibleForTesting
    public final void updateRecentApps(@NotNull LinkedHashMap<String, BarAppItem> appItems) {
        Intrinsics.checkNotNullParameter(appItems, "appItems");
        for (Map.Entry<String, BarAppItem> entry : this.recentApps.entrySet()) {
            if (!appItems.containsKey(entry.getKey())) {
                AppStateUtil.onRecentAppStateChanged(entry.getKey(), false);
            }
        }
        for (Map.Entry<String, BarAppItem> entry2 : appItems.entrySet()) {
            if (!this.recentApps.containsKey(entry2.getKey())) {
                AppStateUtil.onRecentAppStateChanged(entry2.getKey(), true);
            }
        }
        this.recentApps = appItems;
        if (this.panelApp.isAuiBarAppsHistoryEnabled()) {
            writeAppListPrefValue(this.persistentRecentAppsList, APP_HISTORY_PREF_KEY, 10);
        }
        notifyPropertyChanged(BR.appItems);
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void removeRecentApp(@org.jetbrains.annotations.NotNull java.lang.String r5) throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            r4 = this;
            java.lang.String r0 = "packageName"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r5, r0)
            com.oculus.panelapp.anytimeui.bar.apps.BarAppItem r0 = r4.getAppItemFromPackageName(r5)
            r1 = 1
            r2 = 0
            if (r0 == 0) goto L1c
            com.oculus.panelapp.anytimeui.bar.apps.AppPanelData r3 = r0.getAppPanelData()
            if (r3 == 0) goto L1c
            boolean r3 = r3.getHasFocusedPanels()
            if (r3 != r1) goto L1c
            r3 = 1
            goto L1d
        L1c:
            r3 = 0
        L1d:
            if (r3 != 0) goto L35
            if (r0 == 0) goto L2f
            com.oculus.panelapp.anytimeui.bar.apps.AppPanelData r3 = r0.getAppPanelData()
            if (r3 == 0) goto L2f
            boolean r3 = r3.getHasForegroundedPanels()
            if (r3 != r1) goto L2f
            r3 = 1
            goto L30
        L2f:
            r3 = 0
        L30:
            if (r3 == 0) goto L33
            goto L35
        L33:
            r3 = 0
            goto L36
        L35:
            r3 = 1
        L36:
            if (r3 != 0) goto L4c
            com.oculus.panelapp.anytimeui.bar.apps.logging.DynamicAppsRecyclerViewLogger r3 = r4.logger
            if (r3 != 0) goto L3d
            goto L40
        L3d:
            r3.setUnpinnedApp(r0)
        L40:
            java.util.List<java.lang.String> r0 = r4.persistentRecentAppsList
            r0.remove(r5)
            com.oculus.vrshell.util.AppStateUtil.onRecentAppStateChanged(r5, r2)
            r5 = 0
            maybeUpdateRecentApps$default(r4, r5, r1, r5)
        L4c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.removeRecentApp(java.lang.String):void");
    }

    public final void removeAppFromBar(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        if (this.pinnedApps.containsKey(packageName)) {
            removePinnedApp(packageName);
        } else if (this.persistentRecentAppsList.contains(packageName)) {
            removeRecentApp(packageName);
        }
    }

    @VisibleForTesting
    public final void maybeAddToFrontOfPersistentRecentAppsList(@NotNull String appPackageName) {
        boolean z;
        Intrinsics.checkNotNullParameter(appPackageName, "appPackageName");
        if (PackageUtil.isShellApp(appPackageName) || shouldSuppressFromRecent(appPackageName)) {
            return;
        }
        LinkedHashMap<String, BarAppItem> linkedHashMap = this.pinnedApps;
        if (linkedHashMap.isEmpty()) {
            z = false;
        } else {
            Iterator<Map.Entry<String, BarAppItem>> it = linkedHashMap.entrySet().iterator();
            while (it.hasNext()) {
                if (Intrinsics.areEqual(it.next().getValue().getApp().packageName, appPackageName)) {
                    z = true;
                    break;
                }
            }
            z = false;
        }
        if (z) {
            return;
        }
        List<String> list = this.persistentRecentAppsList;
        if (list.subList(0, RangesKt.coerceAtMost(list.size(), getMaxAppsAllowedInRecents())).contains(appPackageName)) {
            return;
        }
        if (this.persistentRecentAppsList.contains(appPackageName)) {
            this.persistentRecentAppsList.remove(appPackageName);
        }
        this.persistentRecentAppsList.add(0, appPackageName);
    }

    static /* synthetic */ BarAppItem buildBarAppItemFromPackageName$default(DynamicAppsViewModel dynamicAppsViewModel, String str, String str2, boolean z, int i, Object obj) {
        if ((i & 4) != 0) {
            z = false;
        }
        return dynamicAppsViewModel.buildBarAppItemFromPackageName(str, str2, z);
    }

    private final BarAppItem buildBarAppItemFromPackageName(String str, String str2, boolean z) throws PackageManager.NameNotFoundException {
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.panelApp.getContext(), str);
        boolean z2 = true;
        if (this.dynamicAppsUtil.isSystemAppForBar(str)) {
            application_BLOCKING = this.dynamicAppsUtil.getSystemAppFromPackageName(this.panelApp.getContext(), str, application_BLOCKING != null ? application_BLOCKING.id : null);
        } else {
            if (!(str.length() > 0)) {
                application_BLOCKING = null;
            }
        }
        if (z && application_BLOCKING == null && StringsKt.contains$default(str, ".", false, 2, null)) {
            application_BLOCKING = this.dynamicAppsUtil.getAppForUnknownPackageName(this.panelApp.getContext(), str);
        }
        App app = application_BLOCKING;
        if (app == null) {
            return null;
        }
        BarFakeAppData fakeAppData = this.dynamicAppsUtil.getFakeAppData(str);
        Intrinsics.checkNotNullExpressionValue(fakeAppData, "dynamicAppsUtil.getFakeAppData(packageName)");
        String str3 = str2;
        if (str3 != null && str3.length() != 0) {
            z2 = false;
        }
        if (z2) {
            str2 = this.dynamicAppsUtil.getDefaultRoute(app);
        }
        BarItem.Type type = BarItem.Type.APP;
        ClickEventButtonId clickEventButtonId = fakeAppData.getClickEventButtonId();
        Intrinsics.checkNotNullExpressionValue(clickEventButtonId, "appData.clickEventButtonId");
        return new BarAppItem(type, app, clickEventButtonId, this.appRequiresLogin, str2);
    }

    private final BarAppItem buildLibraryBarAppItem() {
        App systemAppFromPackageName = this.dynamicAppsUtil.getSystemAppFromPackageName(this.panelApp.getContext(), FakeAppUtil.LIBRARY_PACKAGE_NAME, null);
        Intrinsics.checkNotNullExpressionValue(systemAppFromPackageName, "dynamicAppsUtil.getSyste…BRARY_PACKAGE_NAME, null)");
        BarFakeAppData fakeAppData = this.dynamicAppsUtil.getFakeAppData(FakeAppUtil.LIBRARY_PACKAGE_NAME);
        Intrinsics.checkNotNullExpressionValue(fakeAppData, "dynamicAppsUtil.getFakeA…til.LIBRARY_PACKAGE_NAME)");
        BarItem.Type type = BarItem.Type.LIBRARY;
        ClickEventButtonId clickEventButtonId = fakeAppData.getClickEventButtonId();
        Intrinsics.checkNotNullExpressionValue(clickEventButtonId, "appData.clickEventButtonId");
        String defaultRoute = this.dynamicAppsUtil.getDefaultRoute(systemAppFromPackageName);
        Intrinsics.checkNotNullExpressionValue(defaultRoute, "dynamicAppsUtil.getDefaultRoute(libraryApp)");
        return new BarAppItem(type, systemAppFromPackageName, clickEventButtonId, false, defaultRoute);
    }

    private final boolean shouldUpdateRecentApps(LinkedHashMap<String, BarAppItem> linkedHashMap) {
        Object obj;
        Object next;
        if (this.panelApp.isInOverlayMode() && !this.panelApp.isDynamicDockInOverlayEnabled()) {
            return false;
        }
        if (linkedHashMap.size() != this.recentApps.size()) {
            return true;
        }
        LinkedHashMap<String, BarAppItem> linkedHashMap2 = this.recentApps;
        Iterator<Map.Entry<String, BarAppItem>> it = linkedHashMap.entrySet().iterator();
        do {
            obj = null;
            if (it.hasNext()) {
                Map.Entry<String, BarAppItem> next2 = it.next();
                Intrinsics.checkNotNullExpressionValue(next2, "newAppItems.entries");
                String key = next2.getKey();
                Collection<BarAppItem> collectionValues = linkedHashMap2.values();
                Intrinsics.checkNotNullExpressionValue(collectionValues, "oldAppItems.values");
                Iterator<T> it2 = collectionValues.iterator();
                while (true) {
                    if (!it2.hasNext()) {
                        break;
                    }
                    Object next3 = it2.next();
                    if (((BarAppItem) next3).packageAndRouteAreEquals(linkedHashMap.get(key))) {
                        obj = next3;
                        break;
                    }
                }
            } else {
                for (Map.Entry<String, BarAppItem> entry : linkedHashMap2.entrySet()) {
                    Intrinsics.checkNotNullExpressionValue(entry, "oldAppItems.entries");
                    String key2 = entry.getKey();
                    Collection<BarAppItem> collectionValues2 = linkedHashMap.values();
                    Intrinsics.checkNotNullExpressionValue(collectionValues2, "newAppItems.values");
                    Iterator<T> it3 = collectionValues2.iterator();
                    while (true) {
                        if (!it3.hasNext()) {
                            next = null;
                            break;
                        }
                        next = it3.next();
                        if (((BarAppItem) next).packageAndRouteAreEquals(linkedHashMap2.get(key2))) {
                            break;
                        }
                    }
                    if (((BarAppItem) next) == null) {
                        return true;
                    }
                }
                return false;
            }
        } while (((BarAppItem) obj) != null);
        return true;
    }

    public final boolean shouldSuppressFromRecent(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        return (packageName.length() == 0) || this.appsSuppressedFromBar.contains(packageName);
    }

    public final int getMaxAppsAllowedInRecents() {
        return this.panelApp.isAuiIAUpdateEnabled() ? 4 : 3;
    }

    public final boolean isBrowserAppAndMultipanel(@NotNull BarAppItem appItem) {
        Intrinsics.checkNotNullParameter(appItem, "appItem");
        return Intrinsics.areEqual("com.oculus.browser", appItem.getApp().packageName) && this.panelApp.isAppMenuEnabled() && (appItem.getAppPanelData().getPanelIds().size() > 1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isTemporaryApp(String str) {
        return this.temporaryApps.contains(str);
    }

    @Nullable
    public final BarAppItem getExploreAppForTutorial() {
        return this.pinnedApps.get("com.oculus.explore");
    }

    @VisibleForTesting
    public final void writeAppListPrefValue(@NotNull List<String> appList, @NotNull final String prefKey, int i) {
        Intrinsics.checkNotNullParameter(appList, "appList");
        Intrinsics.checkNotNullParameter(prefKey, "prefKey");
        if (appList.size() > i) {
            appList = appList.subList(0, RangesKt.coerceAtMost(appList.size(), i));
        }
        final JSONArray jSONArray = new JSONArray((Collection) CollectionsKt.toList(CollectionsKt.distinct(appList)));
        this.panelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel.writeAppListPrefValue.1
            @Override // java.lang.Runnable
            public final void run() {
                if (Intrinsics.areEqual(DynamicAppsViewModel.this.preferencesManager.getString(prefKey).second, jSONArray.toString())) {
                    return;
                }
                DynamicAppsViewModel.this.preferencesManager.set(prefKey, jSONArray.toString());
            }
        });
    }

    @VisibleForTesting
    @NotNull
    public final List<String> fetchAppListFromPrefKey(@NotNull String prefKey) {
        Intrinsics.checkNotNullParameter(prefKey, "prefKey");
        Pair string = this.preferencesManager.getString(prefKey);
        ArrayList arrayList = new ArrayList();
        try {
            Object obj = string.first;
            Intrinsics.checkNotNullExpressionValue(obj, "pref.first");
            if (((Boolean) obj).booleanValue()) {
                JSONArray jSONArray = new JSONArray((String) string.second);
                int length = jSONArray.length();
                for (int i = 0; i < length; i++) {
                    String string2 = jSONArray.getString(i);
                    Intrinsics.checkNotNullExpressionValue(string2, "appArray.getString(i)");
                    arrayList.add(string2);
                }
            }
        } catch (JSONException e) {
            Log.e(TAG, "Couldn't fetch app list " + ((String) string.second) + " from preferences: " + prefKey, e);
        }
        return arrayList;
    }

    public final int getRelativePositionInSection(int i) {
        int size = this.pinnedApps.size() + 1;
        return i >= size ? i - size : i;
    }

    @NotNull
    public final String getRelativeSection(int i) {
        return i >= this.pinnedApps.size() + 1 ? RECENT_SECTION : "pinned";
    }

    public final boolean shouldLaunchFresh(@NotNull List<Integer> panelIds, @NotNull BarAppItem appItem) {
        Intrinsics.checkNotNullParameter(panelIds, "panelIds");
        Intrinsics.checkNotNullParameter(appItem, "appItem");
        return panelIds.isEmpty() || Intrinsics.areEqual(appItem.getApp().packageName, FakeAppUtil.MESSENGER_PACKAGE_NAME) || Intrinsics.areEqual(appItem.getApp().packageName, FakeAppUtil.HOME_PACKAGE_NAME) || appItem.getRoute().equals(SystemUXRoute.PAUSE.path());
    }

    @VisibleForTesting
    public final boolean shouldMinimizePanels(@NotNull BarAppItem appItem) {
        Intrinsics.checkNotNullParameter(appItem, "appItem");
        return appItem.getSelected() && (!appItem.getAppPanelData().getHasBackgroundedPanels() || appItem.getAppPanelData().getHasImmersivePanels());
    }

    @NotNull
    public final String getAppRoute(@NotNull BarAppItem appItem) {
        PresenceSessionHelper presenceSessionHelper;
        Intrinsics.checkNotNullParameter(appItem, "appItem");
        if (Intrinsics.areEqual(FakeAppUtil.MESSENGER_PACKAGE_NAME, appItem.getApp().packageName) && (presenceSessionHelper = this.presenceSessionHelper) != null && presenceSessionHelper.isInCall()) {
            String strPath = SystemUXRoute.PARTIES.path();
            Intrinsics.checkNotNullExpressionValue(strPath, "{\n      SystemUXRoute.PARTIES.path()\n    }");
            return strPath;
        }
        return appItem.getRoute();
    }

    public final boolean isHomeEnv() {
        return Intrinsics.areEqual("com.oculus.shellenv", this.panelApp.getActivityManagerUtilsHelper().getForegroundPackage());
    }

    public final void cancelBackup_BLOCKING(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        this.ovrLibrary.cancelBackup(packageName);
    }

    /* compiled from: DynamicAppsViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getAPPS_PINNED_PREF_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getAPP_HISTORY_PREF_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getPINNED_SECTION$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getRECENT_SECTION$annotations() {
        }

        private Companion() {
        }
    }
}
