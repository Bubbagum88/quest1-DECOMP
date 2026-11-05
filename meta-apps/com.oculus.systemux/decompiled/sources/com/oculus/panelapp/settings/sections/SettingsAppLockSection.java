package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Handler;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsActionType;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.IARCAgeRatingType;
import com.oculus.panelapp.settings.ui.SettingsAppLocksItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.LibraryFilterUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.function.ToIntFunction;
import java.util.stream.Collectors;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: SettingsAppLockSection.kt */
@Metadata
/* loaded from: classes2.dex */
public final class SettingsAppLockSection extends SettingsSection {

    @NotNull
    public static final String AUTH_ORIGIN_VALUE = "aui.settings.applock.section";

    @NotNull
    public static final String FILTER_DROPDOWN_OPTION_KEY_UNKNOWN_RATING = "UNKNOWN";

    @NotNull
    private final AndroidSettingsViewModel androidSettingsViewModel;

    @NotNull
    private final AppLockHelper appLockHelper;

    @NotNull
    private ReauthGatedSettingsHelper authenticationHelper;

    @NotNull
    private final Context context;

    @NotNull
    private final Handler handler;

    @NotNull
    private final SettingsPanelApp panelApp;

    @NotNull
    private final FilterDropdownPreferencesListener preferencesListener;

    @NotNull
    private final PreferencesManager preferencesManager;

    @NotNull
    private final SettingsProvider settingsProvider;

