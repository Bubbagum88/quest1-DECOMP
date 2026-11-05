package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.library.model.App;
import com.oculus.library.model.UserInteractionMode;
import com.oculus.panelapp.library.LibraryItemList;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.panelapp.library.R;
import com.oculus.panelapp.library.comparators.LibraryLaunchTogetherComparator;
import com.oculus.panelapp.library.fetchers.LibraryPartyFetcher;
import com.oculus.panelapp.library.fetchers.LibraryUsersGroupedByAppsFetcher;
import com.oculus.panelapp.library.models.LibraryItem;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.vrshell.util.LibraryFilterUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryCopresenceHelper {
    private static final String TAG = LoggingUtil.tag(LibraryCopresenceHelper.class);
    private AppLockHelper mAppLockHelper;
    private final Context mContext;
    private boolean mIsCopresenceStoreLinkEnabled;
    private final LibraryCopresenceObserver mLibraryCopresenceObserver;

    @Nullable
    private LibraryPartyFetcher mLibraryPartyFetcher;
    private final LibraryUsersGroupedByAppsFetcher mLibraryUsersGroupedByAppsFetcher;
    private final LibraryPanelApp mPanelApp;
    private final ServicePresenceClient mServicePresenceClient;
    private boolean mShouldRenamePartyToCall;

    @Nullable
    private SocialParty mParty = null;
    private boolean mIsSeeingMoreAppsToLaunchTogether = false;
    private Map<String, Integer> mPartyApplicationUserCount = new HashMap();
    private boolean mCoWatchGKLoaded = false;
    private boolean mCoWatchGKEnabled = false;

    public interface LibraryCopresenceObserver {
        void onPartyJoined();

        void onPartyLeft();

        void refreshApps();
    }

    public LibraryCopresenceHelper(Context context, LibraryPanelApp libraryPanelApp, LibraryCopresenceObserver libraryCopresenceObserver) {
        this.mIsCopresenceStoreLinkEnabled = false;
        this.mShouldRenamePartyToCall = false;
        this.mContext = context;
        this.mPanelApp = libraryPanelApp;
        this.mLibraryCopresenceObserver = libraryCopresenceObserver;
        Log.i(TAG, "new ServicePresenceClient");
        this.mServicePresenceClient = new ServicePresenceClient(context);
        this.mLibraryUsersGroupedByAppsFetcher = new LibraryUsersGroupedByAppsFetcher(this.mPanelApp.createGraphQLExecutor("1953748974690454"), new LibraryUsersGroupedByAppsFetcher.LibraryUsersGroupedByAppsFetcherCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryCopresenceHelper$_ngxN59YwuIE5ABuvkuk8T-ftbE
            @Override // com.oculus.panelapp.library.fetchers.LibraryUsersGroupedByAppsFetcher.LibraryUsersGroupedByAppsFetcherCallback
            public final void onSuccess(Map map) {
                this.f$0.lambda$new$0$LibraryCopresenceHelper(map);
            }
        });
        Context context2 = this.mContext;
        boolean zIsLibraryAppsLockEnabled = this.mPanelApp.isLibraryAppsLockEnabled();
        final LibraryCopresenceObserver libraryCopresenceObserver2 = this.mLibraryCopresenceObserver;
        libraryCopresenceObserver2.getClass();
        this.mAppLockHelper = new AppLockHelper(context2, zIsLibraryAppsLockEnabled, new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$xk3GtuQXtnodikVpFRI2kn9W0MU
            @Override // java.lang.Runnable
            public final void run() {
                libraryCopresenceObserver2.refreshApps();
            }
        });
        this.mIsCopresenceStoreLinkEnabled = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.SYSTEM_COPRESENCE_LIBRARY_STORE_LINK_ENABLED);
        this.mShouldRenamePartyToCall = DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL);
        loadCoWatchGK();
        initLaunchTogether();
    }

    public /* synthetic */ void lambda$new$0$LibraryCopresenceHelper(Map map) {
        this.mPartyApplicationUserCount = map;
        this.mLibraryCopresenceObserver.refreshApps();
    }

    private void loadCoWatchGK() {
        DeviceConfigHelper.getDeviceBooleanAsync(this.mContext, this.mPanelApp.getUiThreadExecutor(), this.mPanelApp.getBgThreadExecutor(), SystemUXDeviceConfig.LIBRARY_COWATCH, new DeviceConfigHelper.GetDeviceBooleanCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryCopresenceHelper$_eauGBWcOBcmVrgika0Q5hWTeDI
            @Override // com.oculus.common.deviceconfig.DeviceConfigHelper.GetDeviceBooleanCallback
            public final void onValue(boolean z) {
                this.f$0.lambda$loadCoWatchGK$1$LibraryCopresenceHelper(z);
            }
        });
    }

    public /* synthetic */ void lambda$loadCoWatchGK$1$LibraryCopresenceHelper(boolean z) {
        this.mCoWatchGKEnabled = z;
        this.mCoWatchGKLoaded = true;
        this.mLibraryCopresenceObserver.refreshApps();
    }

    private void initLaunchTogether() {
        if (this.mLibraryPartyFetcher != null || DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.DISABLE_COPRESENT_LIBRARY)) {
            return;
        }
        this.mLibraryPartyFetcher = new LibraryPartyFetcher(this.mContext, new LibraryPartyFetcher.LibraryPartyFetchCallback() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryCopresenceHelper$YrgTjTxfvdhFs0_IEhwB2ObNvRw
            @Override // com.oculus.panelapp.library.fetchers.LibraryPartyFetcher.LibraryPartyFetchCallback
            public final void onSuccess(SocialParty socialParty) {
                this.f$0.handlePartyChange(socialParty);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handlePartyChange(@Nullable SocialParty socialParty) {
        if (socialParty == null || socialParty.getGroupThreadID() == null) {
            boolean zIsInParty = isInParty();
            this.mParty = socialParty;
            if (socialParty != null && !zIsInParty) {
                onPartyJoined();
            } else if (socialParty == null && zIsInParty) {
                onPartyLeft();
            } else {
                onPartyChanged();
            }
        }
    }

    private void onPartyJoined() {
        this.mLibraryUsersGroupedByAppsFetcher.fetch();
        this.mLibraryCopresenceObserver.onPartyJoined();
    }

    private void onPartyLeft() {
        this.mLibraryUsersGroupedByAppsFetcher.fetch();
        this.mLibraryCopresenceObserver.onPartyLeft();
    }

    private void onPartyChanged() {
        this.mLibraryUsersGroupedByAppsFetcher.fetch();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public List<App> filterLaunchTogetherApps(List<App> list) {
        ArrayList arrayList = new ArrayList();
        for (App app : LibraryFilterUtil.excludePrototypes(list, LibrarySortUtil.getPrototypeOrganizationIds(this.mContext))) {
            if (app != null && app.userInteractionModes != null) {
                HashSet hashSet = new HashSet(app.userInteractionModes);
                boolean z = true;
                boolean z2 = shouldShowOTVAsMultiplayer() && "com.oculus.tv".equals(app.packageName);
                if (!hashSet.contains(UserInteractionMode.CO_EX) && !hashSet.contains(UserInteractionMode.CO_OP) && !hashSet.contains(UserInteractionMode.MULTI_USER) && !z2) {
                    z = false;
                }
                if (z) {
                    arrayList.add(app);
                }
            }
        }
        return arrayList;
    }

    public boolean shouldShowLaunchTogetherShelf(@Nullable LibraryPlatform libraryPlatform) {
        return libraryPlatform == LibraryPlatform.ANDROID_6DOF && isInParty();
    }

    public boolean shouldShowLaunchTogetherV2() {
        Group groupByAlias = this.mServicePresenceClient.getGroupByAlias(PresenceClient.ANCHORED_HOME_GROUP_ALIAS);
        String str = null;
        DeeplinkTarget deeplinkTarget = groupByAlias != null ? groupByAlias.getDeeplinkTarget() : null;
        if (deeplinkTarget != null) {
            str = deeplinkTarget.id + "";
        }
        return this.mPanelApp.isCopresenceVersionPassing() && (this.mPanelApp.isCopresenceEnabled() || str != null);
    }

    public boolean shouldShowOTVAsMultiplayer() {
        return shouldShowLaunchTogetherV2() && this.mCoWatchGKEnabled;
    }

    public void addLaunchTogetherSection(LibraryItemList libraryItemList, List<App> list, @Nullable LibrarySorter librarySorter, @Nullable LibraryPlatform libraryPlatform) {
        List<App> combinedApps;
        if (shouldShowLaunchTogetherShelf(libraryPlatform)) {
            PartyApps partyApps = new PartyApps(list);
            if (partyApps.haveApps()) {
                int i = shouldShowLaunchTogetherV2() ? 8 : 4;
                if (this.mIsCopresenceStoreLinkEnabled) {
                    i--;
                }
                libraryItemList.add(new LibraryItem(getLaunchTogetherTitle()));
                if (shouldShowLaunchTogetherV2()) {
                    combinedApps = partyApps.getCombinedApps();
                } else {
                    combinedApps = partyApps.launchTogetherApps;
                }
                List<App> list2 = combinedApps;
                if (isLoading()) {
                    int i2 = shouldShowLaunchTogetherV2() ? 8 : 4;
                    for (int i3 = 0; i3 < i2; i3++) {
                        libraryItemList.add(new LibraryItem(LibraryItem.ItemType.TILE_LOADING_VIEW));
                    }
                    return;
                }
                if (list2.size() <= i) {
                    addLaunchTogetherAppsToItems(libraryItemList, list2, list2.size(), shouldShowLaunchTogetherV2() ? null : librarySorter, SubSurface.LIBRARY_LAUNCH_TOGETHER_SHELVE);
                    if (this.mIsCopresenceStoreLinkEnabled) {
                        libraryItemList.add(new LibraryItem(LibraryItem.ItemType.GET_MORE_MULTIPLAYER_APPS));
                        return;
                    }
                    return;
                }
                if (!this.mIsCopresenceStoreLinkEnabled) {
                    i--;
                }
                addLaunchTogetherAppsToItems(libraryItemList, list2, i, shouldShowLaunchTogetherV2() ? null : librarySorter, SubSurface.LIBRARY_LAUNCH_TOGETHER_SHELVE);
                libraryItemList.add(new LibraryItem(LibraryItem.ItemType.SEE_MORE_APPS));
            }
        }
    }

    public void addLaunchTogetherPageAppsToItems(LibraryItemList libraryItemList, List<App> list, SubSurface subSurface) {
        if (isLoading()) {
            libraryItemList.add(new LibraryItem(LibraryItem.ItemType.LOADING_VIEW));
            return;
        }
        PartyApps partyApps = new PartyApps(list);
        if (shouldShowLaunchTogetherV2()) {
            if (partyApps.allHaveList.size() > 0) {
                if (!this.mShouldRenamePartyToCall) {
                    libraryItemList.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_party_owned_by_all)));
                } else {
                    libraryItemList.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_party_owned_by_all_with_call)));
                }
                addLaunchTogetherAppsToItems(libraryItemList, partyApps.allHaveList, partyApps.allHaveList.size(), null, subSurface);
            }
            if (partyApps.someHaveList.size() > 0) {
                if (!this.mShouldRenamePartyToCall) {
                    libraryItemList.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_party_owned_by_some)));
                } else {
                    libraryItemList.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_party_owned_by_some_with_call)));
                }
                addLaunchTogetherAppsToItems(libraryItemList, partyApps.someHaveList, partyApps.someHaveList.size(), null, subSurface);
            }
            libraryItemList.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_party_owned_by_you)));
            addLaunchTogetherAppsToItems(libraryItemList, partyApps.onlyMeHaveList, partyApps.onlyMeHaveList.size(), null, subSurface);
        } else {
            addLaunchTogetherAppsToItems(libraryItemList, partyApps.launchTogetherApps, partyApps.launchTogetherApps.size(), null, subSurface);
        }
        if (this.mIsCopresenceStoreLinkEnabled) {
            libraryItemList.add(new LibraryItem(LibraryItem.ItemType.GET_MORE_MULTIPLAYER_APPS));
        }
    }

    public void addLaunchTogetherAppsToItems(LibraryItemList libraryItemList, List<App> list, int i, @Nullable LibrarySorter librarySorter, SubSurface subSurface) {
        LibraryItemList libraryItemList2 = new LibraryItemList(shouldShowLaunchTogetherV2(), this.mAppLockHelper, LibraryItemList.AppDisplayType.TILE);
        if (librarySorter != null) {
            LibrarySortUtil.sortAppsBySorter(list, librarySorter);
        }
        libraryItemList2.addApps(list, subSurface);
        libraryItemList.addAll(libraryItemList2.subList(0, i));
    }

    public void addUnknownSourcesToItems(List<LibraryItem> list, List<UnknownSource> list2) {
        if (list2.isEmpty()) {
            return;
        }
        list.add(new LibraryItem(this.mContext.getResources().getString(R.string.anytime_tablet_library_filter_unknown_sources)));
        Iterator<UnknownSource> it = list2.iterator();
        while (it.hasNext()) {
            list.add(new LibraryItem(it.next()));
        }
    }

    public void destroy() {
        LibraryPartyFetcher libraryPartyFetcher = this.mLibraryPartyFetcher;
        if (libraryPartyFetcher != null) {
            libraryPartyFetcher.destroy();
        }
        this.mAppLockHelper.destroy();
        this.mServicePresenceClient.close();
    }

    public String getLaunchTogetherTitle() {
        return this.mContext.getResources().getString(getLaunchTogetherTitleId());
    }

    private int getLaunchTogetherTitleId() {
        if (this.mShouldRenamePartyToCall) {
            if (shouldShowOTVAsMultiplayer()) {
                return R.string.anytime_tablet_library_launch_together_with_otv_with_call;
            }
            return R.string.anytime_tablet_library_launch_together_with_call;
        }
        if (shouldShowOTVAsMultiplayer()) {
            return R.string.anytime_tablet_library_launch_together_with_otv;
        }
        return R.string.anytime_tablet_library_launch_together;
    }

    public boolean isSeeingMoreAppsToLaunchTogether() {
        return this.mIsSeeingMoreAppsToLaunchTogether;
    }

    public void setSeeingMoreAppsToLaunchTogether(boolean z) {
        this.mIsSeeingMoreAppsToLaunchTogether = z;
    }

    public boolean isInParty() {
        return this.mParty != null;
    }

    public int getNumPartyMembers() {
        SocialParty socialParty;
        if (!isInParty() || (socialParty = this.mParty) == null) {
            return 0;
        }
        return socialParty.getPartyMembers().size();
    }

    public boolean isLoading() {
        LibraryPartyFetcher libraryPartyFetcher;
        return !this.mCoWatchGKLoaded || this.mLibraryUsersGroupedByAppsFetcher.isExecuting() || ((libraryPartyFetcher = this.mLibraryPartyFetcher) != null && libraryPartyFetcher.isExecuting());
    }

    private class PartyApps {
        List<App> launchTogetherApps;
        List<App> allHaveList = new ArrayList();
        List<App> someHaveList = new ArrayList();
        List<App> onlyMeHaveList = new ArrayList();

        PartyApps(List<App> list) {
            this.launchTogetherApps = LibraryCopresenceHelper.this.filterLaunchTogetherApps(list);
            App app = null;
            for (App app2 : this.launchTogetherApps) {
                Integer num = (Integer) LibraryCopresenceHelper.this.mPartyApplicationUserCount.get(app2.id);
                if ("com.oculus.tv".equals(app2.packageName)) {
                    app = app2;
                } else if (num == null || num.intValue() <= 1) {
                    this.onlyMeHaveList.add(app2);
                } else if (num.intValue() < LibraryCopresenceHelper.this.getNumPartyMembers()) {
                    this.someHaveList.add(app2);
                } else {
                    this.allHaveList.add(app2);
                }
            }
            if (app != null && LibraryCopresenceHelper.this.getNumPartyMembers() > 1) {
                this.allHaveList.add(app);
            } else if (app != null) {
                this.onlyMeHaveList.add(app);
            }
            Collections.sort(this.allHaveList, new LibraryLaunchTogetherComparator(LibraryCopresenceHelper.this.mPartyApplicationUserCount));
            Collections.sort(this.someHaveList, new LibraryLaunchTogetherComparator(LibraryCopresenceHelper.this.mPartyApplicationUserCount));
            Collections.sort(this.onlyMeHaveList, new LibraryLaunchTogetherComparator(LibraryCopresenceHelper.this.mPartyApplicationUserCount));
            Collections.sort(this.launchTogetherApps, new LibraryLaunchTogetherComparator(LibraryCopresenceHelper.this.mPartyApplicationUserCount));
        }

        List<App> getCombinedApps() {
            ArrayList arrayList = new ArrayList();
            arrayList.addAll(this.allHaveList);
            arrayList.addAll(this.someHaveList);
            arrayList.addAll(this.onlyMeHaveList);
            return arrayList;
        }

        boolean haveApps() {
            return this.launchTogetherApps.size() > 0;
        }
    }
}
