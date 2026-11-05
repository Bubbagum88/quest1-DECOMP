package com.oculus.panelapp.library;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.res.Resources;
import android.net.NetworkInfo;
import android.os.Handler;
import android.os.UserManager;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.funnellogger.model.LibrarySection;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.systemuxconfig.SystemUXConfiguration;
import com.oculus.horizoncontent.apps.models.AppScoreboardsInfo;
import com.oculus.horizoncontent.horizon.HorizonContentProviderHelper;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.SupportedPlatform;
import com.oculus.panelapp.library.LibraryItemList;
import com.oculus.panelapp.library.fetchers.LibraryAppCallback;
import com.oculus.panelapp.library.fetchers.LibraryAppsCallback;
import com.oculus.panelapp.library.fetchers.LibraryAppsOrchestrator;
import com.oculus.panelapp.library.fetchers.LibraryUnknownSourcesFetcher;
import com.oculus.panelapp.library.helpers.AuiStateManager;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.panelapp.library.utils.AppBannerManager;
import com.oculus.panelapp.library.utils.AppFooterManager;
import com.oculus.panelapp.library.utils.LaunchTogetherTooltipCallback;
import com.oculus.panelapp.library.utils.LibraryAppUtils;
import com.oculus.panelapp.library.utils.LibraryCopresenceHelper;
import com.oculus.panelapp.library.utils.LibraryFakeAppUtils;
import com.oculus.panelapp.library.utils.LibraryInitialOrderUtils;
import com.oculus.panelapp.library.utils.LibraryLogger;
import com.oculus.panelapp.library.utils.LibraryStateHelper;
import com.oculus.panelapp.library.utils.LibraryUtils;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.tablet.utils.backtotop.ScrollCallback;
import com.oculus.tablet.view.ViewModelLifecycle;
import com.oculus.userserver.api.sharing.SharingManager;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryFilterUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import com.oculus.vrshell.util.Q4BUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.function.Predicate;
import java.util.stream.Collectors;
import kotlin.Metadata;
import kotlin.collections.CollectionsKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: LibraryViewModel.kt */
@Metadata
/* loaded from: classes2.dex */
public class LibraryViewModel extends BaseObservable implements ViewModelLifecycle {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(LibraryViewModel.class);

    @NotNull
    private final AppBannerManager appBannerManager;

    @NotNull
    private AppFooterManager appFooterManager;

    @NotNull
    private final LibraryStateHelper.AppListener appListener;

    @NotNull
    private final AppLockHelper appLockHelper;

    @NotNull
    private final Map<String, App> apps;

    @NotNull
    private final HashMap<String, Boolean> appsWithAchievements;

    @NotNull
    private final HashMap<String, Boolean> appsWithLeaderboards;

    @NotNull
    private final AuiStateManager auiStateManager;

    @NotNull
    private final Context context;

    @Nullable
    private LibraryFilter currentFilter;

    @Nullable
    private LibraryPlatform currentPlatform;

    @Nullable
    private LibrarySorter currentSorter;
    private int disableScrollRequestSemaphore;

    @NotNull
    private final LibraryFakeAppUtils fakeAppUtils;

    @NotNull
    private final List<App> fakeApps;

    @Nullable
    private AsyncQueryHandle fetchAppsScoreboardsAsyncQueryHandle;

    @Nullable
    private List<? extends LibraryFilter> filterOptions;
    private final boolean isAppMigrationDialogBlocked;
    private boolean isAppsInitialized;
    private final boolean isControlBarEnabled;
    private boolean isHidden;
    private boolean isInitialOrderDone;
    private boolean isInternetConnected;
    private final boolean isLibraryAppLockEnabled;
    private boolean isScrollEnabled;
    private boolean isSearching;
    private boolean isTrackingIn3DOFMode;
    private boolean isViewingFilterAndSortView;

    @Nullable
    private LaunchTogetherTooltipCallback launchTogetherTooltipCallback;

    @NotNull
    private final LibraryAppsOrchestrator libraryAppFetcherOrchestrator;

    @NotNull
    private final LibraryCopresenceHelper libraryCopresenceHelper;

    @NotNull
    private final LibraryLogger libraryLogger;

    @NotNull
    private final LibraryStateHelper libraryStateHelper;

    @NotNull
    private final List<UnknownSource> m3PMDMApps;

    @NotNull
    private final LibraryPanelApp panelApp;

    @Nullable
    private List<? extends LibraryPlatform> platformOptions;

    @NotNull
    private List<String> prototypeOrganizationIds;

    @Nullable
    private ScrollCallback scrollCallback;
    private final boolean searchImprovementsEnabled;

    @Nullable
    private String searchKeyword;

    @NotNull
    private final SharingManager sharingManager;
    private boolean shouldSkipSavingScrollPositionOnDestroy;

    @Nullable
    private List<? extends LibrarySorter> sorterOptions;

    @NotNull
    private final LibrarySpacing spacing;

    @NotNull
    private final SystemUXConfiguration systemUXConfiguration;

    @NotNull
    private final List<UnknownSource> unknownSources;
    private BroadcastReceiver wifiBroadcastReceiver;

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    @NotNull
    public final LibraryPanelApp getPanelApp() {
        return this.panelApp;
    }

