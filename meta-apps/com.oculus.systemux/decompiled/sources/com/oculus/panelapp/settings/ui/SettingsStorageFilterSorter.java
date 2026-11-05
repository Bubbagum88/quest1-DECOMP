package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsStorageFilterSorterBinding;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageCategoryType;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsStorageFilterSorter extends ConstraintLayout {
    private static final String SETTINGS_STORAGE_FILTER_TAG = "settings_storage_filter";
    private static final String SETTINGS_STORAGE_SORTER_TAG = "settings_storage_sorter";
    private SettingsPanelApp mEventHandler;
    private static final String TAG = LoggingUtil.tag(SettingsStorageFilterSorter.class);
    public static final LinkedHashMap<SettingsStorageCategoryType, Integer> FILTER_MAP = new LinkedHashMap<SettingsStorageCategoryType, Integer>() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter.1
        {
            put(SettingsStorageCategoryType.APP, Integer.valueOf(R.string.settings_storage_filter_apps));
            put(SettingsStorageCategoryType.ENVIRONMENT, Integer.valueOf(R.string.settings_storage_filter_environments));
            put(SettingsStorageCategoryType.TRACKED_KEYBOARD, Integer.valueOf(R.string.settings_storage_data_tracked_keyboard_type));
            put(SettingsStorageCategoryType.IMAGE, Integer.valueOf(R.string.settings_storage_filter_images));
            put(SettingsStorageCategoryType.VIDEO, Integer.valueOf(R.string.settings_storage_filter_videos));
            put(SettingsStorageCategoryType.DOWNLOAD, Integer.valueOf(R.string.settings_storage_filter_downloads));
            put(SettingsStorageCategoryType.UNKNOWN_SOURCES, Integer.valueOf(R.string.settings_storage_filter_unknown_sources));
        }
    };
    public static final LinkedHashMap<SorterType, Integer> SORTER_MAP = new LinkedHashMap<SorterType, Integer>() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter.2
        {
            put(SorterType.NAME, Integer.valueOf(R.string.settings_storage_sorter_name));
            put(SorterType.NAME_REVERSED, Integer.valueOf(R.string.settings_storage_sorter_name_reverse));
            put(SorterType.SIZE, Integer.valueOf(R.string.settings_storage_sorter_size));
            put(SorterType.SIZE_REVERSED, Integer.valueOf(R.string.settings_storage_sorter_size_reverse));
            put(SorterType.DATE, Integer.valueOf(R.string.settings_storage_sorter_date));
            put(SorterType.DATE_REVERSED, Integer.valueOf(R.string.settings_storage_sorter_date_reverse));
        }
    };

    public enum SorterType {
        NAME,
        NAME_REVERSED,
        SIZE,
        SIZE_REVERSED,
        DATE,
        DATE_REVERSED
    }

    public SettingsStorageFilterSorter(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(final SettingsStorageFilterSorterItem settingsStorageFilterSorterItem, final SettingsStorageFilterSorterBinding settingsStorageFilterSorterBinding, SettingsPanelApp settingsPanelApp) throws Resources.NotFoundException {
        this.mEventHandler = settingsPanelApp;
        settingsStorageFilterSorterBinding.filter.setTag(SETTINGS_STORAGE_FILTER_TAG);
        settingsStorageFilterSorterBinding.sorter.setTag(SETTINGS_STORAGE_SORTER_TAG);
        settingsStorageFilterSorterBinding.filter.setEventHandler(this.mEventHandler);
        settingsStorageFilterSorterBinding.filter.setTitleMap(FILTER_MAP);
        settingsStorageFilterSorterBinding.filter.setItems(new ArrayList(FILTER_MAP.keySet()));
        settingsStorageFilterSorterBinding.filter.setSelectedItem(settingsStorageFilterSorterItem.getSelectedFilter());
        settingsStorageFilterSorterBinding.sorter.setEventHandler(this.mEventHandler);
        settingsStorageFilterSorterBinding.sorter.setTitleMap(SORTER_MAP);
        settingsStorageFilterSorterBinding.sorter.setItems(new ArrayList(SORTER_MAP.keySet()));
        settingsStorageFilterSorterBinding.sorter.setSelectedItem(settingsStorageFilterSorterItem.getSelectedSorter());
        settingsStorageFilterSorterBinding.filter.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsStorageFilterSorter$LxQUNDUvwOCR_TeREbHOwyjZAzQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsStorageFilterSorter.lambda$initialize$0(settingsStorageFilterSorterItem, settingsStorageFilterSorterBinding, obj);
            }
        });
        settingsStorageFilterSorterBinding.sorter.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsStorageFilterSorter$j1kWhhGRIvFo3_UGfpvXFJqjRJE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SettingsStorageFilterSorter.lambda$initialize$1(settingsStorageFilterSorterItem, settingsStorageFilterSorterBinding, obj);
            }
        });
        settingsStorageFilterSorterBinding.filter.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter.3
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                SettingsDropdownVisibilityHandler filterDropdownVisibilityHandler = settingsStorageFilterSorterItem.getFilterDropdownVisibilityHandler();
                if (filterDropdownVisibilityHandler != null) {
                    filterDropdownVisibilityHandler.setOpenDropdown(settingsStorageFilterSorterBinding.filter.getDropdown());
                }
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                SettingsDropdownVisibilityHandler filterDropdownVisibilityHandler = settingsStorageFilterSorterItem.getFilterDropdownVisibilityHandler();
                if (filterDropdownVisibilityHandler != null) {
                    filterDropdownVisibilityHandler.setOpenDropdown(null);
                }
            }
        });
        settingsStorageFilterSorterBinding.sorter.setVisibilityCallback(new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.settings.ui.SettingsStorageFilterSorter.4
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                SettingsDropdownVisibilityHandler sorterDropdownVisibilityHandler = settingsStorageFilterSorterItem.getSorterDropdownVisibilityHandler();
                if (sorterDropdownVisibilityHandler != null) {
                    sorterDropdownVisibilityHandler.setOpenDropdown(settingsStorageFilterSorterBinding.sorter.getDropdown());
                }
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                SettingsDropdownVisibilityHandler sorterDropdownVisibilityHandler = settingsStorageFilterSorterItem.getSorterDropdownVisibilityHandler();
                if (sorterDropdownVisibilityHandler != null) {
                    sorterDropdownVisibilityHandler.setOpenDropdown(null);
                }
            }
        });
        settingsStorageFilterSorterBinding.title.setText(settingsStorageFilterSorterItem.getTitle());
    }

    static /* synthetic */ Object lambda$initialize$0(SettingsStorageFilterSorterItem settingsStorageFilterSorterItem, SettingsStorageFilterSorterBinding settingsStorageFilterSorterBinding, Object obj) throws Resources.NotFoundException {
        Log.d(TAG, "selected filter = " + obj);
        settingsStorageFilterSorterItem.getOnFilterSelectedHandler().onSelect((SettingsStorageCategoryType) obj);
        settingsStorageFilterSorterBinding.filter.setSelectedItem(obj);
        return null;
    }

    static /* synthetic */ Object lambda$initialize$1(SettingsStorageFilterSorterItem settingsStorageFilterSorterItem, SettingsStorageFilterSorterBinding settingsStorageFilterSorterBinding, Object obj) throws Resources.NotFoundException {
        Log.d(TAG, "selected sorter = " + obj);
        settingsStorageFilterSorterItem.getOnSorterSelectedHandler().onSelect((SorterType) obj);
        settingsStorageFilterSorterBinding.sorter.setSelectedItem(obj);
        return null;
    }
}