    @NotNull
    private final Runnable theRefreshView;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsAppLockSection.class);

    @JvmField
    @NotNull
    public static final String FILTER_DROPDOWN_KEY = "app_lock_filter";

    @JvmField
    @NotNull
    public static final String FILTER_DROPDOWN_OPTION_KEY_ALL = "All";

    @JvmField
    @NotNull
    public static final String FILTER_DROPDOWN_OPTION_KEY_UNLOCKED = "Unlocked";

    @JvmField
    @NotNull
    public static final String FILTER_DROPDOWN_OPTION_KEY_LOCKED = "Locked";

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public SettingsAppLockSection(@NotNull Context context, @NotNull SettingsPanelApp panelApp, @NotNull Runnable refreshView) {
        super(SettingsSectionNames.APP_LOCKS, context);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(refreshView, "refreshView");
        this.context = context;
        this.panelApp = panelApp;
        this.handler = new Handler();
        this.preferencesListener = new FilterDropdownPreferencesListener();
        AndroidSettingsViewModel androidSettingsViewModelAcquireAndroidSettingsViewModel = this.panelApp.acquireAndroidSettingsViewModel();
        Intrinsics.checkNotNullExpressionValue(androidSettingsViewModelAcquireAndroidSettingsViewModel, "panelApp.acquireAndroidSettingsViewModel()");
        this.androidSettingsViewModel = androidSettingsViewModelAcquireAndroidSettingsViewModel;
        this.theRefreshView = refreshView;
        SettingsProvider settingsProvider = SettingsProvider.getInstance();
        Intrinsics.checkNotNullExpressionValue(settingsProvider, "getInstance()");
        this.settingsProvider = settingsProvider;
        AppLockHelper appLockHelper = this.androidSettingsViewModel.getAppLockHelper();
        Intrinsics.checkNotNullExpressionValue(appLockHelper, "androidSettingsViewModel.appLockHelper");
        this.appLockHelper = appLockHelper;
        PreferencesManager preferencesManager = this.panelApp.getPreferencesManager();
        Intrinsics.checkNotNullExpressionValue(preferencesManager, "panelApp.getPreferencesManager()");
        this.preferencesManager = preferencesManager;
        ReauthGatedSettingsHelper reauthGatedSettingsHelper = this.androidSettingsViewModel.getReauthGatedSettingsHelper(AUTH_ORIGIN_VALUE);
        Intrinsics.checkNotNullExpressionValue(reauthGatedSettingsHelper, "androidSettingsViewModel…Helper(AUTH_ORIGIN_VALUE)");
        this.authenticationHelper = reauthGatedSettingsHelper;
        initializeAppLockCheckboxItems();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onForeground() {
        initializeAppLockCheckboxItems();
        ReauthGatedSettingsHelper reauthGatedSettingsHelper = this.androidSettingsViewModel.getReauthGatedSettingsHelper(AUTH_ORIGIN_VALUE);
        Intrinsics.checkNotNullExpressionValue(reauthGatedSettingsHelper, "androidSettingsViewModel…Helper(AUTH_ORIGIN_VALUE)");
        this.authenticationHelper = reauthGatedSettingsHelper;
        this.authenticationHelper.revokeSession();
        this.theRefreshView.run();
        Log.d(TAG, "ran initialize + refresh onForeground");
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.androidSettingsViewModel.setSelectedAppsLockItems(new ArrayList(0));
        this.androidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.authenticationHelper.revokeSession();
        this.panelApp.releaseAndroidSettingsViewModel();
        this.preferencesManager.clearListener();
        clearSettingsItems();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        this.authenticationHelper.revokeSession();
        super.onHide();
    }

    @VisibleForTesting
    public final void initializeAppLockCheckboxItems() {
        Integer numValueOf;
        clearSettingsItems();
        this.preferencesManager.setListener(this.preferencesListener, new String[]{FILTER_DROPDOWN_KEY});
        ArrayList arrayList = new ArrayList(1);
        List<App> applications_BLOCKING = LibraryApiUtil.getApplications_BLOCKING(this.context);
        Intrinsics.checkNotNullExpressionValue(applications_BLOCKING, "getApplications_BLOCKING(context)");
        List<App> listApplyBaseAppFilters = applyBaseAppFilters(applications_BLOCKING);
        List<IARCAgeRatingType> list = (List) listApplyBaseAppFilters.stream().map((Function) new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$sortedRatingTypes$1
            @Override // java.util.function.Function
            public final IARCAgeRatingType apply(@NotNull App app) {
                Intrinsics.checkNotNullParameter(app, "app");
                try {
                    String str = app.iarcAgeRatingId;
                    Intrinsics.checkNotNullExpressionValue(str, "app.iarcAgeRatingId");
                    return IARCAgeRatingType.valueOf(str);
                } catch (NullPointerException e) {
                    Log.e(SettingsAppLockSection.TAG, "Attempted to get invalid rating type for filter method: " + app.iarcAgeRatingId, e);
                    return IARCAgeRatingType.UNKNOWN;
                }
            }
        }).distinct().sorted(Comparator.comparingInt(new ToIntFunction() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$sortedRatingTypes$2
            @Override // java.util.function.ToIntFunction
            public final int applyAsInt(@NotNull IARCAgeRatingType obj) {
                Intrinsics.checkNotNullParameter(obj, "obj");
                return obj.getListPriority();
            }
        })).collect(Collectors.toList());
        Collections.reverse(list);
        HashMap map = new HashMap();
        map.put(FILTER_DROPDOWN_OPTION_KEY_ALL, Integer.valueOf(R.string.settings_app_lock_dropdown_all));
        map.put(FILTER_DROPDOWN_OPTION_KEY_LOCKED, Integer.valueOf(R.string.settings_app_lock_dropdown_locked));
        map.put(FILTER_DROPDOWN_OPTION_KEY_UNLOCKED, Integer.valueOf(R.string.settings_app_lock_dropdown_unlocked));
        for (IARCAgeRatingType iARCAgeRatingType : list) {
            if (iARCAgeRatingType == null || (numValueOf = iARCAgeRatingType.getDisplayNameId()) == null) {
                numValueOf = Integer.valueOf(R.string.iarc_age_rating_display_name_unknown);
            }
            map.put(iARCAgeRatingType.name(), Integer.valueOf(numValueOf.intValue()));
        }
        List<App> list2 = (List) listApplyBaseAppFilters.stream().filter(getFilterMethod()).collect(Collectors.toList());
        List sortedRatingTypeKeys = (List) list.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$sortedRatingTypeKeys$1
            @Override // java.util.function.Function
            public final String apply(@NotNull IARCAgeRatingType ratingType) {
                Intrinsics.checkNotNullParameter(ratingType, "ratingType");
                return ratingType.name();
            }
        }).collect(Collectors.toList());
        ArrayList arrayList2 = new ArrayList(Arrays.asList(FILTER_DROPDOWN_OPTION_KEY_ALL, FILTER_DROPDOWN_OPTION_KEY_LOCKED, FILTER_DROPDOWN_OPTION_KEY_UNLOCKED));
        ArrayList arrayList3 = new ArrayList(arrayList2.size() + list.size());
        arrayList3.addAll(arrayList2);
        Intrinsics.checkNotNullExpressionValue(sortedRatingTypeKeys, "sortedRatingTypeKeys");
        arrayList3.addAll(sortedRatingTypeKeys);
        SettingsItem.Builder filterItem = new SettingsItem.Builder(this.context, this.settingsProvider, SettingsItemMetaData.APPS_LOCK_TOOLBAR_ITEM).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(arrayList3).withTitleMap(map).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$filterItem$1
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final String getValue() {
                return (String) this.this$0.preferencesManager.getString(SettingsAppLockSection.FILTER_DROPDOWN_KEY).second;
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$filterItem$2
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(@Nullable String str) {
                return this.this$0.onSelectFilterItem(str);
            }
        })).withSettingsSecondaryActionType(new SettingsButtonActionType.Builder(this.context).withDynamicTitle(new Supplier() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$filterItem$3
            @Override // java.util.function.Supplier
            public final String get() {
                int i;
                Resources resources = this.this$0.context.getResources();
                if (this.this$0.areAllShownSettingsSelected()) {
                    i = R.string.settings_app_lock_deselect_all_button_text;
                } else {
                    i = R.string.settings_app_lock_select_all_button_text;
                }
                return resources.getString(i);
            }
        }).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$initializeAppLockCheckboxItems$filterItem$4
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                if (this.this$0.areAllShownSettingsSelected()) {
                    this.this$0.deselectAllItems();
                } else {
                    this.this$0.selectAllShownItems();
                }
                this.this$0.getSelectAllButton().refreshContent();
            }
        }));
        Intrinsics.checkNotNullExpressionValue(filterItem, "filterItem");
        arrayList.add(filterItem);
        for (final App app : list2) {
            Image image = app.images.get(Image.ImageName.SOURCE_SQUARE);
            arrayList.add(new SettingsAppLocksItem.Builder(this.context, app.packageName, app.displayName, getRatingSubtitle(app.iarcAgeRatingId), Uri.parse(image != null ? image.uri : null), new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection.initializeAppLockCheckboxItems.1
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
                public final boolean get() {
                    return SettingsAppLockSection.this.appLockHelper.isAppLocked(app.packageName);
                }
            }, new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection.initializeAppLockCheckboxItems.2
                @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
                public final void set(final boolean z, @NotNull final SettingsToggleActionType toggle) {
                    Intrinsics.checkNotNullParameter(toggle, "toggle");
                    ReauthGatedSettingsHelper reauthGatedSettingsHelper = SettingsAppLockSection.this.authenticationHelper;
                    DialogManager dialogManager = SettingsAppLockSection.this.panelApp.getDialogManager();
                    final SettingsAppLockSection settingsAppLockSection = SettingsAppLockSection.this;
                    final App app2 = app;
                    reauthGatedSettingsHelper.reAuth(dialogManager, new ReauthGatedSettingsHelper.ReAuthCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection.initializeAppLockCheckboxItems.2.1
                        @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
                        public void onAuthConfirmed() {
                            if (z) {
                                settingsAppLockSection.appLockHelper.lockApp(settingsAppLockSection.context, app2.displayName, app2.packageName);
                            } else {
                                settingsAppLockSection.appLockHelper.unlockApp(settingsAppLockSection.context, app2.displayName, app2.packageName);
                            }
                            AppLockHelper.logAppLockEvent(settingsAppLockSection.context, app2.packageName, app2.id, z, "settings_app_lock_section");
                        }

                        @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
                        public void onCancel() {
                            toggle.refreshToggle();
                        }
                    }, SettingsAppLockSection.this.appLockHelper.getReauthRequestTitle(app.displayName, z), SettingsAppLockSection.this.appLockHelper.getReauthRequestDescription(app.displayName, z));
                }
            }, new SettingsAppLocksItem.CheckboxHandler() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection.initializeAppLockCheckboxItems.3
                @Override // com.oculus.panelapp.settings.ui.SettingsAppLocksItem.CheckboxHandler
                public final void check() {
                    SettingsAppLockSection.this.androidSettingsViewModel.setSelectedAppsLockItems(SettingsAppLockSection.this.getSelectedAppsLockItems());
                    SettingsAppLockSection.this.getSelectAllButton().refreshContent();
                }
            }));
        }
        addSettingsItems(arrayList);
    }

    private final List<App> applyBaseAppFilters(List<? extends App> list) {
        List<App> listFilterAppsByPlatform = LibraryFilterUtil.filterAppsByPlatform(list, LibraryPlatform.ANDROID_6DOF);
        Intrinsics.checkNotNullExpressionValue(listFilterAppsByPlatform, "filterAppsByPlatform(app…aryPlatform.ANDROID_6DOF)");
        List<App> listFilterAppsByFilter = LibraryFilterUtil.filterAppsByFilter(listFilterAppsByPlatform, LibraryFilter.ALL, LibrarySortUtil.getPrototypeOrganizationIds(this.context));
        Intrinsics.checkNotNullExpressionValue(listFilterAppsByFilter, "filterAppsByFilter(\n    …OrganizationIds(context))");
        List<App> listExcludeHiddenApps = AppUtil.excludeHiddenApps(listFilterAppsByFilter);
        Intrinsics.checkNotNullExpressionValue(listExcludeHiddenApps, "excludeHiddenApps(apps)");
        final List<String> lockableFirstPartySystemApps = AppLockHelper.getLockableFirstPartySystemApps();
        Intrinsics.checkNotNullExpressionValue(lockableFirstPartySystemApps, "getLockableFirstPartySystemApps()");
        Object objCollect = listExcludeHiddenApps.stream().filter(new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection.applyBaseAppFilters.1
            @Override // java.util.function.Predicate
            public final boolean test(@NotNull App app) {
                Intrinsics.checkNotNullParameter(app, "app");
                return !PackageUtil.isFirstPartySystem(app.packageName) || lockableFirstPartySystemApps.contains(app.packageName);
            }
        }).collect(Collectors.toList());
        Intrinsics.checkNotNullExpressionValue(objCollect, "lockableFirstPartySystem…lect(Collectors.toList())");
        List<App> list2 = (List) objCollect;
        LibrarySortUtil.sortAppsBySorter(list2, LibrarySorter.MOST_RECENT);
        return list2;
    }

    @VisibleForTesting
    public final boolean onSelectFilterItem(@Nullable String str) {
        deselectAllItems();
        this.preferencesManager.set(FILTER_DROPDOWN_KEY, str);
        return true;
    }

    @NotNull
    public final SettingsButtonActionType getSelectAllButton() {
        List<BaseUISettingsItem> settingsItems = this.mSettingsList.getSettingsItems();
        Intrinsics.checkNotNullExpressionValue(settingsItems, "mSettingsList.settingsItems");
        BaseUISettingsItem baseUISettingsItem = settingsItems.get(0);
        Intrinsics.checkNotNull(baseUISettingsItem, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsItem");
        BaseUISettingsActionType secondActionType = ((SettingsItem) baseUISettingsItem).getSecondActionType();
        Intrinsics.checkNotNull(secondActionType, "null cannot be cast to non-null type com.oculus.panelapp.settings.ui.SettingsButtonActionType");
        return (SettingsButtonActionType) secondActionType;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean areAllShownSettingsSelected() {
        return getSelectedAppsLockItems().size() >= this.mSettingsList.getSettingsItems().size() - 1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void deselectAllItems() {
        for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
            if (baseUISettingsItem instanceof SettingsAppLocksItem) {
                ((SettingsAppLocksItem) baseUISettingsItem).setSelected(false);
            }
        }
        this.androidSettingsViewModel.setSelectedAppsLockItems(new ArrayList());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void selectAllShownItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
            if (baseUISettingsItem instanceof SettingsAppLocksItem) {
                ((SettingsAppLocksItem) baseUISettingsItem).setSelected(true);
                arrayList.add(baseUISettingsItem);
            }
        }
        this.androidSettingsViewModel.setSelectedAppsLockItems(arrayList);
    }

    @VisibleForTesting
    @NotNull
    public final List<SettingsAppLocksItem> getSelectedAppsLockItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
            if ((baseUISettingsItem instanceof SettingsAppLocksItem) && ((SettingsAppLocksItem) baseUISettingsItem).getSelected()) {
                arrayList.add(baseUISettingsItem);
            }
        }
        return arrayList;
    }

    /* compiled from: SettingsAppLockSection.kt */
    @Metadata
    private final class FilterDropdownPreferencesListener implements PreferencesManager.PreferencesListener {
        public void onConnectionEstablished() {
        }

        public void onConnectionLost() {
        }

        public FilterDropdownPreferencesListener() {
        }

        public void onChanged(@NotNull String[] keys) {
            Intrinsics.checkNotNullParameter(keys, "keys");
            Handler handler = SettingsAppLockSection.this.handler;
            final SettingsAppLockSection settingsAppLockSection = SettingsAppLockSection.this;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$FilterDropdownPreferencesListener$onChanged$1
                @Override // java.lang.Runnable
                public final void run() {
                    settingsAppLockSection.initializeAppLockCheckboxItems();
                    settingsAppLockSection.theRefreshView.run();
                }
            });
        }
    }

    private final String getRatingSubtitle(String str) throws Resources.NotFoundException {
        Integer displayNameId;
        if (str == null) {
            Resources resources = this.context.getResources();
            Integer displayNameId2 = IARCAgeRatingType.UNKNOWN.getDisplayNameId();
            Intrinsics.checkNotNull(displayNameId2, "null cannot be cast to non-null type kotlin.Int");
            String string = resources.getString(displayNameId2.intValue());
            Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…OWN.displayNameId as Int)");
            return string;
        }
        try {
            IARCAgeRatingType iARCAgeRatingTypeValueOf = IARCAgeRatingType.valueOf(str);
            if (iARCAgeRatingTypeValueOf == null || (displayNameId = iARCAgeRatingTypeValueOf.getDisplayNameId()) == null) {
                return "";
            }
            displayNameId.intValue();
            String string2 = this.context.getResources().getString(displayNameId.intValue());
            return string2 == null ? "" : string2;
        } catch (NullPointerException e) {
            Log.e(TAG, "Attempted to get invalid rating type for subtitle: " + str, e);
            return "";
        }
    }

    private final Predicate<App> getFilterMethod() {
        final String prefValue = (String) this.preferencesManager.getString(FILTER_DROPDOWN_KEY).second;
        if (Intrinsics.areEqual(FILTER_DROPDOWN_OPTION_KEY_ALL, prefValue)) {
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$1
                @Override // java.util.function.Predicate
                public final boolean test(@Nullable App app) {
                    return true;
                }
            };
        }
        if (Intrinsics.areEqual(FILTER_DROPDOWN_OPTION_KEY_LOCKED, prefValue)) {
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$2
                @Override // java.util.function.Predicate
                public final boolean test(@NotNull App app) {
                    Intrinsics.checkNotNullParameter(app, "app");
                    return this.this$0.appLockHelper.isAppLocked(app.packageName);
                }
            };
        }
        if (Intrinsics.areEqual(FILTER_DROPDOWN_OPTION_KEY_UNLOCKED, prefValue)) {
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$3
                @Override // java.util.function.Predicate
                public final boolean test(@NotNull App app) {
                    Intrinsics.checkNotNullParameter(app, "app");
                    return !this.this$0.appLockHelper.isAppLocked(app.packageName);
                }
            };
        }
        if (Intrinsics.areEqual(prefValue, "UNKNOWN")) {
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$4
                @Override // java.util.function.Predicate
                public final boolean test(@NotNull App app) {
                    Intrinsics.checkNotNullParameter(app, "app");
                    try {
                        if (app.iarcAgeRatingId == null) {
                            return true;
                        }
                        Intrinsics.checkNotNullExpressionValue(app.iarcAgeRatingId, "app.iarcAgeRatingId");
                        return !IARCAgeRatingType.valueOf(r4).isDropdownOption();
                    } catch (NullPointerException e) {
                        Log.e(SettingsAppLockSection.TAG, "Unable to find matching IARCAgeRatingType value for preference value: " + prefValue, e);
                        return false;
                    }
                }
            };
        }
        try {
            Intrinsics.checkNotNullExpressionValue(prefValue, "prefValue");
            final IARCAgeRatingType iARCAgeRatingTypeValueOf = IARCAgeRatingType.valueOf(prefValue);
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$5
                @Override // java.util.function.Predicate
                public final boolean test(@NotNull App app) {
                    Intrinsics.checkNotNullParameter(app, "app");
                    return Intrinsics.areEqual(iARCAgeRatingTypeValueOf.name(), app.iarcAgeRatingId);
                }
            };
        } catch (NullPointerException e) {
            Log.e(TAG, "Attempted to get invalid rating type for filter method: " + prefValue, e);
            return new Predicate() { // from class: com.oculus.panelapp.settings.sections.SettingsAppLockSection$filterMethod$6
                @Override // java.util.function.Predicate
                public final boolean test(@Nullable App app) {
                    return true;
                }
            };
        }
    }

    /* compiled from: SettingsAppLockSection.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @VisibleForTesting
        public static /* synthetic */ void getFILTER_DROPDOWN_KEY$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFILTER_DROPDOWN_OPTION_KEY_ALL$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFILTER_DROPDOWN_OPTION_KEY_LOCKED$annotations() {
        }

        @VisibleForTesting
        public static /* synthetic */ void getFILTER_DROPDOWN_OPTION_KEY_UNLOCKED$annotations() {
        }

        private Companion() {
        }
    }
}