    public LibraryViewModel(@NotNull Context context, @NotNull LibraryPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.panelApp = panelApp;
        this.appsWithAchievements = new HashMap<>();
        this.appsWithLeaderboards = new HashMap<>();
        this.apps = new ConcurrentHashMap();
        this.fakeApps = new ArrayList();
        this.unknownSources = new ArrayList();
        this.m3PMDMApps = new ArrayList();
        this.isControlBarEnabled = this.panelApp.isControlBarEnabled();
        this.searchImprovementsEnabled = DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.LIBRARY_SEARCH_IMPROVEMENTS);
        this.prototypeOrganizationIds = new ArrayList();
        this.isScrollEnabled = true;
        this.isLibraryAppLockEnabled = this.panelApp.isLibraryAppsLockEnabled();
        initializeWifiBroadcastReceiver();
        this.auiStateManager = new AuiStateManager();
        SystemUXConfiguration systemUXConfig = this.panelApp.getSystemUXConfig();
        Intrinsics.checkNotNullExpressionValue(systemUXConfig, "panelApp.systemUXConfig");
        this.systemUXConfiguration = systemUXConfig;
        this.sharingManager = new SharingManager(this.context);
        this.libraryStateHelper = new LibraryStateHelper(this.context);
        this.appListener = new LibraryAppListenerHandler();
        this.libraryStateHelper.registerAppListener(this.appListener);
        this.libraryLogger = new LibraryLogger(this.context, this);
        this.fakeAppUtils = new LibraryFakeAppUtils(this.panelApp.isCameraPanelEnabled(), DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.MIVR_APP_SPLIT));
        this.libraryAppFetcherOrchestrator = new LibraryAppsOrchestrator(this.context, this.panelApp, this.libraryLogger, this.systemUXConfiguration, new LibraryAppsCallback() { // from class: com.oculus.panelapp.library.LibraryViewModel.1
            @Override // com.oculus.panelapp.library.fetchers.LibraryAppsCallback
            public final void setApps(@NotNull List<? extends App> apps) {
                Intrinsics.checkNotNullParameter(apps, "apps");
                LibraryViewModel.this.setApps(apps);
            }
        }, new LibraryAppCallback() { // from class: com.oculus.panelapp.library.LibraryViewModel.2
            @Override // com.oculus.panelapp.library.fetchers.LibraryAppCallback
            public final void setApp(@NotNull App app) {
                Intrinsics.checkNotNullParameter(app, "app");
                LibraryViewModel.this.setApp(app);
            }
        }, new LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback() { // from class: com.oculus.panelapp.library.LibraryViewModel.3
            @Override // com.oculus.panelapp.library.fetchers.LibraryUnknownSourcesFetcher.LibraryUnknownSourcesCallback
            public final void setUnkownSources(@NotNull List<? extends UnknownSource> unknownSources) {
                Intrinsics.checkNotNullParameter(unknownSources, "unknownSources");
                LibraryViewModel.this.setUnknownSources(unknownSources);
            }
        });
        initializePrototypesOrganizationIds();
        this.isAppMigrationDialogBlocked = this.libraryStateHelper.isAppMigrationDialogBlocked();
        setupInitialOrder();
        this.spacing = new LibrarySpacing(this.context);
        this.libraryCopresenceHelper = new LibraryCopresenceHelper(this.context, this.panelApp, new LibraryCopresenceHelper.LibraryCopresenceObserver() { // from class: com.oculus.panelapp.library.LibraryViewModel.4
            @Override // com.oculus.panelapp.library.utils.LibraryCopresenceHelper.LibraryCopresenceObserver
            public void refreshApps() {
                LibraryViewModel.this.refreshItems();
                LibraryViewModel.this.notifyPropertyChanged(BR.launchTogetherTitle);
            }

            @Override // com.oculus.panelapp.library.utils.LibraryCopresenceHelper.LibraryCopresenceObserver
            public void onPartyJoined() {
                LibraryViewModel.this.resetScrollPosition();
                LaunchTogetherTooltipCallback launchTogetherTooltipCallback = LibraryViewModel.this.launchTogetherTooltipCallback;
                if (launchTogetherTooltipCallback != null) {
                    launchTogetherTooltipCallback.showLaunchTogetherTooltip();
                }
            }

            @Override // com.oculus.panelapp.library.utils.LibraryCopresenceHelper.LibraryCopresenceObserver
            public void onPartyLeft() {
                LibraryViewModel.this.setSeeingMoreAppsToLaunchTogether(false);
                LaunchTogetherTooltipCallback launchTogetherTooltipCallback = LibraryViewModel.this.launchTogetherTooltipCallback;
                if (launchTogetherTooltipCallback != null) {
                    launchTogetherTooltipCallback.dismissLaunchTogetherTooltip();
                }
            }
        });
        this.appLockHelper = new AppLockHelper(this.context, this.isLibraryAppLockEnabled, new Runnable() { // from class: com.oculus.panelapp.library.LibraryViewModel.5
            @Override // java.lang.Runnable
            public final void run() {
                LibraryViewModel.this.refreshItems();
            }
        });
        this.libraryStateHelper.markIsFirstTimeAsFalse();
        this.appBannerManager = new AppBannerManager(this.context, this.panelApp, this.libraryLogger, new AppBannerManager.OnBannerUpdate() { // from class: com.oculus.panelapp.library.LibraryViewModel.6
            @Override // com.oculus.panelapp.library.utils.AppBannerManager.OnBannerUpdate
            public final void refresh() {
                LibraryViewModel.this.refreshItems();
            }
        });
        this.appFooterManager = new AppFooterManager(this.context, this.panelApp, new AppFooterManager.OnFooterUpdate() { // from class: com.oculus.panelapp.library.LibraryViewModel.7
            @Override // com.oculus.panelapp.library.utils.AppFooterManager.OnFooterUpdate
            public final void refresh() {
                LibraryViewModel.this.refreshItems();
            }
        });
    }

    @NotNull
    public final AppLockHelper getAppLockHelper() {
        return this.appLockHelper;
    }

    @NotNull
    public final AuiStateManager getAuiStateManager() {
        return this.auiStateManager;
    }

    @NotNull
    public final AppBannerManager getAppBannerManager() {
        return this.appBannerManager;
    }

    @NotNull
    public final LibraryFakeAppUtils getFakeAppUtils() {
        return this.fakeAppUtils;
    }

    @NotNull
    public final HashMap<String, Boolean> getAppsWithAchievements() {
        return this.appsWithAchievements;
    }

    @NotNull
    public final HashMap<String, Boolean> getAppsWithLeaderboards() {
        return this.appsWithLeaderboards;
    }

    @VisibleForTesting
    @NotNull
    public final LibraryAppsOrchestrator getLibraryAppFetcherOrchestrator() {
        return this.libraryAppFetcherOrchestrator;
    }

    @NotNull
    public final LibraryStateHelper getLibraryStateHelper() {
        return this.libraryStateHelper;
    }

    @NotNull
    public final LibraryLogger getLibraryLogger() {
        return this.libraryLogger;
    }

    @NotNull
    public final LibrarySpacing getSpacing() {
        return this.spacing;
    }

    @NotNull
    public final AppFooterManager getAppFooterManager() {
        return this.appFooterManager;
    }

    public final void setAppFooterManager(@NotNull AppFooterManager appFooterManager) {
        Intrinsics.checkNotNullParameter(appFooterManager, "<set-?>");
        this.appFooterManager = appFooterManager;
    }

    public final boolean getShouldSkipSavingScrollPositionOnDestroy() {
        return this.shouldSkipSavingScrollPositionOnDestroy;
    }

    public final void setShouldSkipSavingScrollPositionOnDestroy(boolean z) {
        this.shouldSkipSavingScrollPositionOnDestroy = z;
    }

    public final boolean isHidden() {
        return this.isHidden;
    }

    public final void setHidden(boolean z) {
        this.isHidden = z;
    }

    @Nullable
    public final ScrollCallback getScrollCallback() {
        return this.scrollCallback;
    }

    public final void setScrollCallback(@Nullable ScrollCallback scrollCallback) {
        this.scrollCallback = scrollCallback;
    }

    @Bindable
    @NotNull
    public final List<LibraryItem> getItems() {
        List<App> listApplyFilters;
        if (this.isViewingFilterAndSortView) {
            return getFilterAndSortViewItems();
        }
        boolean z = !isFilterAndSortViewEnabled();
        LibraryItemList libraryItemList = new LibraryItemList(this.libraryCopresenceHelper.shouldShowLaunchTogetherV2(), this.appLockHelper, LibraryItemList.AppDisplayType.TILE);
        if (this.systemUXConfiguration.isLAMHeaderVisible) {
            libraryItemList.add(new LibraryItem(LibraryItem.ItemType.HEADER_LAM));
        }
        if (this.currentFilter == LibraryFilter.UNKNOWN_SOURCES && !isInSubsection() && z) {
            return addUnknownSources(libraryItemList);
        }
        if (!isInitialized()) {
            libraryItemList.add(new LibraryItem(LibraryItem.ItemType.LOADING_VIEW));
            return libraryItemList;
        }
        List<App> preFilteredWithConfig = getPreFilteredWithConfig();
        if (this.isSearching) {
            return getSearchResult(libraryItemList, preFilteredWithConfig);
        }
        if (isSeeingMoreAppsToLaunchTogether()) {
            this.libraryCopresenceHelper.addLaunchTogetherPageAppsToItems(libraryItemList, preFilteredWithConfig, SubSurface.LIBRARY_LAUNCH_TOGETHER);
            if (this.libraryAppFetcherOrchestrator.isUnknownSourcesInitialized() && DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LIBRARY_SHOW_UNKNOWN_SOURCES_FOR_COPRESENCE)) {
                this.libraryCopresenceHelper.addUnknownSourcesToItems(libraryItemList, this.unknownSources);
            }
            return libraryItemList;
        }
        if (this.currentFilter == LibraryFilter.COMPANY_MANAGED && !DeviceUtils.isQ4BDevice1P(this.context) && !isFilterAndSortViewEnabled()) {
            return get3PCompanyManagedItems(libraryItemList);
        }
        List<App> listApplyPreFilters = applyPreFilters(preFilteredWithConfig);
        if (this.libraryCopresenceHelper.shouldShowLaunchTogetherShelf(this.currentPlatform)) {
            if (this.libraryCopresenceHelper.shouldShowLaunchTogetherV2()) {
                this.libraryCopresenceHelper.addLaunchTogetherSection(libraryItemList, listApplyPreFilters, null, this.currentPlatform);
                listApplyFilters = applyFilters(listApplyPreFilters);
            } else {
                listApplyFilters = applyFilters(listApplyPreFilters);
                this.libraryCopresenceHelper.addLaunchTogetherSection(libraryItemList, listApplyFilters, this.currentSorter, this.currentPlatform);
            }
            LibraryFilter libraryFilter = this.currentFilter;
            if (libraryFilter != null) {
                libraryItemList.add(new LibraryItem(getLaunchShelfRemainingAppsHeader(libraryFilter)));
            }
        } else {
            listApplyFilters = applyFilters(listApplyPreFilters);
        }
        this.appBannerManager.addBanners(libraryItemList);
        if (shouldShowLibraryDefaultView()) {
            getLibraryDefaultViewContent(libraryItemList, listApplyFilters);
        } else {
            if (!listApplyFilters.isEmpty()) {
                libraryItemList.addApps(listApplyFilters, SubSurface.LIBRARY_MAIN);
            }
            addGetMoreAppsButton(libraryItemList);
            LibraryFilter libraryFilter2 = this.currentFilter;
            if (libraryFilter2 != null && listApplyFilters.isEmpty() && z) {
                libraryItemList.add(new LibraryItem(libraryFilter2));
            }
        }
        if (this.isInternetConnected) {
            this.appFooterManager.addFooter(libraryItemList);
        }
        return libraryItemList;
    }

    @Bindable
    public final boolean isInSubsection() {
        return this.isSearching || isSeeingMoreAppsToLaunchTogether() || this.isViewingFilterAndSortView;
    }

    @Bindable
    public final boolean isControlBarEnabled() {
        return this.isControlBarEnabled;
    }

    @Bindable
    public final boolean isSearchKeywordNonEmpty() {
        String str = this.searchKeyword;
        return !(str == null || str.length() == 0);
    }

    @Bindable
    @NotNull
    public final String getLaunchTogetherTitle() {
        String launchTogetherTitle = this.libraryCopresenceHelper.getLaunchTogetherTitle();
        Intrinsics.checkNotNullExpressionValue(launchTogetherTitle, "libraryCopresenceHelper.launchTogetherTitle");
        return launchTogetherTitle;
    }

    @Bindable
    public final boolean getSearchImprovementsEnabled() {
        return this.searchImprovementsEnabled;
    }

    @Bindable
    @NotNull
    public final Map<LibraryFilter, Integer> getFilterCounts() {
        HashMap map = new HashMap();
        List<LibraryFilter> filterOptions = getFilterOptions();
        if (filterOptions != null) {
            List<App> listApplyPreFilters = applyPreFilters(getPreFilteredWithConfig());
            for (LibraryFilter libraryFilter : filterOptions) {
                if (libraryFilter == LibraryFilter.UNKNOWN_SOURCES) {
                    map.put(LibraryFilter.UNKNOWN_SOURCES, Integer.valueOf(this.unknownSources.size()));
                } else if (libraryFilter == LibraryFilter.COMPANY_MANAGED && !DeviceUtils.isQ4BDevice1P(this.context)) {
                    map.put(LibraryFilter.COMPANY_MANAGED, Integer.valueOf(this.m3PMDMApps.size()));
                } else {
                    List<App> listFilterAppsByFilter = LibraryFilterUtil.filterAppsByFilter(listApplyPreFilters, libraryFilter, this.prototypeOrganizationIds);
                    Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter, "filterAppsByFilter(apps,…prototypeOrganizationIds)");
                    map.put(libraryFilter, Integer.valueOf(listFilterAppsByFilter.size()));
                }
            }
        }
        return map;
    }

    public final boolean isInParty() {
        return this.libraryCopresenceHelper.isInParty();
    }

    public final boolean isPinningFeatureEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.AUI_BAR_CUSTOMIZATION);
    }

    public final boolean isRemoveFromRecentEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.AUI_BAR_APPS_HISTORY_REMOVE_FROM_RECENT);
    }

    public final boolean isFilterAndSortViewEnabled() {
        return DeviceConfigHelper.getBoolean(this.context, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LIBRARY_FILTER_VIEW) && !DeviceUtils.isDeviceQ4BManaged(this.context);
    }

    @NotNull
    public final List<String> getPrototypeOrganizationIds() {
        return this.prototypeOrganizationIds;
    }

    public final boolean isInternetConnected() {
        return this.isInternetConnected;
    }

    public final void setInternetConnected(boolean z) {
        this.isInternetConnected = z;
    }

    @Bindable
    public final boolean isViewingFilterAndSortView() {
        return this.isViewingFilterAndSortView;
    }

    public final void setViewingFilterAndSortView(boolean z) {
        Log.d(TAG, "setViewingFilterAndSortView " + z);
        this.isViewingFilterAndSortView = z;
        ScrollCallback scrollCallback = this.scrollCallback;
        if (scrollCallback != null) {
            scrollCallback.addPendingScrollToPosition(0);
        }
        notifyPropertyChanged(BR.viewingFilterAndSortView);
        refreshItems();
    }

    public final boolean isTrackingIn3DOFMode() {
        return this.isTrackingIn3DOFMode;
    }

    public final void setTrackingIn3DOFMode(boolean z) {
        this.isTrackingIn3DOFMode = z;
        updateTracking();
    }

    @Nullable
    public final String getSearchKeyword() {
        return this.searchKeyword;
    }

    public final void setSearchKeyword(@Nullable String str) {
        if (str != null) {
            Log.d(TAG, "setSearchKeyword " + str);
            String str2 = str;
            int length = str2.length() - 1;
            int i = 0;
            boolean z = false;
            while (i <= length) {
                boolean z2 = Intrinsics.compare(str2.charAt(!z ? i : length), 32) <= 0;
                if (z) {
                    if (!z2) {
                        break;
                    } else {
                        length--;
                    }
                } else if (z2) {
                    i++;
                } else {
                    z = true;
                }
            }
            this.searchKeyword = str2.subSequence(i, length + 1).toString();
            ScrollCallback scrollCallback = this.scrollCallback;
            if (scrollCallback != null) {
                scrollCallback.addPendingScrollToPosition(0);
            }
            refreshItems();
        }
    }

    @Bindable
    @Nullable
    public final List<LibraryPlatform> getPlatformOptions() {
        List<? extends LibraryPlatform> list = this.platformOptions;
        return list != null ? new ArrayList(list) : new ArrayList();
    }

    public final void setPlatformOptions(@Nullable List<? extends LibraryPlatform> list) {
        if (Intrinsics.areEqual(this.platformOptions, list)) {
            return;
        }
        Log.d(TAG, "Setting platform options.");
        this.platformOptions = list;
        notifyPropertyChanged(BR.platformOptions);
    }

    @Bindable
    @Nullable
    public final List<LibrarySorter> getSorterOptions() {
        List<? extends LibrarySorter> list = this.sorterOptions;
        return list != null ? new ArrayList(list) : new ArrayList();
    }

    public final void setSorterOptions(@Nullable List<? extends LibrarySorter> list) {
        if (Intrinsics.areEqual(this.sorterOptions, list)) {
            return;
        }
        Log.d(TAG, "Setting sorter options.");
        this.sorterOptions = list;
        notifyPropertyChanged(BR.sorterOptions);
    }

    @Bindable
    @Nullable
    public final List<LibraryFilter> getFilterOptions() {
        List<? extends LibraryFilter> list = this.filterOptions;
        return list != null ? new ArrayList(list) : new ArrayList();
    }

    public final void setFilterOptions(@Nullable List<? extends LibraryFilter> list) {
        if (list == null || Intrinsics.areEqual(this.filterOptions, list)) {
            return;
        }
        Log.d(TAG, "Setting filter options.");
        this.filterOptions = list;
        notifyPropertyChanged(BR.filterOptions);
        if (CollectionsKt.contains(list, this.currentFilter)) {
            return;
        }
        setCurrentFilter(list.get(0));
    }

    @Bindable
    @Nullable
    public final LibraryPlatform getCurrentPlatform() {
        return this.currentPlatform;
    }

    public final void setCurrentPlatform(@Nullable LibraryPlatform libraryPlatform) {
        List<LibraryPlatform> platformOptions = getPlatformOptions();
        if (platformOptions == null || !(!platformOptions.isEmpty())) {
            return;
        }
        if (this.currentPlatform == libraryPlatform && CollectionsKt.contains(platformOptions, libraryPlatform)) {
            return;
        }
        if (!CollectionsKt.contains(platformOptions, libraryPlatform)) {
            libraryPlatform = platformOptions.get(0);
        }
        this.currentPlatform = libraryPlatform;
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Set current platform to be: ");
        LibraryPlatform libraryPlatform2 = this.currentPlatform;
        sb.append(libraryPlatform2 != null ? libraryPlatform2.getLocalizedString(this.context) : null);
        Log.d(str, sb.toString());
        onDropdownChange();
        notifyPropertyChanged(BR.currentPlatform);
        refreshItems();
        setFilterOptions(generateFilterOptions());
        notifyPropertyChanged(BR.filterCounts);
    }

    @Bindable
    @Nullable
    public final LibrarySorter getCurrentSorter() {
        return this.currentSorter;
    }

    public final void setCurrentSorter(@Nullable LibrarySorter librarySorter) {
        List<LibrarySorter> sorterOptions = getSorterOptions();
        if (sorterOptions == null || !(!sorterOptions.isEmpty())) {
            return;
        }
        if (this.currentSorter == librarySorter && CollectionsKt.contains(sorterOptions, librarySorter)) {
            return;
        }
        if (!CollectionsKt.contains(sorterOptions, librarySorter)) {
            librarySorter = sorterOptions.get(0);
        }
        this.currentSorter = librarySorter;
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Set current sorter to be: ");
        LibrarySorter librarySorter2 = this.currentSorter;
        sb.append(librarySorter2 != null ? librarySorter2.getLocalizedString(this.context) : null);
        Log.d(str, sb.toString());
        onDropdownChange();
        notifyPropertyChanged(BR.currentSorter);
        refreshItems();
    }

    @Bindable
    @Nullable
    public final LibraryFilter getCurrentFilter() {
        return this.currentFilter;
    }

    public final void setCurrentFilter(@Nullable LibraryFilter libraryFilter) {
        List<LibraryFilter> filterOptions = getFilterOptions();
        if (filterOptions == null || !(!filterOptions.isEmpty())) {
            return;
        }
        if (this.currentFilter == libraryFilter && CollectionsKt.contains(filterOptions, libraryFilter)) {
            return;
        }
        if (!CollectionsKt.contains(filterOptions, libraryFilter)) {
            libraryFilter = filterOptions.get(0);
        }
        this.currentFilter = libraryFilter;
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Set current filter to be: ");
        LibraryFilter libraryFilter2 = this.currentFilter;
        sb.append(libraryFilter2 != null ? libraryFilter2.getLocalizedString(this.context) : null);
        Log.d(str, sb.toString());
        onDropdownChange();
        notifyPropertyChanged(BR.currentFilter);
        refreshItems();
    }

    @Bindable
    public final boolean isSearching() {
        return this.isSearching;
    }

    public final void setSearching(boolean z) {
        Log.d(TAG, "setIsSearching " + z);
        this.isSearching = z;
        ScrollCallback scrollCallback = this.scrollCallback;
        if (scrollCallback != null) {
            scrollCallback.addPendingScrollToPosition(0);
        }
        notifyPropertyChanged(BR.searching);
        refreshItems();
    }

    @Bindable
    public final boolean isSeeingMoreAppsToLaunchTogether() {
        return this.libraryCopresenceHelper.isSeeingMoreAppsToLaunchTogether();
    }

    public final void setSeeingMoreAppsToLaunchTogether(boolean z) {
        this.libraryCopresenceHelper.setSeeingMoreAppsToLaunchTogether(z);
        ScrollCallback scrollCallback = this.scrollCallback;
        if (scrollCallback != null) {
            scrollCallback.addPendingScrollToPosition(0);
        }
        notifyPropertyChanged(BR.seeingMoreAppsToLaunchTogether);
        refreshItems();
    }

    private final List<App> getPreFilteredApps() {
        ArrayList arrayList = new ArrayList(this.apps.values());
        arrayList.addAll(this.fakeApps);
        final HashSet hashSet = new HashSet();
        if (!this.systemUXConfiguration.isBrowserAppTileInLibraryVisible) {
            hashSet.add("com.oculus.browser");
        }
        if (!this.systemUXConfiguration.isTvAppTileInLibraryVisible) {
            hashSet.add("com.oculus.tv");
        }
        if (!this.systemUXConfiguration.isExploreAppTileInLibraryVisible) {
            hashSet.add("com.oculus.explore");
        }
        if (!this.systemUXConfiguration.isStoreAppTileInLibraryVisible) {
            hashSet.add("com.oculus.store");
        }
        if (!this.systemUXConfiguration.isEventsAppTileInLibraryVisible) {
            hashSet.add(FakeAppUtil.EVENTS_PACKAGE_NAME);
        }
        hashSet.add("com.oculus.systemsearch");
        if (!hashSet.isEmpty()) {
            Object objCollect = arrayList.stream().filter(new Predicate() { // from class: com.oculus.panelapp.library.LibraryViewModel$preFilteredApps$1
                @Override // java.util.function.Predicate
                public final boolean test(@NotNull App app) {
                    Intrinsics.checkNotNullParameter(app, "app");
                    return !hashSet.contains(app.packageName);
                }
            }).collect(Collectors.toList());
            Intrinsics.checkNotNullExpressionValue(objCollect, "prefilterBlocklist: Muta…lect(Collectors.toList())");
            arrayList = (List) objCollect;
        }
        List<App> listExcludeHiddenApps = AppUtil.excludeHiddenApps(arrayList);
        Intrinsics.checkNotNullExpressionValue(listExcludeHiddenApps, "excludeHiddenApps(apps)");
        List<App> listExcludeIncompatibleApps = AppUtil.excludeIncompatibleApps(listExcludeHiddenApps);
        Intrinsics.checkNotNullExpressionValue(listExcludeIncompatibleApps, "excludeIncompatibleApps(apps)");
        return listExcludeIncompatibleApps;
    }

    @Bindable
    public final boolean getPlatformDropdownEnabled() {
        return this.systemUXConfiguration.supports3DoFAppsLibrary && has3DofApps() && this.spacing.shouldShowPlatformDropdown();
    }

    @Bindable
    public final boolean getSorterDropdownEnabled() {
        return this.spacing.shouldShowSorterDropdown();
    }

    @Bindable
    public final boolean getAreDropdownsEnabledOnView() {
        return (this.isSearching || isSeeingMoreAppsToLaunchTogether() || (isFilterAndSortViewEnabled() && (!isFilterAndSortViewEnabled() || !this.isViewingFilterAndSortView))) ? false : true;
    }

    @Bindable
    public final int getFilterAndSortButtonVisibility() {
        return (!isFilterAndSortViewEnabled() || isInSubsection()) ? 8 : 0;
    }

    @Bindable
    public final int getSearchbarEntrypointWidth() {
        int i;
        Resources resources = this.context.getResources();
        if (getAreDropdownsEnabledOnView() && getPlatformDropdownEnabled()) {
            i = R.dimen.anytime_tablet_library_search_bar_width_platform;
        } else {
            i = R.dimen.anytime_tablet_library_search_bar_width;
        }
        return resources.getDimensionPixelSize(i);
    }

    public final boolean isScrollEnabled() {
        return this.isScrollEnabled;
    }

    public final void setScrollEnabled(boolean z) {
        this.disableScrollRequestSemaphore += z ? -1 : 1;
        if (this.disableScrollRequestSemaphore < 0) {
            this.disableScrollRequestSemaphore = 0;
        }
        this.isScrollEnabled = this.disableScrollRequestSemaphore == 0;
    }

    private final List<App> getPreFilteredWithConfig() {
        return applyConfigToApps(getPreFilteredApps());
    }

    private final boolean isInitialized() {
        return (this.isAppsInitialized || !this.systemUXConfiguration.isOCMSFetchAppsEnabled) && this.isInitialOrderDone;
    }

    private final boolean isCurrentUserDeviceAdmin() {
        Object systemService = this.context.getSystemService("user");
        UserManager userManager = systemService instanceof UserManager ? (UserManager) systemService : null;
        if (userManager != null) {
            return userManager.isSystemUser();
        }
        return false;
    }

    private final boolean isLibrarySharingEnabled() {
        try {
            return this.sharingManager.getLibrarySharingEnabled();
        } catch (SecurityException unused) {
            return false;
        }
    }

    private final List<LibraryItem> getFilterAndSortViewItems() {
        LibraryItemList libraryItemList = new LibraryItemList(this.libraryCopresenceHelper.shouldShowLaunchTogetherV2(), this.appLockHelper, LibraryItemList.AppDisplayType.LIST);
        if (this.currentFilter == LibraryFilter.UNKNOWN_SOURCES) {
            return addUnknownSources(libraryItemList);
        }
        List<App> preFilteredWithConfig = getPreFilteredWithConfig();
        if (this.currentFilter == LibraryFilter.COMPANY_MANAGED && !DeviceUtils.isQ4BDevice1P(this.context)) {
            return get3PCompanyManagedItems(libraryItemList);
        }
        List<App> listFilterAppsByPlatform = LibraryFilterUtil.filterAppsByPlatform(preFilteredWithConfig, this.currentPlatform);
        Intrinsics.checkNotNullExpressionValue(listFilterAppsByPlatform, "filterAppsByPlatform(apps, currentPlatform)");
        LibrarySortUtil.sortAppsBySorter(listFilterAppsByPlatform, this.currentSorter);
        LibraryUtils.promoteAvailableApps(listFilterAppsByPlatform, this.isInternetConnected, !this.isTrackingIn3DOFMode);
        List<App> listFilterAppsByFilter = LibraryFilterUtil.filterAppsByFilter(listFilterAppsByPlatform, this.currentFilter, this.prototypeOrganizationIds);
        Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter, "filterAppsByFilter(apps,…prototypeOrganizationIds)");
        LibraryFilter libraryFilter = this.currentFilter;
        if (libraryFilter != null) {
            if (listFilterAppsByFilter.isEmpty()) {
                libraryItemList.add(new LibraryItem(libraryFilter));
            } else {
                libraryItemList.addApps(listFilterAppsByFilter, SubSurface.LIBRARY_SORT_AND_FILTER);
            }
        }
        return libraryItemList;
    }

    public void refreshItems() {
        if (this.isHidden) {
            return;
        }
        Log.d(TAG, "Calling notifyPropertyChanged(BR.items)");
        notifyPropertyChanged(BR.items);
    }

    protected void setupInitialOrder() {
        new LibraryInitialOrderUtils().maybeCreateNullStateOrderingForUnpinApps(this.context, this.libraryStateHelper, this.panelApp, new LibraryInitialOrderUtils.LibraryInitialOrderUtilsDoneCallback() { // from class: com.oculus.panelapp.library.LibraryViewModel.setupInitialOrder.1
            @Override // com.oculus.panelapp.library.utils.LibraryInitialOrderUtils.LibraryInitialOrderUtilsDoneCallback
            public final void done() {
                LibraryViewModel.this.isInitialOrderDone = true;
                LibraryViewModel.this.fakeApps.clear();
                List list = LibraryViewModel.this.fakeApps;
                List<App> fakeAppsForLibrary = LibraryViewModel.this.getFakeAppUtils().getFakeAppsForLibrary(LibraryViewModel.this.getContext(), LibraryViewModel.this.systemUXConfiguration.defaultApps);
                Intrinsics.checkNotNullExpressionValue(fakeAppsForLibrary, "fakeAppUtils.getFakeApps…onfiguration.defaultApps)");
                list.addAll(fakeAppsForLibrary);
                LibraryViewModel.this.refreshItems();
            }
        });
    }

    public final void fetchApps() {
        this.libraryAppFetcherOrchestrator.fetch();
    }

    /* compiled from: LibraryViewModel.kt */
    @Metadata
    @VisibleForTesting
    public final class LibraryAppListenerHandler implements LibraryStateHelper.AppListener {
        public LibraryAppListenerHandler() {
        }

        @Override // com.oculus.panelapp.library.utils.LibraryStateHelper.AppListener
        public void onAppChanged(@NotNull String packageName) {
            Intrinsics.checkNotNullParameter(packageName, "packageName");
            LibraryViewModel.this.refreshFakeApp(packageName);
        }

        @Override // com.oculus.panelapp.library.utils.LibraryStateHelper.AppListener
        public void onFiltersChanged() {
            LibraryViewModel.this.resetDropdowns();
        }
    }

    private final void initializeWifiBroadcastReceiver() {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.wifi.STATE_CHANGE");
        this.wifiBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.panelapp.library.LibraryViewModel.initializeWifiBroadcastReceiver.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(@NotNull Context context, @NotNull Intent intent) {
                Intrinsics.checkNotNullParameter(context, "context");
                Intrinsics.checkNotNullParameter(intent, "intent");
                Log.d(LibraryViewModel.TAG, "Received WifiBroadcastReceiver");
                if (Intrinsics.areEqual("android.net.wifi.STATE_CHANGE", intent.getAction())) {
                    NetworkInfo networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                    LibraryViewModel.this.setInternetConnected(networkInfo != null && networkInfo.isConnected());
                    LibraryViewModel.this.refreshItems();
                    if (LibraryViewModel.this.isInternetConnected()) {
                        LibraryViewModel.this.maybeDownloadMigrationAppsStoredForLaterDownload();
                        LibraryViewModel.this.getAppFooterManager().setGraphQLExecutor();
                        LibraryViewModel.this.getAppFooterManager().updateEducationTip();
                    }
                }
            }
        };
        Context context = this.context;
        BroadcastReceiver broadcastReceiver = this.wifiBroadcastReceiver;
        if (broadcastReceiver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("wifiBroadcastReceiver");
            broadcastReceiver = null;
        }
        context.registerReceiver(broadcastReceiver, intentFilter);
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.libraryAppFetcherOrchestrator.destroy();
        Context context = this.context;
        BroadcastReceiver broadcastReceiver = this.wifiBroadcastReceiver;
        if (broadcastReceiver == null) {
            Intrinsics.throwUninitializedPropertyAccessException("wifiBroadcastReceiver");
            broadcastReceiver = null;
        }
        context.unregisterReceiver(broadcastReceiver);
        this.libraryCopresenceHelper.destroy();
        this.appLockHelper.destroy();
        this.libraryStateHelper.unregisterAppListener(this.appListener);
        this.auiStateManager.destroy();
        clearFetchAppsScoreboardsAsyncQueryHandle();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void clearFetchAppsScoreboardsAsyncQueryHandle() {
        AsyncQueryHandle asyncQueryHandle = this.fetchAppsScoreboardsAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
        }
        this.fetchAppsScoreboardsAsyncQueryHandle = null;
    }

    private final void executeInitialActionsAfterLoad() {
        Log.d(TAG, "Executing Actions after initial apps load.");
        this.libraryLogger.logLibraryInitialApps(this.apps.size(), LibraryFilterUtil.filterMigratableApps(new ArrayList(this.apps.values()), this.prototypeOrganizationIds).size());
        maybeShowAppMigration();
        if (this.currentFilter != LibraryFilter.UNKNOWN_SOURCES) {
            maybeRestoreScrollPosition();
        }
    }

    public final void resetDropdowns() {
        setCurrentPlatform(LibraryPlatform.getDefault());
        setCurrentSorter(this.libraryStateHelper.getLibrarySortFilterDefaultsUtil().resetAndGetDefaultLibrarySorter());
        setCurrentFilter(this.libraryStateHelper.getLibrarySortFilterDefaultsUtil().resetAndGetDefaultLibraryFilter());
    }

    public final void resetScrollPosition() {
        Log.d(TAG, "resetScrollPosition");
        ScrollCallback scrollCallback = this.scrollCallback;
        if (scrollCallback != null) {
            scrollCallback.addPendingScrollToPosition(0);
            refreshItems();
        }
    }

    public final void setApps(@NotNull List<? extends App> apps) {
        Intrinsics.checkNotNullParameter(apps, "apps");
        this.apps.clear();
        maybeFetchAndUpdateAppsScoreboardsInfo(apps);
        for (App app : apps) {
            if (!Q4BUtil.Companion.shouldHideQ4BItapApp(app)) {
                App appAdjustApp = LibraryAppUtils.adjustApp(this.context, this.libraryStateHelper, app);
                Intrinsics.checkNotNullExpressionValue(appAdjustApp, "adjustApp(context, libraryStateHelper, app)");
                Map<String, App> map = this.apps;
                String str = app.packageName;
                Intrinsics.checkNotNullExpressionValue(str, "app.packageName");
                map.put(str, appAdjustApp);
            }
        }
        if (!this.isAppsInitialized) {
            executeInitialActionsAfterLoad();
        }
        this.isAppsInitialized = true;
        Log.d(LibraryUtils.LIBRARY_SYNCING_TAG, "Updated Library data source for all apps");
        refreshItems();
        notifyPropertyChanged(BR.filterCounts);
        if (!has3DofApps()) {
            setCurrentPlatform(LibraryPlatform.ANDROID_6DOF);
        }
        setFilterOptions(generateFilterOptions());
        notifyPropertyChanged(BR.platformDropdownEnabled);
    }

    private final void maybeRestoreScrollPosition() {
        ScrollCallback scrollCallback;
        Log.d(TAG, "maybeRestoreScrollPosition");
        if (isInSubsection() || (scrollCallback = this.scrollCallback) == null) {
            return;
        }
        scrollCallback.addPendingScrollToPosition(this.libraryStateHelper.loadScrollPositionState());
    }

    public final void setApp(@NotNull App app) {
        String str;
        Intrinsics.checkNotNullParameter(app, "app");
        if (Q4BUtil.Companion.shouldHideQ4BItapApp(app)) {
            this.apps.remove(app.packageName);
            return;
        }
        App appAdjustApp = LibraryAppUtils.adjustApp(this.context, this.libraryStateHelper, app);
        Intrinsics.checkNotNullExpressionValue(appAdjustApp, "adjustApp(context, libraryStateHelper, app)");
        Map<String, App> map = this.apps;
        String str2 = appAdjustApp.packageName;
        Intrinsics.checkNotNullExpressionValue(str2, "adjustedApp.packageName");
        map.put(str2, appAdjustApp);
        String str3 = LibraryUtils.LIBRARY_SYNCING_TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Updated Library data source for app: ");
        sb.append(appAdjustApp.packageName);
        sb.append(", current state:");
        sb.append(appAdjustApp.status);
        if (appAdjustApp.status == AppStatus.DOWNLOADING || appAdjustApp.status == AppStatus.DOWNLOADING_AND_LAUNCHABLE) {
            str = ", " + appAdjustApp.downloadedSizeBytes + '/' + appAdjustApp.downloadSizeBytes;
        } else {
            str = "";
        }
        sb.append(str);
        Log.d(str3, sb.toString());
        refreshItems();
        setFilterOptions(generateFilterOptions());
        notifyPropertyChanged(BR.filterCounts);
        maybeFetchAndUpdateAppsScoreboardsInfo(CollectionsKt.listOf(appAdjustApp));
    }

    public final void setUnknownSources(@NotNull List<? extends UnknownSource> unknownSources) {
        Intrinsics.checkNotNullParameter(unknownSources, "unknownSources");
        Log.d(TAG, "setUnknownSources");
        this.unknownSources.clear();
        this.m3PMDMApps.clear();
        if (DeviceUtils.isDeviceQ4BManaged(this.context) && !DeviceUtils.isQ4BDevice1P(this.context)) {
            String q4BDeviceOwnerPackageName = DeviceUtils.getQ4BDeviceOwnerPackageName(this.context);
            for (UnknownSource unknownSource : unknownSources) {
                if (LibraryUtils.isUnknownSource3PCompanyManaged(unknownSource, q4BDeviceOwnerPackageName)) {
                    this.m3PMDMApps.add(unknownSource);
                } else {
                    this.unknownSources.add(unknownSource);
                }
            }
        } else {
            this.unknownSources.addAll(unknownSources);
        }
        notifyPropertyChanged(BR.filterCounts);
        if (this.currentFilter == LibraryFilter.UNKNOWN_SOURCES) {
            maybeRestoreScrollPosition();
        }
        refreshItems();
    }

    private final List<LibraryItem> addUnknownSources(List<LibraryItem> list) {
        if (!this.libraryAppFetcherOrchestrator.isUnknownSourcesInitialized()) {
            return list;
        }
        list.add(new LibraryItem(LibraryItem.ItemType.HEADER_UNKNOWN_SOURCES));
        ArrayList arrayList = new ArrayList(this.unknownSources);
        if (arrayList.isEmpty()) {
            LibraryFilter libraryFilter = this.currentFilter;
            if (libraryFilter != null) {
                list.add(new LibraryItem(libraryFilter));
            }
        } else {
            LibrarySorter librarySorter = this.currentSorter;
            if (librarySorter != null) {
                LibraryUtils.sortUnknownSourcesBySorter(arrayList, librarySorter);
            }
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                list.add(new LibraryItem((UnknownSource) it.next()));
            }
        }
        return list;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final List<LibraryItem> getSearchResult(LibraryItemList libraryItemList, List<? extends App> list) {
        if (isSearchKeywordNonEmpty()) {
            if (!this.systemUXConfiguration.supports3DoFAppsLibrary) {
                list = LibraryFilterUtil.filterAppsByPlatform(list, LibraryPlatform.ANDROID_6DOF);
                Intrinsics.checkNotNullExpressionValue(list, "filterAppsByPlatform(app…aryPlatform.ANDROID_6DOF)");
            }
            String str = this.searchKeyword;
            if (str != null) {
                list = LibraryUtils.filterAppsByKeyword(list, str);
                Intrinsics.checkNotNullExpressionValue(list, "filterAppsByKeyword(apps, it)");
            }
            if (list.isEmpty()) {
                libraryItemList.add(new LibraryItem(LibraryItem.ItemType.NULL_STATE_SEARCH));
            } else {
                LibrarySortUtil.sortAppsBySorter(list, LibrarySorter.MOST_RECENT);
                libraryItemList.addApps(list, SubSurface.LIBRARY_SEARCH);
            }
        }
        return libraryItemList;
    }

    private final List<App> applyConfigToApps(List<? extends App> list) {
        List list2 = list;
        if (this.systemUXConfiguration.isOnlyDisplayInstalledAppsInLibraryEnabled) {
            List listFilterAppsByFilter = LibraryFilterUtil.filterAppsByFilter(list, LibraryFilter.INSTALLED, this.prototypeOrganizationIds);
            Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter, "filterAppsByFilter(apps,…prototypeOrganizationIds)");
            list2 = listFilterAppsByFilter;
        }
        if (!this.systemUXConfiguration.isOnlyDisplayLocalAccountAppsInLibraryEnabled) {
            return list2;
        }
        List<App> listExcludeLocalAccountIncompatibleApps = LibraryUtils.excludeLocalAccountIncompatibleApps(list2);
        Intrinsics.checkNotNullExpressionValue(listExcludeLocalAccountIncompatibleApps, "excludeLocalAccountIncompatibleApps(apps)");
        return listExcludeLocalAccountIncompatibleApps;
    }

    private final List<App> applyPreFilters(List<? extends App> list) {
        List<App> listFilterAppsByPlatform;
        if (isFilterAndSortViewEnabled() && this.panelApp.isLibraryDefaultViewEnabled()) {
            listFilterAppsByPlatform = LibraryFilterUtil.filterAppsByPlatform(list, LibraryPlatform.ANDROID_6DOF);
            Intrinsics.checkNotNullExpressionValue(listFilterAppsByPlatform, "filterAppsByPlatform(app…aryPlatform.ANDROID_6DOF)");
            LibrarySortUtil.sortAppsBySorter(listFilterAppsByPlatform, LibrarySorter.getDefault());
        } else if (isFilterAndSortViewEnabled()) {
            listFilterAppsByPlatform = LibraryFilterUtil.filterAppsByPlatform(list, LibraryPlatform.ANDROID_6DOF);
            Intrinsics.checkNotNullExpressionValue(listFilterAppsByPlatform, "filterAppsByPlatform(app…aryPlatform.ANDROID_6DOF)");
            LibrarySortUtil.sortAppsBySorter(listFilterAppsByPlatform, LibrarySorter.MOST_RECENT);
        } else {
            listFilterAppsByPlatform = LibraryFilterUtil.filterAppsByPlatform(list, this.currentPlatform);
            Intrinsics.checkNotNullExpressionValue(listFilterAppsByPlatform, "filterAppsByPlatform(apps, currentPlatform)");
            LibrarySortUtil.sortAppsBySorter(listFilterAppsByPlatform, this.currentSorter);
        }
        LibraryUtils.promoteAvailableApps(listFilterAppsByPlatform, this.isInternetConnected, !this.isTrackingIn3DOFMode);
        return listFilterAppsByPlatform;
    }

    @VisibleForTesting
    @NotNull
    public final String getLaunchShelfRemainingAppsHeader(@NotNull LibraryFilter currentFilter) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(currentFilter, "currentFilter");
        if (shouldShowLibraryDefaultView() && this.currentFilter == LibraryFilter.ALL) {
            String string = this.context.getResources().getString(R.string.anytime_tablet_library_default_view_all_apps);
            Intrinsics.checkNotNullExpressionValue(string, "{\n      context.resource…ault_view_all_apps)\n    }");
            return string;
        }
        String localizedString = currentFilter.getLocalizedString(this.context);
        Intrinsics.checkNotNullExpressionValue(localizedString, "{\n      currentFilter.ge…izedString(context)\n    }");
        return localizedString;
    }

    private final List<App> applyFilters(List<? extends App> list) {
        if (isFilterAndSortViewEnabled() && this.panelApp.isLibraryDefaultViewEnabled()) {
            List<App> listFilterAppsByFilter = LibraryFilterUtil.filterAppsByFilter(list, LibraryFilter.ALL, this.prototypeOrganizationIds);
            Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter, "{\n      filterAppsByFilt…ypeOrganizationIds)\n    }");
            return listFilterAppsByFilter;
        }
        List<App> listFilterAppsByFilter2 = LibraryFilterUtil.filterAppsByFilter(list, isFilterAndSortViewEnabled() ? LibraryFilter.ALL : this.currentFilter, this.prototypeOrganizationIds);
        Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter2, "filterAppsByFilter(\n    …prototypeOrganizationIds)");
        return listFilterAppsByFilter2;
    }

    private final LibraryItemList get3PCompanyManagedItems(LibraryItemList libraryItemList) {
        ArrayList arrayList = new ArrayList(this.m3PMDMApps);
        if (arrayList.isEmpty()) {
            libraryItemList.add(new LibraryItem(LibraryFilter.COMPANY_MANAGED));
        } else {
            LibrarySorter librarySorter = this.currentSorter;
            if (librarySorter != null) {
                LibraryUtils.sortUnknownSourcesBySorter(arrayList, librarySorter);
            }
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                libraryItemList.add(new LibraryItem((UnknownSource) it.next()));
            }
        }
        return libraryItemList;
    }

    private final void addGetMoreAppsButton(LibraryItemList libraryItemList) {
        if (!this.systemUXConfiguration.isGetMoreAppsButtonInLibraryVisible || this.currentFilter == LibraryFilter.UNKNOWN_SOURCES || this.currentFilter == LibraryFilter.COMPANY_MANAGED || this.currentFilter == LibraryFilter.INSTALLED_PROTOTYPES || this.currentFilter == LibraryFilter.PROTOTYPES || this.isViewingFilterAndSortView) {
            return;
        }
        libraryItemList.add(new LibraryItem(LibraryItem.ItemType.GET_MORE_APPS));
    }

    private final LibraryItemList getLibraryDefaultViewContent(LibraryItemList libraryItemList, List<? extends App> list) {
        List<App> listFilterLibraryDefaultViewAllApps = LibraryUtils.filterLibraryDefaultViewAllApps(list, this.prototypeOrganizationIds);
        Intrinsics.checkNotNullExpressionValue(listFilterLibraryDefaultViewAllApps, "filterLibraryDefaultView…prototypeOrganizationIds)");
        if (!listFilterLibraryDefaultViewAllApps.isEmpty()) {
            libraryItemList.addApps(listFilterLibraryDefaultViewAllApps, SubSurface.LIBRARY_MAIN, LibrarySection.ALL_APPS, true);
            if (this.systemUXConfiguration.isGetMoreAppsButtonInLibraryVisible) {
                libraryItemList.add(new LibraryItem(LibraryItem.ItemType.GET_MORE_APPS, LibrarySection.ALL_APPS));
            }
        } else {
            if (this.systemUXConfiguration.isGetMoreAppsButtonInLibraryVisible) {
                libraryItemList.add(new LibraryItem(LibraryItem.ItemType.GET_MORE_APPS, LibrarySection.ALL_APPS));
            }
            libraryItemList.add(new LibraryItem(LibraryFilter.ALL));
        }
        List<App> listFilterLibraryDefaultViewNotInstalledApps = LibraryUtils.filterLibraryDefaultViewNotInstalledApps(list, this.prototypeOrganizationIds);
        Intrinsics.checkNotNullExpressionValue(listFilterLibraryDefaultViewNotInstalledApps, "filterLibraryDefaultView…prototypeOrganizationIds)");
        if (!listFilterLibraryDefaultViewNotInstalledApps.isEmpty()) {
            libraryItemList.add(new LibraryItem(this.context.getResources().getString(R.string.anytime_tablet_library_default_view_previously_installed)));
            libraryItemList.addApps(listFilterLibraryDefaultViewNotInstalledApps, SubSurface.LIBRARY_MAIN, LibrarySection.NOT_INSTALLED, true);
        }
        return libraryItemList;
    }

    private final boolean has3DofApps() {
        Iterator<App> it = this.apps.values().iterator();
        while (it.hasNext()) {
            if (it.next().platform == SupportedPlatform.ANDROID) {
                return true;
            }
        }
        return false;
    }

    public final void setLaunchTogetherTooltipCallback(@Nullable LaunchTogetherTooltipCallback launchTogetherTooltipCallback) {
        this.launchTogetherTooltipCallback = launchTogetherTooltipCallback;
    }

    @Nullable
    public final List<LibraryFilter> generateFilterOptions() {
        ArrayList arrayList;
        if (this.currentPlatform == LibraryPlatform.ANDROID_6DOF) {
            arrayList = new ArrayList(CollectionsKt.listOf((Object[]) new LibraryFilter[]{LibraryFilter.ALL, LibraryFilter.OCULUS_APPS, LibraryFilter.INSTALLED, LibraryFilter.UPDATES, LibraryFilter.NOT_INSTALLED, LibraryFilter.DEMOS, LibraryFilter.TUTORIALS, LibraryFilter.UNKNOWN_SOURCES}));
            if (DeviceUtils.isDeviceQ4BManaged(this.context)) {
                arrayList.add(2, LibraryFilter.COMPANY_MANAGED);
            }
        } else {
            arrayList = new ArrayList(CollectionsKt.listOf((Object[]) new LibraryFilter[]{LibraryFilter.ALL, LibraryFilter.INSTALLED, LibraryFilter.UPDATES, LibraryFilter.NOT_INSTALLED}));
        }
        if (LibraryUtils.appsContainPrototypes(this.apps.values(), this.currentPlatform, this.prototypeOrganizationIds)) {
            arrayList.add(LibraryFilter.INSTALLED_PROTOTYPES);
            arrayList.add(LibraryFilter.PROTOTYPES);
        }
        if (!isCurrentUserDeviceAdmin() && isLibrarySharingEnabled()) {
            arrayList.add(LibraryFilter.SHARED);
        }
        return arrayList;
    }

    public final void updateFakeApp(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Log.d(TAG, "updateFakeApp " + packageName);
        this.libraryStateHelper.saveFakeAppState(packageName, false, System.currentTimeMillis());
    }

    public final void refreshFakeApp(@NotNull String packageName) {
        Intrinsics.checkNotNullParameter(packageName, "packageName");
        Log.d(TAG, "refreshFakeApp " + packageName);
        int i = 0;
        boolean zLoadFakeAppIsUnseenState = this.libraryStateHelper.loadFakeAppIsUnseenState(packageName, false);
        long jLoadFakeAppRecentActivityState = this.libraryStateHelper.loadFakeAppRecentActivityState(packageName, 0L);
        int size = this.fakeApps.size();
        while (true) {
            if (i >= size) {
                break;
            }
            if (Intrinsics.areEqual(packageName, this.fakeApps.get(i).packageName)) {
                List<App> list = this.fakeApps;
                App appBuild = new App.Builder(list.get(i)).withUnseen(zLoadFakeAppIsUnseenState).withRecentActivityMs(jLoadFakeAppRecentActivityState).build();
                Intrinsics.checkNotNullExpressionValue(appBuild, "Builder(fakeApps[i]).wit…s(recentActivity).build()");
                list.set(i, appBuild);
                break;
            }
            i++;
        }
        refreshItems();
    }

    public final void updateTracking() {
        Log.d(TAG, "Update tracking");
        refreshItems();
    }

    public final void resetScrollEnabled() {
        this.disableScrollRequestSemaphore = 0;
        setScrollEnabled(true);
    }

    private final void onDropdownChange() {
        if (isFilterAndSortViewEnabled()) {
            this.libraryStateHelper.saveDefaultDropdownState(this.currentPlatform, this.currentSorter, this.currentFilter);
        } else {
            this.libraryStateHelper.saveSessionDropdownState(this.currentPlatform, this.currentSorter, this.currentFilter);
        }
        ScrollCallback scrollCallback = this.scrollCallback;
        if (scrollCallback != null) {
            scrollCallback.addPendingScrollToPosition(0);
        }
    }

    public final boolean shouldShowLaunchTogetherShelf() {
        return this.libraryCopresenceHelper.shouldShowLaunchTogetherShelf(this.currentPlatform);
    }

    private final void maybeFetchAndUpdateAppsScoreboardsInfo(List<? extends App> list) {
        final HashMap map = new HashMap();
        for (App app : list) {
            if (!this.apps.containsKey(app.packageName)) {
                map.put(app.id, app);
            }
        }
        if (map.isEmpty()) {
            return;
        }
        clearFetchAppsScoreboardsAsyncQueryHandle();
        new Handler(this.context.getMainLooper()).post(new Runnable() { // from class: com.oculus.panelapp.library.LibraryViewModel.maybeFetchAndUpdateAppsScoreboardsInfo.1
            @Override // java.lang.Runnable
            public final void run() {
                LibraryViewModel libraryViewModel = LibraryViewModel.this;
                Context context = libraryViewModel.getContext();
                String[] strArr = (String[]) map.keySet().toArray(new String[0]);
                final Map<String, App> map2 = map;
                final LibraryViewModel libraryViewModel2 = LibraryViewModel.this;
                libraryViewModel.fetchAppsScoreboardsAsyncQueryHandle = HorizonContentProviderHelper.fetchAppsScoreboardsInfo(context, strArr, new HorizonContentProviderHelper.FetchAppsScoreboardsInfoCallback() { // from class: com.oculus.panelapp.library.LibraryViewModel.maybeFetchAndUpdateAppsScoreboardsInfo.1.1
                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.FetchAppsScoreboardsInfoCallback
                    public void onSuccess(@NotNull List<AppScoreboardsInfo> appInfos) {
                        Intrinsics.checkNotNullParameter(appInfos, "appInfos");
                        for (AppScoreboardsInfo appScoreboardsInfo : appInfos) {
                            App app2 = map2.get(appScoreboardsInfo.getAppId());
                            if (app2 != null) {
                                HashMap<String, Boolean> appsWithAchievements = libraryViewModel2.getAppsWithAchievements();
                                String str = app2.packageName;
                                Intrinsics.checkNotNullExpressionValue(str, "app.packageName");
                                appsWithAchievements.put(str, Boolean.valueOf(appScoreboardsInfo.getHasAchievements()));
                                HashMap<String, Boolean> appsWithLeaderboards = libraryViewModel2.getAppsWithLeaderboards();
                                String str2 = app2.packageName;
                                Intrinsics.checkNotNullExpressionValue(str2, "app.packageName");
                                appsWithLeaderboards.put(str2, Boolean.valueOf(appScoreboardsInfo.getHasLeaderboards()));
                            }
                        }
                        libraryViewModel2.clearFetchAppsScoreboardsAsyncQueryHandle();
                    }

                    @Override // com.oculus.horizoncontent.horizon.HorizonContentProviderHelper.BaseCallback
                    public void onError() {
                        Log.e(LibraryViewModel.TAG, "Error when fetching scoreboards info");
                        libraryViewModel2.clearFetchAppsScoreboardsAsyncQueryHandle();
                    }
                });
            }
        });
    }

    @VisibleForTesting
    public final boolean shouldShowLibraryDefaultView() {
        return this.panelApp.isLibraryDefaultViewEnabled() && (this.currentFilter == LibraryFilter.ALL || isFilterAndSortViewEnabled());
    }

    @VisibleForTesting
    protected final void initializePrototypesOrganizationIds() {
        List<String> prototypeOrganizationIds = LibrarySortUtil.getPrototypeOrganizationIds(this.context);
        Intrinsics.checkNotNullExpressionValue(prototypeOrganizationIds, "getPrototypeOrganizationIds(context)");
        this.prototypeOrganizationIds = prototypeOrganizationIds;
        Log.d(TAG, "Organization Ids fetched with Device Config: " + this.prototypeOrganizationIds);
    }

    public final void maybeShowAppMigration() {
        if (!LibraryAppMigration.shouldShowAppMigrationDialog(this.libraryStateHelper, this.panelApp.isOCShellAutomationEnabled(), this.isAppMigrationDialogBlocked, this.panelApp.isPrimaryUser())) {
            Log.d(TAG, "Not showing App Migration dialog, already been shown once");
            return;
        }
        Log.d(TAG, "Showing App Migration dialog");
        LibraryAppMigration libraryAppMigration = new LibraryAppMigration(this.panelApp, this.libraryStateHelper);
        libraryAppMigration.filterAndSortApps(new ArrayList(this.apps.values()), this.prototypeOrganizationIds);
        libraryAppMigration.maybeLaunchAppMigrationDialog();
    }

    public final void maybeDownloadMigrationAppsStoredForLaterDownload() {
        if (!LibraryAppMigration.shouldDownloadMigrationAppsStoredForLaterDownload(this.libraryStateHelper)) {
            Log.d(TAG, "No apps marked for later download from App Migration Dialog");
        } else {
            Log.d(TAG, "Installing Migration Apps that were stored for later install with internet connection");
            new LibraryAppMigration(this.panelApp, this.libraryStateHelper).fetchAndDownloadAppsStoredForLater();
        }
    }

    public final void saveAppsToCache() {
        this.libraryAppFetcherOrchestrator.saveApps(new ArrayList(this.apps.values()));
    }

    @NotNull
    public final String getPackageIdForLog(@NotNull App app) {
        Intrinsics.checkNotNullParameter(app, "app");
        String str = app.id;
        if (str != null) {
            return str;
        }
        String str2 = app.packageName;
        Intrinsics.checkNotNullExpressionValue(str2, "app.packageName");
        return str2;
    }

    public final void resetInSubsections() {
        setSearching(false);
        setSeeingMoreAppsToLaunchTogether(false);
    }

    /* compiled from: LibraryViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
