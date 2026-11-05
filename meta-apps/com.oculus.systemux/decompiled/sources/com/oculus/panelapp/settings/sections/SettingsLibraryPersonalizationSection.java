package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.os.UserManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.userserver.api.sharing.SharingManager;
import com.oculus.vrshell.util.LibrarySortFilterDefaultsUtil;
import com.oculus.vrshell.util.LibrarySortUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsLibraryPersonalizationSection extends SettingsSection {
    private final AndroidSettingsViewModel mAndroidSettingsViewModel;
    private final Context mContext;

    @VisibleForTesting
    final LibrarySortFilterDefaultsUtil mLibrarySortFilterDefaultsUtil;
    private final SettingsPanelApp mPanelApp;
    private final Runnable mRefreshView;
    private final SettingsLogger mSettingsLogger;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private final SharedFilterEnabledHandler mSharedFilterEnabledHandler;

    public interface SharedFilterEnabledHandler {
        boolean shouldEnableSharedFilter();
    }

    public SettingsLibraryPersonalizationSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        this(context, settingsPanelApp, runnable, new DefaultSharedFilterEnabledHandler(context));
    }

    @VisibleForTesting
    SettingsLibraryPersonalizationSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable, SharedFilterEnabledHandler sharedFilterEnabledHandler) {
        super(SettingsSectionNames.LIBRARY_FILTER_PERSONALIZATION, context);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mLibrarySortFilterDefaultsUtil = new LibrarySortFilterDefaultsUtil(context);
        this.mAndroidSettingsViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        this.mSharedFilterEnabledHandler = sharedFilterEnabledHandler;
        this.mSettingsLogger = this.mAndroidSettingsViewModel.getSettingsLogger();
        this.mSettingsProvider = SettingsProvider.getInstance();
        addAllSettingsItems();
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: resetLibraryDefaults, reason: merged with bridge method [inline-methods] */
    public void lambda$addAllSettingsItems$0$SettingsLibraryPersonalizationSection() {
        this.mLibrarySortFilterDefaultsUtil.clearAll();
        clearSettingsItems();
        addAllSettingsItems();
        this.mRefreshView.run();
    }

    private void addAllSettingsItems() {
        ArrayList arrayList = new ArrayList(4);
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withSettingID(SettingsItemMetaData.LIBRARY_FILTER_RESET.getId()).withHeader(SettingsItemMetaData.LIBRARY_FILTER_RESET.getTitle()).withBody(R.string.settings_library_filter_reset_subtitle).withButton(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_library_filter_reset_button).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsLibraryPersonalizationSection$q9d_6cNKpbYZVWZwsF9yN_i4raM
            @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
            public final void onClick() {
                this.f$0.lambda$addAllSettingsItems$0$SettingsLibraryPersonalizationSection();
            }
        })));
        arrayList.add(new SettingsDescriptiveText.Builder(this.mContext).withSettingID(SettingsItemMetaData.LIBRARY_FILTER_SORT_HEADER.getId()).withHeader(SettingsItemMetaData.LIBRARY_FILTER_SORT_HEADER.getTitle()));
        arrayList.add(getLibraryFiltersDropdown());
        arrayList.add(getLibrarySorterDropdown());
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getLibraryFiltersDropdown() {
        Map<Integer, Integer> mapFiltersToValueTextMap = filtersToValueTextMap();
        final ChangeDefaultFilterHandler changeDefaultFilterHandler = new ChangeDefaultFilterHandler(this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter().getId(), this.mLibrarySortFilterDefaultsUtil);
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.LIBRARY_FILTER_DEFAULT).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mapFiltersToValueTextMap.keySet().toArray(new Integer[mapFiltersToValueTextMap.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsLibraryPersonalizationSection$VN96yDzzT6twZdcjJEm7DQijsLU
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return changeDefaultFilterHandler.getCurrentValue();
            }
        }).withTitleMap(mapFiltersToValueTextMap).withOnSelectHandler(changeDefaultFilterHandler));
    }

    private BaseUISettingsItem.Builder getLibrarySorterDropdown() {
        Map<Integer, Integer> mapSorterToValueTextMap = sorterToValueTextMap();
        final ChangeDefaultSortHandler changeDefaultSortHandler = new ChangeDefaultSortHandler(this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter().getId(), this.mLibrarySortFilterDefaultsUtil);
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.LIBRARY_SORTER_DEFAULT).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems((Integer[]) mapSorterToValueTextMap.keySet().toArray(new Integer[mapSorterToValueTextMap.keySet().size()])).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsLibraryPersonalizationSection$gaChNE92GEcBAmBRj8c8Zh10t2I
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return changeDefaultSortHandler.getCurrentValue();
            }
        }).withTitleMap(mapSorterToValueTextMap).withOnSelectHandler(changeDefaultSortHandler));
    }

    @VisibleForTesting
    protected Map<Integer, Integer> filtersToValueTextMap() {
        HashMap map = new HashMap(LibraryFilter.values().length);
        for (LibraryFilter libraryFilter : LibraryFilter.values()) {
            map.put(Integer.valueOf(libraryFilter.getId()), Integer.valueOf(libraryFilter.getStringId()));
        }
        if (!this.mSharedFilterEnabledHandler.shouldEnableSharedFilter()) {
            map.remove(Integer.valueOf(LibraryFilter.SHARED.getId()));
        }
        if (!isDeviceQ4BManaged()) {
            map.remove(Integer.valueOf(LibraryFilter.COMPANY_MANAGED.getId()));
        }
        if (!isAllowedPrototypes()) {
            map.remove(Integer.valueOf(LibraryFilter.INSTALLED_PROTOTYPES.getId()));
            map.remove(Integer.valueOf(LibraryFilter.PROTOTYPES.getId()));
        }
        return map;
    }

    @VisibleForTesting
    protected boolean isDeviceQ4BManaged() {
        return DeviceUtils.isDeviceQ4BManaged(this.mContext);
    }

    @VisibleForTesting
    protected boolean isAllowedPrototypes() {
        return !LibrarySortUtil.getPrototypeOrganizationIds(this.mContext).isEmpty();
    }

    @VisibleForTesting
    static Map<Integer, Integer> sorterToValueTextMap() {
        HashMap map = new HashMap(LibrarySorter.values().length);
        for (LibrarySorter librarySorter : LibrarySorter.values()) {
            if (!LibrarySorter.UNUSED_SORTS.contains(librarySorter)) {
                map.put(Integer.valueOf(librarySorter.getId()), Integer.valueOf(librarySorter.getStringId()));
            }
        }
        return map;
    }

    @VisibleForTesting
    static abstract class ChangeDefaultBaseHandler<T> implements SettingsDropdownActionType.OnSelectHandler<T> {
        private T currentValue;
        protected final LibrarySortFilterDefaultsUtil mDefaultsHelper;

        protected abstract void onChangedValues(T t);

        public ChangeDefaultBaseHandler(T t, LibrarySortFilterDefaultsUtil librarySortFilterDefaultsUtil) {
            this.currentValue = t;
            this.mDefaultsHelper = librarySortFilterDefaultsUtil;
        }

        public T getCurrentValue() {
            return this.currentValue;
        }

        public void changeDefaultInteger(T t) {
            if (this.currentValue.equals(t)) {
                return;
            }
            this.currentValue = t;
            onChangedValues(t);
        }

        @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
        public boolean onSelect(T t) {
            changeDefaultInteger(t);
            return true;
        }
    }

    @VisibleForTesting
    static class ChangeDefaultFilterHandler extends ChangeDefaultBaseHandler<Integer> {
        public ChangeDefaultFilterHandler(int i, LibrarySortFilterDefaultsUtil librarySortFilterDefaultsUtil) {
            super(Integer.valueOf(i), librarySortFilterDefaultsUtil);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.panelapp.settings.sections.SettingsLibraryPersonalizationSection.ChangeDefaultBaseHandler
        public void onChangedValues(Integer num) {
            this.mDefaultsHelper.setDefaultLibraryFilter(num);
        }
    }

    @VisibleForTesting
    static class ChangeDefaultSortHandler extends ChangeDefaultBaseHandler<Integer> {
        public ChangeDefaultSortHandler(int i, LibrarySortFilterDefaultsUtil librarySortFilterDefaultsUtil) {
            super(Integer.valueOf(i), librarySortFilterDefaultsUtil);
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.panelapp.settings.sections.SettingsLibraryPersonalizationSection.ChangeDefaultBaseHandler
        public void onChangedValues(Integer num) {
            this.mDefaultsHelper.setDefaultLibrarySorter(num);
        }
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mSettingsLogger.logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }

    private static class DefaultSharedFilterEnabledHandler implements SharedFilterEnabledHandler {
        private final Context mContext;

        DefaultSharedFilterEnabledHandler(Context context) {
            this.mContext = context;
        }

        @Override // com.oculus.panelapp.settings.sections.SettingsLibraryPersonalizationSection.SharedFilterEnabledHandler
        public boolean shouldEnableSharedFilter() {
            return shouldEnableSharedFilter(this.mContext);
        }

        private boolean shouldEnableSharedFilter(Context context) {
            return !isCurrentUserDeviceAdmin(context) && isLibrarySharingEnabled(context);
        }

        private boolean isCurrentUserDeviceAdmin(Context context) {
            UserManager userManager = (UserManager) context.getSystemService("user");
            return userManager != null && userManager.isSystemUser();
        }

        private boolean isLibrarySharingEnabled(Context context) {
            try {
                return new SharingManager(context).getLibrarySharingEnabled();
            } catch (SecurityException unused) {
                return false;
            }
        }
    }
}
