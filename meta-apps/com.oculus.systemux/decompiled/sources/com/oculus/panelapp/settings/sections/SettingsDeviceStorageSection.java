package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.icu.text.SimpleDateFormat;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Handler;
import android.text.format.DateFormat;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.library.model.Image;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.localfilemanager.FileModel;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.mediadownloader.OmdResolver;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.storage.MediaStoreQueryUtils;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategory;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageEventHelper;
import com.oculus.panelapp.settings.sections.storage.StorageItemMeta;
import com.oculus.panelapp.settings.sections.util.SettingsUserUtil;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsStorageCategoryItem;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter;
import com.oculus.panelapp.settings.ui.SettingsStorageFilterSorterItem;
import com.oculus.panelapp.settings.ui.SettingsStorageItem;
import com.oculus.panelapp.settings.ui.SettingsStorageMeterbarItem;
import com.oculus.panelapp.settings.ui.SettingsStorageSummaryItem;
import com.oculus.panelapp.settings.util.FormatUtils;
import com.oculus.panelapp.settings.util.StorageUtils;
import com.oculus.tablet.library.common.models.UnknownSource;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.AppUtil;
import com.oculus.vrshell.util.DeviceProperties;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.UnknownSourcesUtil;
import java.io.File;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.Supplier;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SettingsDeviceStorageSection extends SettingsSection {
    private static final String BUBBLES_PACKAGE_NAME = "com.oculus.environment.prod.bubbles";
    private static final String DOME_PACKAGE_NAME = "com.oculus.environment.prod.dome";
    private static final String LOCAL_KEYBOARD_PREF = "physical_tracked_local_keyboard";
    private static final String NUXC_PACKAGE_NAME = "com.oculus.environment.prod.nuxc";
    private static final long OCULUS_TV_METADATA_SIZE = 4096;
    private static final int PAGE_SIZE = 10;
    private static final String REMOTE_KEYBOARD_PREF = "physical_tracked_remote_keyboard";
    private static final String TAG = LoggingUtil.tag(SettingsDeviceStorageSection.class);
    private final AndroidSettingsViewModel mAndroidSettingsViewModel;
    private final OVRLibrary.OnChangeListener mAppsChangeListener;
    private final Context mContext;
    private SimpleDateFormat mDataFormat;

    @DoNotStrip
    private final String mDefaultEnvironmentPath;

    @DoNotStrip
    private HashMap<SettingsStorageCategoryType, ArrayList<StorageItemMeta>> mFilterStorageItemMetaMap;
    private final long mHeadsetSize;
    private final String mLayerName;
    private final Handler mMainHandler;

    @Nullable
    private MediaStoreFileLoader.MediaStoreFileLoaderRequest mNextMediaStoreFileLoaderRequest;
    private long mOculusTVDownloadSize;
    private final OmdResolver mOmdResolver;
    private final SettingsPanelApp mPanelApp;
    private boolean mPendingAppChangeListener;
    private boolean mPendingQuery;
    private PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;
    private SettingsStorageCategoryType mSelectedFilter;

    @DoNotStrip
    private Map<String, StorageItemMeta> mSelectedItemsMap;
    private SettingsStorageFilterSorter.SorterType mSelectedSorter;
    private final SettingsManager mSettingsManager;

    @DoNotStrip
    private ArrayList<SettingsStorageCategory> mStorageCategories;

    @Nullable
    private Supplier<String> summaryFetcher;

    @Initializer
    public SettingsDeviceStorageSection(Context context, SettingsPanelApp settingsPanelApp, String str, PreferencesManager preferencesManager, Runnable runnable) {
        super(SettingsSectionNames.DEVICE_STORAGE, context);
        this.mHeadsetSize = StorageUtils.getHeadsetSize();
        this.mSelectedFilter = SettingsStorageCategoryType.APP;
        this.mSelectedSorter = SettingsStorageFilterSorter.SorterType.SIZE;
        this.mPendingQuery = false;
        this.mSelectedItemsMap = new HashMap();
        this.mDefaultEnvironmentPath = new SettingsManager().getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_DEFAULT, "");
        this.mSettingsManager = new SettingsManager();
        this.mStorageCategories = new ArrayList<>();
        this.mFilterStorageItemMetaMap = new HashMap<>();
        this.mPendingAppChangeListener = false;
        Log.d(TAG, "Enter Android Storage Section in Settings");
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mLayerName = str;
        this.mRefreshView = runnable;
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        this.mOmdResolver = new OmdResolver(this.mContext, false);
        this.mAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mPreferencesManager = preferencesManager;
        initializeDateFormatter();
        updateAll(false);
        this.mAppsChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$yWHFdNNjY4licHfZXHCOedQjFTI
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str2) {
                this.f$0.lambda$new$0$SettingsDeviceStorageSection(str2);
            }
        };
        LibraryApiUtil.registerAppsChangeListener(this.mContext, this.mAppsChangeListener);
        initializeOnScrollToBottom();
    }

    public /* synthetic */ void lambda$new$0$SettingsDeviceStorageSection(String str) {
        boolean z;
        if (str == null || this.mPendingAppChangeListener) {
            return;
        }
        this.mPendingAppChangeListener = true;
        Log.d(TAG, str + " is changed");
        App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
        if (application_BLOCKING == null) {
            return;
        }
        Log.v(TAG, str + " is changed = " + application_BLOCKING.status.name());
        if (isInstalledByUser(application_BLOCKING)) {
            if (Category.ENVIRONMENTS.equals(application_BLOCKING.category)) {
                if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.ENVIRONMENT) != null) {
                    Iterator<StorageItemMeta> it = this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.ENVIRONMENT).iterator();
                    while (it.hasNext()) {
                        if (it.next().getName().equals(str)) {
                            z = true;
                            break;
                        }
                    }
                }
                z = false;
            } else if (Category.TRACKED_KEYBOARD.equals(application_BLOCKING.category)) {
                if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD) != null) {
                    Iterator<StorageItemMeta> it2 = this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD).iterator();
                    while (it2.hasNext()) {
                        if (it2.next().getName().equals(str)) {
                            z = true;
                            break;
                        }
                    }
                }
                z = false;
            } else {
                if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.APP) != null) {
                    Iterator<StorageItemMeta> it3 = this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.APP).iterator();
                    while (it3.hasNext()) {
                        if (it3.next().getName().equals(str)) {
                            z = true;
                            break;
                        }
                    }
                }
                z = false;
            }
            if ((z && !application_BLOCKING.isInstalled()) || (!z && application_BLOCKING.isInstalled())) {
                Log.v(TAG, str + " update triggers updateAll ");
                updateAll(true);
            } else {
                Log.v(TAG, str + " update ignore ");
            }
        }
        this.mPendingAppChangeListener = false;
    }

    @VisibleForTesting
    public void updateAll(boolean z) {
        Log.d(TAG, "updateAll()");
        if (this.mPendingQuery) {
            return;
        }
        setPending(true);
        clearAllData(z);
        for (SettingsStorageCategoryType settingsStorageCategoryType : SettingsStorageCategoryType.values()) {
            this.mFilterStorageItemMetaMap.put(settingsStorageCategoryType, new ArrayList<>());
        }
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$BP1VlRPaDk5SmJObLKIGNvPuUR4
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateAll$1$SettingsDeviceStorageSection();
            }
        });
    }

    public /* synthetic */ void lambda$updateAll$1$SettingsDeviceStorageSection() {
        fetchSettingsStorageData();
        initializeSettingsStorageUI();
        setPending(false);
        this.mMainHandler.post(this.mRefreshView);
    }

    @VisibleForTesting
    public void updateStorageItemList() {
        Log.d(TAG, "Start updateStorageItemList()");
        if (this.mPendingQuery) {
            return;
        }
        setPending(true);
        clearStorageItemData();
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$4O9gy8EcYbKf8VzNkF-IhjGltnI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateStorageItemList$2$SettingsDeviceStorageSection();
            }
        });
    }

    public /* synthetic */ void lambda$updateStorageItemList$2$SettingsDeviceStorageSection() {
        Log.v(TAG, "Start updateStorageItemList thread");
        fetchSettingsStorageListItemData();
        initializeSettingsStorageUI();
        setPending(false);
        this.mMainHandler.post(this.mRefreshView);
        Log.v(TAG, "End updateStorageItemList thread");
    }

    @VisibleForTesting
    public void clearAllData(boolean z) {
        if (z) {
            initializeSelectedItems();
        } else {
            this.mSelectedItemsMap.clear();
        }
        clearSettingsItems();
        this.mFilterStorageItemMetaMap = new HashMap<>();
        this.mStorageCategories = new ArrayList<>();
        this.mNextMediaStoreFileLoaderRequest = null;
    }

    @VisibleForTesting
    public void clearStorageItemData() {
        initializeSelectedItems();
        clearSettingsItems();
        clearStorageListItemData();
    }

    private void fetchSettingsStorageData() {
        fetchSettingsStorageAppsData();
        fetchSettingsStorageUnknownSourceData();
        fetchSettingsStorageMediaSizeData();
        consolidateSettingsStorageData();
        fetchSettingsStorageListItemData();
    }

    private void clearStorageListItemData() {
        this.mFilterStorageItemMetaMap.put(SettingsStorageCategoryType.VIDEO, new ArrayList<>());
        this.mFilterStorageItemMetaMap.put(SettingsStorageCategoryType.IMAGE, new ArrayList<>());
        this.mFilterStorageItemMetaMap.put(SettingsStorageCategoryType.DOWNLOAD, new ArrayList<>());
        this.mNextMediaStoreFileLoaderRequest = null;
    }

    private void fetchSettingsStorageListItemData() {
        if (SettingsStorageCategoryType.VIDEO.equals(this.mSelectedFilter) || SettingsStorageCategoryType.IMAGE.equals(this.mSelectedFilter) || SettingsStorageCategoryType.DOWNLOAD.equals(this.mSelectedFilter)) {
            fetchSettingsStorageMediaData();
        }
    }

    @VisibleForTesting
    public void initializeSettingsStorageSystemData() {
        long sizeByte;
        long systemStorageSize = StorageUtils.getSystemStorageSize();
        if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD) != null) {
            Iterator<StorageItemMeta> it = this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD).iterator();
            sizeByte = 0;
            while (it.hasNext()) {
                sizeByte += it.next().getSizeByte();
            }
        } else {
            sizeByte = 0;
        }
        long j = systemStorageSize + sizeByte;
        if (j > 0) {
            this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.SYSTEM, j));
        }
        Log.d(TAG, SettingsStorageCategoryType.SYSTEM.name() + " size = " + FormatUtils.formatFileSize(this.mContext, j));
    }

    @VisibleForTesting
    public void initializeSettingsStorageUserData(long j) {
        Log.v(TAG, "Start thread to fetch all user data.");
        if (SettingsUserUtil.getHasMoreThanOneUser(this.mContext)) {
            long headsetSize = (StorageUtils.getHeadsetSize() - StorageUtils.getAvailableBytes()) - j;
            if (headsetSize != 0) {
                this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.USERS, headsetSize));
            }
            Log.d(TAG, SettingsStorageCategoryType.USERS.name() + " size = " + FormatUtils.formatFileSize(this.mContext, headsetSize));
        }
    }

    @VisibleForTesting
    public void initializeSettingsStorageAvailableData() {
        Log.v(TAG, "Start initializeSettingsStorageAvailableData.");
        Long lValueOf = Long.valueOf(StorageUtils.getAvailableBytes());
        if (lValueOf.longValue() > 0) {
            this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.AVAILABLE, lValueOf.longValue()));
        }
        Log.d(TAG, SettingsStorageCategoryType.AVAILABLE.name() + " size = " + FormatUtils.formatFileSize(this.mContext, lValueOf.longValue()));
        Log.v(TAG, "End initializeSettingsStorageAvailableData.");
    }

    private void initializeSettingsStorageUI() {
        Log.v(TAG, "Start initializeSettingsStorageUI.");
        initializeSettingsStorageSummary();
        initializeSettingsStorageMeterbar();
        initializeSettingsStorageCategory();
        initializeSettingsStorageFilterSorter();
        initializeSettingsStorageItemList();
        initializeSettingsStorageMultiItemsAction();
        Log.v(TAG, "End initializeSettingsStorageUI.");
    }

    private void initializeSettingsStorageMeterbar() {
        Log.v(TAG, "Start initializeSettingsStorageMeterbar.");
        addSettingsItem(new SettingsStorageMeterbarItem.Builder(this.mContext, this.mPanelApp, this.mLayerName).withStorageCategories(this.mStorageCategories));
        Log.v(TAG, "End initializeSettingsStorageMeterbar.");
    }

    private void initializeSettingsStorageCategory() {
        Log.v(TAG, "Start initializeSettingsStorageCategory.");
        addSettingsItem(new SettingsStorageCategoryItem.Builder(this.mContext).withStorageCategories(this.mStorageCategories));
        Log.v(TAG, "End initializeSettingsStorageCategory.");
    }

    private void initializeSettingsStorageFilterSorter() {
        Log.v(TAG, "Start initializeSettingsStorageFilterSorter.");
        addSettingsItem(new SettingsStorageFilterSorterItem.Builder(this.mContext, R.string.settings_storage_filter_sorter_title, this.mSelectedFilter, this.mSelectedSorter, new SettingsStorageFilterSorterItem.OnFilterSelectedHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$EVI8UzK0Q8zYlmJfWSbJDp3omHw
            @Override // com.oculus.panelapp.settings.ui.SettingsStorageFilterSorterItem.OnFilterSelectedHandler
            public final boolean onSelect(SettingsStorageCategoryType settingsStorageCategoryType) {
                return this.f$0.lambda$initializeSettingsStorageFilterSorter$3$SettingsDeviceStorageSection(settingsStorageCategoryType);
            }
        }, new SettingsStorageFilterSorterItem.OnSorterSelectedHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$kXw3JsFhFaCiSPYgKzPlnhMh-Lc
            @Override // com.oculus.panelapp.settings.ui.SettingsStorageFilterSorterItem.OnSorterSelectedHandler
            public final boolean onSelect(SettingsStorageFilterSorter.SorterType sorterType) {
                return this.f$0.lambda$initializeSettingsStorageFilterSorter$4$SettingsDeviceStorageSection(sorterType);
            }
        }, this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()));
        Log.v(TAG, "End initializeSettingsStorageFilterSorter.");
    }

    public /* synthetic */ boolean lambda$initializeSettingsStorageFilterSorter$3$SettingsDeviceStorageSection(SettingsStorageCategoryType settingsStorageCategoryType) {
        SettingsStorageEventHelper.log(this.mContext, SettingsStorageEventHelper.EventActionType.FILTER, settingsStorageCategoryType, this.mSelectedSorter, getSelectedSettingsStorageItemsName());
        this.mSelectedFilter = settingsStorageCategoryType;
        updateStorageItemList();
        return false;
    }

    public /* synthetic */ boolean lambda$initializeSettingsStorageFilterSorter$4$SettingsDeviceStorageSection(SettingsStorageFilterSorter.SorterType sorterType) {
        SettingsStorageEventHelper.log(this.mContext, SettingsStorageEventHelper.EventActionType.SORTER, this.mSelectedFilter, sorterType, getSelectedSettingsStorageItemsName());
        this.mSelectedSorter = sorterType;
        updateStorageItemList();
        return false;
    }

    private void initializeSettingsStorageItemList() {
        Uri uri;
        Uri uriFromFile;
        Log.v(TAG, "Start initializeSettingsStorageItemList.");
        ArrayList<StorageItemMeta> arrayList = this.mFilterStorageItemMetaMap.get(this.mSelectedFilter);
        if (arrayList == null) {
            return;
        }
        switch (this.mSelectedFilter) {
            case APP:
            case ENVIRONMENT:
            case TRACKED_KEYBOARD:
            case UNKNOWN_SOURCES:
                sortStorageItemMeta(arrayList);
                Iterator<StorageItemMeta> it = arrayList.iterator();
                while (it.hasNext()) {
                    final StorageItemMeta next = it.next();
                    addSettingsItem(new SettingsStorageItem.Builder(this.mContext, next.getName(), next.getDisplayName(), FormatUtils.formatFileSize(this.mContext, next.getSizeByte()) + " - " + this.mDataFormat.format(Long.valueOf(next.getRecentActivityMs())), (next.getImage() == null || SettingsStorageCategoryType.UNKNOWN_SOURCES.equals(this.mSelectedFilter)) ? null : Uri.parse(next.getImage()), this.mSelectedItemsMap.keySet().contains(next.getName()), this.mSelectedFilter, this.mLayerName, new SettingsStorageItem.DeleteHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$fel0Wo52aZCrXS8C-VQTgLBEuBw
                        @Override // com.oculus.panelapp.settings.ui.SettingsStorageItem.DeleteHandler
                        public final void delete(boolean z) {
                            this.f$0.lambda$initializeSettingsStorageItemList$5$SettingsDeviceStorageSection(next, z);
                        }
                    }, new SettingsStorageItem.CheckboxHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$8d8KH7N1tm9maV9Xi5bOQ7mcIwY
                        @Override // com.oculus.panelapp.settings.ui.SettingsStorageItem.CheckboxHandler
                        public final void check() {
                            this.f$0.lambda$initializeSettingsStorageItemList$6$SettingsDeviceStorageSection();
                        }
                    }));
                }
                break;
            case VIDEO:
            case IMAGE:
            case DOWNLOAD:
                for (String str : this.mSelectedItemsMap.keySet()) {
                    if (!isLoaded(str)) {
                        arrayList.add(this.mSelectedItemsMap.get(str));
                    }
                }
                sortStorageItemMeta(arrayList);
                Iterator<StorageItemMeta> it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    final StorageItemMeta next2 = it2.next();
                    Context context = this.mContext;
                    String name = next2.getName();
                    String displayName = next2.getDisplayName();
                    String str2 = FormatUtils.formatFileSize(this.mContext, next2.getSizeByte()) + " - " + this.mDataFormat.format(Long.valueOf(next2.getRecentActivityMs()));
                    if (next2.getImage() != null) {
                        if ("com.oculus.tv".equals(next2.getName())) {
                            uriFromFile = Uri.parse(next2.getImage());
                        } else {
                            uriFromFile = Uri.fromFile(new File(next2.getImage()));
                        }
                        uri = uriFromFile;
                    } else {
                        uri = null;
                    }
                    addSettingsItem(new SettingsStorageItem.Builder(context, name, displayName, str2, uri, this.mSelectedItemsMap.keySet().contains(next2.getName()), this.mSelectedFilter, this.mLayerName, new SettingsStorageItem.DeleteHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$Z1bvxwInNioNYIEKR2Cl3lLjtY4
                        @Override // com.oculus.panelapp.settings.ui.SettingsStorageItem.DeleteHandler
                        public final void delete(boolean z) {
                            this.f$0.lambda$initializeSettingsStorageItemList$7$SettingsDeviceStorageSection(next2, z);
                        }
                    }, new SettingsStorageItem.CheckboxHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$r3NEyeqdra32RJL8m0vzT-6N5IE
                        @Override // com.oculus.panelapp.settings.ui.SettingsStorageItem.CheckboxHandler
                        public final void check() {
                            this.f$0.lambda$initializeSettingsStorageItemList$8$SettingsDeviceStorageSection();
                        }
                    }));
                }
                break;
        }
        Log.v(TAG, "End initializeSettingsStorageItemList.");
    }

    public /* synthetic */ void lambda$initializeSettingsStorageItemList$5$SettingsDeviceStorageSection(StorageItemMeta storageItemMeta, boolean z) {
        updateEnvironment(storageItemMeta.getName());
        LibraryApiUtil.uninstallPackage_BLOCKING(this.mContext, storageItemMeta.getName());
        if (SettingsStorageCategoryType.UNKNOWN_SOURCES.equals(this.mSelectedFilter) && z) {
            updateAll(false);
        }
        if (SettingsStorageCategoryType.TRACKED_KEYBOARD.equals(this.mSelectedFilter)) {
            handleKeyboardPreferences(storageItemMeta.getName());
        }
    }

    public /* synthetic */ void lambda$initializeSettingsStorageItemList$6$SettingsDeviceStorageSection() {
        this.mAndroidSettingsViewModel.setSelectedStorageItems(getSelectedSettingsStorageItems());
    }

    public /* synthetic */ void lambda$initializeSettingsStorageItemList$7$SettingsDeviceStorageSection(StorageItemMeta storageItemMeta, boolean z) {
        if ("com.oculus.tv".equals(storageItemMeta.getName())) {
            this.mOmdResolver.deleteAllDownloads();
        } else {
            MediaStoreQueryUtils.deleteFiles(this.mContext, new String[]{storageItemMeta.getImage()});
        }
        if (z) {
            updateAll(false);
        }
    }

    public /* synthetic */ void lambda$initializeSettingsStorageItemList$8$SettingsDeviceStorageSection() {
        this.mAndroidSettingsViewModel.setSelectedStorageItems(getSelectedSettingsStorageItems());
    }

    private void handleKeyboardPreferences(String str) {
        Pair string = this.mPreferencesManager.getString(LOCAL_KEYBOARD_PREF);
        String str2 = ((Boolean) string.first).booleanValue() ? (String) string.second : "";
        Pair string2 = this.mPreferencesManager.getString(REMOTE_KEYBOARD_PREF);
        String str3 = ((Boolean) string2.first).booleanValue() ? (String) string2.second : "";
        if (str2.equals(str)) {
            this.mPreferencesManager.reset(LOCAL_KEYBOARD_PREF);
        }
        if (str3.equals(str)) {
            this.mPreferencesManager.reset(REMOTE_KEYBOARD_PREF);
        }
    }

    private void updateEnvironment(String str) {
        if (SettingsStorageCategoryType.ENVIRONMENT.equals(this.mSelectedFilter)) {
            if (EnvironmentUtil.getEnvironmentPath(str).equals(this.mSettingsManager.getString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, ""))) {
                this.mSettingsManager.setString(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, this.mDefaultEnvironmentPath);
            }
        }
    }

    @VisibleForTesting
    public void sortStorageItemMeta(ArrayList<StorageItemMeta> arrayList) {
        Log.v(TAG, "Start sortStorageItemMeta.");
        final Locale locale = this.mContext.getResources().getConfiguration().getLocales().get(0);
        Collections.sort(arrayList, new Comparator() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$AWLsWNBjGrZ_LLQeYOecLkzfkYQ
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return this.f$0.lambda$sortStorageItemMeta$9$SettingsDeviceStorageSection(locale, (StorageItemMeta) obj, (StorageItemMeta) obj2);
            }
        });
        Log.v(TAG, "End sortStorageItemMeta.");
    }

    public /* synthetic */ int lambda$sortStorageItemMeta$9$SettingsDeviceStorageSection(Locale locale, StorageItemMeta storageItemMeta, StorageItemMeta storageItemMeta2) {
        long sizeByte;
        long sizeByte2;
        switch (this.mSelectedSorter) {
            case SIZE:
                return -(storageItemMeta.getSizeByte() > storageItemMeta2.getSizeByte() ? 1 : (storageItemMeta.getSizeByte() == storageItemMeta2.getSizeByte() ? 0 : -1));
            case SIZE_REVERSED:
                sizeByte = storageItemMeta.getSizeByte();
                sizeByte2 = storageItemMeta2.getSizeByte();
                break;
            case DATE:
                return -(storageItemMeta.getRecentActivityMs() > storageItemMeta2.getRecentActivityMs() ? 1 : (storageItemMeta.getRecentActivityMs() == storageItemMeta2.getRecentActivityMs() ? 0 : -1));
            case DATE_REVERSED:
                sizeByte = storageItemMeta.getRecentActivityMs();
                sizeByte2 = storageItemMeta2.getRecentActivityMs();
                break;
            case NAME:
                return storageItemMeta.getDisplayName().toLowerCase(locale).compareTo(storageItemMeta2.getDisplayName().toLowerCase(locale));
            case NAME_REVERSED:
                return storageItemMeta2.getDisplayName().toLowerCase(locale).compareTo(storageItemMeta.getDisplayName().toLowerCase(locale));
            default:
                Log.w(TAG, "unsupported sorter");
                return 0;
        }
        return (sizeByte > sizeByte2 ? 1 : (sizeByte == sizeByte2 ? 0 : -1));
    }

    private void initializeDateFormatter() {
        Locale locale = this.mContext.getResources().getConfiguration().getLocales().get(0);
        if (locale == null) {
            locale = Locale.US;
        }
        this.mDataFormat = new SimpleDateFormat(DateFormat.getBestDateTimePattern(locale, "yyyyMMdd"), locale);
    }

    private void initializeSettingsStorageSummary() {
        this.summaryFetcher = new Supplier() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$iF3kkB6x9t1oGO56kvO9ypuLgpc
            @Override // java.util.function.Supplier
            public final Object get() {
                return this.f$0.getFreeSpaceInformation();
            }
        };
        addSettingsItem(new SettingsStorageSummaryItem.Builder(this.mContext, R.string.settings_storage_device_storage, this.summaryFetcher));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getFreeSpaceInformation() {
        return this.mContext.getResources().getString(R.string.settings_storage_section_available_space, FormatUtils.formatFileSize(this.mContext, StorageUtils.getAvailableBytes()), FormatUtils.formatFileSize(this.mContext, this.mHeadsetSize));
    }

    private void consolidateSettingsStorageData() {
        long size;
        ArrayList<StorageItemMeta> arrayList;
        Log.v(TAG, "Start consolidateSettingsStorageData.");
        SettingsStorageCategoryType[] settingsStorageCategoryTypeArrValues = SettingsStorageCategoryType.values();
        int length = settingsStorageCategoryTypeArrValues.length;
        int i = 0;
        while (true) {
            size = 0;
            if (i >= length) {
                break;
            }
            SettingsStorageCategoryType settingsStorageCategoryType = settingsStorageCategoryTypeArrValues[i];
            if (settingsStorageCategoryType != SettingsStorageCategoryType.TRACKED_KEYBOARD && (arrayList = this.mFilterStorageItemMetaMap.get(settingsStorageCategoryType)) != null && !arrayList.isEmpty()) {
                Iterator<StorageItemMeta> it = arrayList.iterator();
                long sizeByte = 0;
                while (it.hasNext()) {
                    sizeByte += it.next().getSizeByte();
                }
                Log.d(TAG, settingsStorageCategoryType.name() + " size = " + FormatUtils.formatFileSize(this.mContext, sizeByte));
                if (sizeByte > 0) {
                    this.mStorageCategories.add(new SettingsStorageCategory(settingsStorageCategoryType, sizeByte));
                }
            }
            i++;
        }
        initializeSettingsStorageSystemData();
        Iterator<SettingsStorageCategory> it2 = this.mStorageCategories.iterator();
        while (it2.hasNext()) {
            size += it2.next().getSize();
        }
        Collections.sort(this.mStorageCategories, new Comparator() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$uVyDR0FFrIWnsgeMTEpIRfTf6R0
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return this.f$0.lambda$consolidateSettingsStorageData$10$SettingsDeviceStorageSection((SettingsStorageCategory) obj, (SettingsStorageCategory) obj2);
            }
        });
        initializeSettingsStorageUserData(size);
        initializeSettingsStorageAvailableData();
        Log.v(TAG, "Finish consolidateSettingsStorageData.");
    }

    public /* synthetic */ int lambda$consolidateSettingsStorageData$10$SettingsDeviceStorageSection(SettingsStorageCategory settingsStorageCategory, SettingsStorageCategory settingsStorageCategory2) {
        if (settingsStorageCategory.getSize() > settingsStorageCategory2.getSize()) {
            return -1;
        }
        if (settingsStorageCategory.getSize() < settingsStorageCategory2.getSize()) {
            return 1;
        }
        return this.mContext.getResources().getString(settingsStorageCategory.getCategory().getNameId()).compareTo(this.mContext.getResources().getString(settingsStorageCategory2.getCategory().getNameId()));
    }

    private boolean isInstalledByUser(App app) {
        return (app.category == Category.INTERNAL || AppUtil.UNINSTALL_RESTRICTED_PACKAGE_NAMES.contains(app.packageName) || DeviceUtils.shouldBlockUninstall(this.mContext, app.packageName, app.mEntitlementOrigin)) ? false : true;
    }

    private void fetchSettingsStorageAppsData() {
        Log.v(TAG, "Start fetching  all apps.");
        List<App> applications_BLOCKING = LibraryApiUtil.getApplications_BLOCKING(this.mContext);
        Log.d(TAG, "Successfully fetching all apps size = " + applications_BLOCKING.size());
        for (App app : applications_BLOCKING) {
            if (app.isInstalled() || (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCMS_ENABLE_IN_PLACE_INSTALLS) && app.status == AppStatus.INCOMPLETE_REQUIRED_UPDATE)) {
                if (isInstalledByUser(app) && app.category != Category.ENVIRONMENTS && app.category != Category.TRACKED_KEYBOARD && this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.APP) != null) {
                    this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.APP).add(new StorageItemMeta(app.packageName, app.displayName, StorageUtils.getAppSizeInBytes(this.mContext, app.packageName), app.recentActivityMs, app.images.get(Image.ImageName.SOURCE_SQUARE) != null ? app.images.get(Image.ImageName.SOURCE_SQUARE).uri : null));
                }
                if (app.category == Category.ENVIRONMENTS) {
                    if (!this.mDefaultEnvironmentPath.equals(EnvironmentUtil.getEnvironmentPath(app.packageName)) && (!DeviceProperties.hasHomeEnvironmentBubblesBuiltIn() || !BUBBLES_PACKAGE_NAME.equals(app.packageName))) {
                        if (!DeviceProperties.hasHomeEnvironmentQuestDomeBuiltIn() || !DOME_PACKAGE_NAME.equals(app.packageName)) {
                            if (!DeviceProperties.hasHomeEnvironmentNuxCBuiltIn() || !NUXC_PACKAGE_NAME.equals(app.packageName)) {
                                if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.ENVIRONMENT) != null) {
                                    this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.ENVIRONMENT).add(new StorageItemMeta(app.packageName, app.displayName, StorageUtils.getAppSizeInBytes(this.mContext, app.packageName), app.recentActivityMs, app.images.get(Image.ImageName.SOURCE_SQUARE) != null ? app.images.get(Image.ImageName.SOURCE_SQUARE).uri : null));
                                }
                            }
                        }
                    }
                }
                if (app.category == Category.TRACKED_KEYBOARD && this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD) != null) {
                    this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.TRACKED_KEYBOARD).add(new StorageItemMeta(app.packageName, TrackedKeyboardUtil.getDisplayNameForPkg(this.mContext, app.packageName), StorageUtils.getAppSizeInBytes(this.mContext, app.packageName), app.recentActivityMs, null));
                }
            }
        }
        Log.v(TAG, "Finish fetchSettingsStorageAppsData.");
    }

    private void fetchSettingsStorageUnknownSourceData() {
        Log.v(TAG, "Start fetching all Unknown Sources.");
        List<UnknownSource> unknownSources = UnknownSourcesUtil.Companion.getUnknownSources(this.mContext);
        Log.d(TAG, "Successfully fetched all Unknown Sources. size = " + unknownSources.size());
        if (this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.UNKNOWN_SOURCES) != null) {
            for (UnknownSource unknownSource : unknownSources) {
                this.mFilterStorageItemMetaMap.get(SettingsStorageCategoryType.UNKNOWN_SOURCES).add(new StorageItemMeta(unknownSource.getPackageName(), unknownSource.getApplicationName(), unknownSource.getApkSize(), unknownSource.getLastModified(), null));
            }
        }
        Log.v(TAG, "Finish initializeSettingsUnknownSources");
    }

    private void fetchSettingsStorageMediaSizeData() {
        Log.v(TAG, "Start fetching all Media/Download Size.");
        long mediaSize = MediaStoreQueryUtils.getMediaSize(this.mContext, 3);
        if (mediaSize > 0) {
            this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.VIDEO, mediaSize));
            Log.d(TAG, SettingsStorageCategoryType.VIDEO.name() + " size = " + FormatUtils.formatFileSize(this.mContext, mediaSize));
        }
        long mediaSize2 = MediaStoreQueryUtils.getMediaSize(this.mContext, 1);
        if (mediaSize2 > 0) {
            this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.IMAGE, mediaSize2));
            Log.d(TAG, SettingsStorageCategoryType.IMAGE.name() + " size = " + FormatUtils.formatFileSize(this.mContext, mediaSize2));
        }
        this.mOculusTVDownloadSize = 0L;
        try {
            this.mOculusTVDownloadSize = this.mOmdResolver.getDownloadsSize();
        } catch (Exception e) {
            Log.e(TAG, "failed to get download size for Oculus TV", e);
        }
        long j = this.mOculusTVDownloadSize;
        if (j <= OCULUS_TV_METADATA_SIZE) {
            j = 0;
        }
        long downloadSize = j + MediaStoreQueryUtils.getDownloadSize(this.mContext);
        if (downloadSize > 0) {
            this.mStorageCategories.add(new SettingsStorageCategory(SettingsStorageCategoryType.DOWNLOAD, downloadSize));
            Log.d(TAG, SettingsStorageCategoryType.DOWNLOAD.name() + " size = " + FormatUtils.formatFileSize(this.mContext, downloadSize));
        }
        Log.v(TAG, "Finish initializeSettingsMediaSize");
    }

    private MediaStoreFileLoader.FileOrderingFilter getMediaSorter() {
        switch (this.mSelectedSorter) {
            case SIZE:
                return MediaStoreFileLoader.FileOrderingFilter.LARGEST;
            case SIZE_REVERSED:
                return MediaStoreFileLoader.FileOrderingFilter.SMALLEST;
            case DATE:
                return MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT;
            case DATE_REVERSED:
                return MediaStoreFileLoader.FileOrderingFilter.OLDEST;
            case NAME:
                return MediaStoreFileLoader.FileOrderingFilter.ALPHABET;
            case NAME_REVERSED:
                return MediaStoreFileLoader.FileOrderingFilter.ALPHABET_REVERSE;
            default:
                Log.w(TAG, "Media Sorter is not supported");
                return MediaStoreFileLoader.FileOrderingFilter.LARGEST;
        }
    }

    private MediaStoreFileLoader.FileCategoryFilter getMediaFilter() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$sections$storage$SettingsStorageCategoryType[this.mSelectedFilter.ordinal()];
        if (i == 5) {
            return MediaStoreFileLoader.FileCategoryFilter.VIDEOS;
        }
        if (i == 6) {
            return MediaStoreFileLoader.FileCategoryFilter.IMAGES;
        }
        if (i == 7) {
            return MediaStoreFileLoader.FileCategoryFilter.DOWNLOADS_WITHOUT_MEDIA;
        }
        Log.w(TAG, "Media Filter is not supported");
        return MediaStoreFileLoader.FileCategoryFilter.VIDEOS;
    }

    private void fetchSettingsStorageMediaData() {
        Log.v(TAG, "Start fetchSettingsStorageMediaData.");
        this.mNextMediaStoreFileLoaderRequest = MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(10, getMediaSorter(), getMediaFilter());
        fetchFromMediaStoreFileLoader();
        fetchOculusTVData();
        Log.v(TAG, "Finish fetchSettingsStorageMediaData.");
    }

    @VisibleForTesting
    private void initializeOnScrollToBottom() {
        super.setOnScrollToBottom(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsDeviceStorageSection$SH9GVmxjBa7U-I7GZKijZKbWosQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeOnScrollToBottom$11$SettingsDeviceStorageSection();
            }
        });
    }

    public /* synthetic */ void lambda$initializeOnScrollToBottom$11$SettingsDeviceStorageSection() {
        MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest = this.mNextMediaStoreFileLoaderRequest;
        if (mediaStoreFileLoaderRequest != null && !this.mPendingQuery && mediaStoreFileLoaderRequest.fileCategoryFilter.equals(getMediaFilter())) {
            Log.v(TAG, "Start initializeOnScrollToBottom Query.");
            setPending(true);
            fetchFromMediaStoreFileLoader();
            initializeSelectedItems();
            clearSettingsItems();
            initializeSettingsStorageUI();
            setPending(false);
            this.mMainHandler.post(this.mRefreshView);
            Log.v(TAG, "End initializeOnScrollToBottom Query.");
            return;
        }
        Log.v(TAG, "Skip initializeOnScrollToBottom.");
    }

    private void initializeSelectedItems() {
        Log.v(TAG, "Start initializeSelectedItems.");
        this.mSelectedItemsMap.clear();
        ArrayList<StorageItemMeta> arrayList = this.mFilterStorageItemMetaMap.get(this.mSelectedFilter);
        if (arrayList != null) {
            HashMap map = new HashMap();
            Iterator<StorageItemMeta> it = arrayList.iterator();
            while (it.hasNext()) {
                StorageItemMeta next = it.next();
                map.put(next.getName(), next);
            }
            for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
                if (baseUISettingsItem instanceof SettingsStorageItem) {
                    SettingsStorageItem settingsStorageItem = (SettingsStorageItem) baseUISettingsItem;
                    if (settingsStorageItem.isSelected() && map.containsKey(settingsStorageItem.getName())) {
                        this.mSelectedItemsMap.put(settingsStorageItem.getName(), (StorageItemMeta) map.get(settingsStorageItem.getName()));
                    }
                }
            }
        }
        Log.v(TAG, "End initializeSelectedItems.");
    }

    private void fetchFromMediaStoreFileLoader() {
        Log.v(TAG, "Start fetchFromMediaStoreFileLoader.");
        MediaStoreFileLoader mediaStoreFileLoader = new MediaStoreFileLoader();
        MediaMetadataRetriever mediaMetadataRetriever = new MediaMetadataRetriever();
        Assertions.assertNotNull(this.mNextMediaStoreFileLoaderRequest, "mNextMediaStoreFileLoaderRequest shouldn't be null here");
        MediaStoreFileLoader.MediaStoreFileLoaderResult files = mediaStoreFileLoader.getFiles(this.mContext, this.mNextMediaStoreFileLoaderRequest, mediaMetadataRetriever);
        this.mNextMediaStoreFileLoaderRequest = files.nextMediaStoreFileLoaderRequest;
        Iterator<FileModel.FileData> it = files.files.iterator();
        while (it.hasNext()) {
            FileModel.FileData next = it.next();
            String name = new File(next.path).getName();
            if (!isLoaded(name) && this.mFilterStorageItemMetaMap.get(this.mSelectedFilter) != null) {
                this.mFilterStorageItemMetaMap.get(this.mSelectedFilter).add(new StorageItemMeta(name, name, next.fileMetadata == null ? 0L : next.fileMetadata.size, TimeUnit.MILLISECONDS.convert(next.dateAdded, TimeUnit.SECONDS), next.path));
            }
        }
        Log.v(TAG, "End fetchFromMediaStoreFileLoader.");
    }

    private boolean isLoaded(String str) {
        ArrayList<StorageItemMeta> arrayList = this.mFilterStorageItemMetaMap.get(this.mSelectedFilter);
        if (arrayList == null) {
            return false;
        }
        Iterator<StorageItemMeta> it = arrayList.iterator();
        while (it.hasNext()) {
            if (str.equals(it.next().getName())) {
                return true;
            }
        }
        return false;
    }

    private void fetchOculusTVData() {
        App application_BLOCKING;
        Log.v(TAG, "Start fetchOculusTVData.");
        if (SettingsStorageCategoryType.DOWNLOAD.equals(this.mSelectedFilter) && this.mOculusTVDownloadSize > OCULUS_TV_METADATA_SIZE && this.mFilterStorageItemMetaMap.get(this.mSelectedFilter) != null && (application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, "com.oculus.tv")) != null) {
            this.mFilterStorageItemMetaMap.get(this.mSelectedFilter).add(new StorageItemMeta(application_BLOCKING.packageName, this.mContext.getResources().getString(R.string.settings_storage_oculus_tv_cache_media_name), this.mOculusTVDownloadSize, application_BLOCKING.recentActivityMs, application_BLOCKING.images.get(Image.ImageName.SOURCE_SQUARE) != null ? application_BLOCKING.images.get(Image.ImageName.SOURCE_SQUARE).uri : null));
        }
        Log.v(TAG, "End fetchOculusTVData.");
    }

    private void initializeSettingsStorageMultiItemsAction() {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$settings$sections$storage$SettingsStorageCategoryType[this.mSelectedFilter.ordinal()];
        if (i == 1 || i == 2) {
            this.mAndroidSettingsViewModel.setMultiStorageItemActionUninstall(true);
        } else {
            this.mAndroidSettingsViewModel.setMultiStorageItemActionUninstall(false);
        }
        this.mAndroidSettingsViewModel.setSelectedStorageItems(getSelectedSettingsStorageItems());
    }

    private List<SettingsStorageItem> getSelectedSettingsStorageItems() {
        ArrayList arrayList = new ArrayList();
        for (BaseUISettingsItem baseUISettingsItem : this.mSettingsList.getSettingsItems()) {
            if (baseUISettingsItem instanceof SettingsStorageItem) {
                SettingsStorageItem settingsStorageItem = (SettingsStorageItem) baseUISettingsItem;
                if (settingsStorageItem.isSelected()) {
                    arrayList.add(settingsStorageItem);
                }
            }
        }
        return arrayList;
    }

    private List<String> getSelectedSettingsStorageItemsName() {
        ArrayList arrayList = new ArrayList();
        Iterator<SettingsStorageItem> it = getSelectedSettingsStorageItems().iterator();
        while (it.hasNext()) {
            arrayList.add(it.next().getName());
        }
        return arrayList;
    }

    private void setPending(boolean z) {
        this.mPendingQuery = z;
        this.mAndroidSettingsViewModel.setSettingsLoading(z);
    }

    @VisibleForTesting
    public void setSelectedSorter(SettingsStorageFilterSorter.SorterType sorterType) {
        this.mSelectedSorter = sorterType;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mAndroidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
        this.mAndroidSettingsViewModel.setSelectedStorageItems(new ArrayList());
        clearAllData(false);
        LibraryApiUtil.unregisterAppsChangeListener(this.mContext, this.mAppsChangeListener);
        setPending(false);
    }
}
