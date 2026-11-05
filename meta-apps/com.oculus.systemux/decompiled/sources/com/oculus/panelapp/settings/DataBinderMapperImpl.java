package com.oculus.panelapp.settings;

import android.util.SparseArray;
import android.util.SparseIntArray;
import android.view.View;
import androidx.databinding.DataBinderMapper;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.settings.databinding.SettingsAccountsSectionUserCardBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsAppLocksItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsAppNotificationsItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsAppsLockMultiItemsActionModeBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsButtonActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsComplexButtonActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsDescriptiveTextBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsDropdownActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentCustomizationTileBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsEnvironmentTileBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsGridTileBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsGridViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsImageBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsInfoBoxBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsListItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsNavigationActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsNullStateBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActiveStatusPreviewItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActivityStatusPreviewAppTileBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyActivityStatusPreviewItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsPrivacyFoaProfileEntryItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsSearchNoResultFoundBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsSearchResultRecordBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsSliderActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageCategoryItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageFilterSorterBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageMeterbarItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageMultiItemsActionModeBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsStorageSummaryItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsToggleActionViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsToggleItemBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsUserGridListBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsViewBindingImpl;
import com.oculus.panelapp.settings.databinding.SettingsVoiceActivityLogActionViewBindingImpl;
import com.oculus.systemdialog.DialogListItem;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.updater.core.constants.OSUpdaterConstants;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;

/* loaded from: classes2.dex */
public class DataBinderMapperImpl extends DataBinderMapper {
    private static final SparseIntArray INTERNAL_LAYOUT_ID_LOOKUP = new SparseIntArray(35);
    private static final int LAYOUT_SETTINGSACCOUNTSSECTIONUSERCARD = 1;
    private static final int LAYOUT_SETTINGSAPPLOCKSITEM = 2;
    private static final int LAYOUT_SETTINGSAPPNOTIFICATIONSITEM = 3;
    private static final int LAYOUT_SETTINGSAPPSLOCKMULTIITEMSACTIONMODE = 4;
    private static final int LAYOUT_SETTINGSBUTTONACTIONVIEW = 5;
    private static final int LAYOUT_SETTINGSCOMPLEXBUTTONACTIONVIEW = 6;
    private static final int LAYOUT_SETTINGSDESCRIPTIVETEXT = 7;
    private static final int LAYOUT_SETTINGSDROPDOWNACTIONVIEW = 8;
    private static final int LAYOUT_SETTINGSENVIRONMENTCUSTOMIZATIONTILE = 9;
    private static final int LAYOUT_SETTINGSENVIRONMENTTILE = 10;
    private static final int LAYOUT_SETTINGSGRIDTILE = 11;
    private static final int LAYOUT_SETTINGSGRIDVIEW = 12;
    private static final int LAYOUT_SETTINGSIMAGE = 13;
    private static final int LAYOUT_SETTINGSINFOBOX = 14;
    private static final int LAYOUT_SETTINGSLISTITEM = 15;
    private static final int LAYOUT_SETTINGSNAVIGATIONACTIONVIEW = 16;
    private static final int LAYOUT_SETTINGSNULLSTATE = 17;
    private static final int LAYOUT_SETTINGSPRIVACYACTIVESTATUSPREVIEWITEM = 18;
    private static final int LAYOUT_SETTINGSPRIVACYACTIVITYSTATUSPREVIEWAPPTILE = 19;
    private static final int LAYOUT_SETTINGSPRIVACYACTIVITYSTATUSPREVIEWITEM = 20;
    private static final int LAYOUT_SETTINGSPRIVACYFOAPROFILEENTRYITEM = 21;
    private static final int LAYOUT_SETTINGSSEARCHNORESULTFOUND = 22;
    private static final int LAYOUT_SETTINGSSEARCHRESULTRECORD = 23;
    private static final int LAYOUT_SETTINGSSLIDERACTIONVIEW = 24;
    private static final int LAYOUT_SETTINGSSTORAGECATEGORYITEM = 25;
    private static final int LAYOUT_SETTINGSSTORAGEFILTERSORTER = 26;
    private static final int LAYOUT_SETTINGSSTORAGEITEM = 27;
    private static final int LAYOUT_SETTINGSSTORAGEMETERBARITEM = 28;
    private static final int LAYOUT_SETTINGSSTORAGEMULTIITEMSACTIONMODE = 29;
    private static final int LAYOUT_SETTINGSSTORAGESUMMARYITEM = 30;
    private static final int LAYOUT_SETTINGSTOGGLEACTIONVIEW = 31;
    private static final int LAYOUT_SETTINGSTOGGLEITEM = 32;
    private static final int LAYOUT_SETTINGSUSERGRIDLIST = 33;
    private static final int LAYOUT_SETTINGSVIEW = 34;
    private static final int LAYOUT_SETTINGSVOICEACTIVITYLOGACTIONVIEW = 35;

    static {
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_accounts_section_user_card, 1);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_app_locks_item, 2);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_app_notifications_item, 3);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_apps_lock_multi_items_action_mode, 4);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_button_action_view, 5);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_complex_button_action_view, 6);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_descriptive_text, 7);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_dropdown_action_view, 8);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_environment_customization_tile, 9);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_environment_tile, 10);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_grid_tile, 11);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_grid_view, 12);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_image, 13);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_info_box, 14);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_list_item, 15);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_navigation_action_view, 16);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_null_state, 17);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_privacy_active_status_preview_item, 18);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_privacy_activity_status_preview_app_tile, 19);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_privacy_activity_status_preview_item, 20);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_privacy_foa_profile_entry_item, 21);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_search_no_result_found, 22);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_search_result_record, 23);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_slider_action_view, 24);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_category_item, 25);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_filter_sorter, 26);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_item, 27);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_meterbar_item, 28);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_multi_items_action_mode, 29);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_storage_summary_item, 30);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_toggle_action_view, 31);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_toggle_item, 32);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_user_grid_list, 33);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_view, 34);
        INTERNAL_LAYOUT_ID_LOOKUP.put(R.layout.settings_voice_activity_log_action_view, 35);
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View view, int i) {
        int i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i);
        if (i2 <= 0) {
            return null;
        }
        Object tag = view.getTag();
        if (tag == null) {
            throw new RuntimeException("view must have a tag");
        }
        switch (i2) {
            case 1:
                if ("layout/settings_accounts_section_user_card_0".equals(tag)) {
                    return new SettingsAccountsSectionUserCardBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_accounts_section_user_card is invalid. Received: " + tag);
            case 2:
                if ("layout/settings_app_locks_item_0".equals(tag)) {
                    return new SettingsAppLocksItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_app_locks_item is invalid. Received: " + tag);
            case 3:
                if ("layout/settings_app_notifications_item_0".equals(tag)) {
                    return new SettingsAppNotificationsItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_app_notifications_item is invalid. Received: " + tag);
            case 4:
                if ("layout/settings_apps_lock_multi_items_action_mode_0".equals(tag)) {
                    return new SettingsAppsLockMultiItemsActionModeBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_apps_lock_multi_items_action_mode is invalid. Received: " + tag);
            case 5:
                if ("layout/settings_button_action_view_0".equals(tag)) {
                    return new SettingsButtonActionViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_button_action_view is invalid. Received: " + tag);
            case 6:
                if ("layout/settings_complex_button_action_view_0".equals(tag)) {
                    return new SettingsComplexButtonActionViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_complex_button_action_view is invalid. Received: " + tag);
            case 7:
                if ("layout/settings_descriptive_text_0".equals(tag)) {
                    return new SettingsDescriptiveTextBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_descriptive_text is invalid. Received: " + tag);
            case 8:
                if ("layout/settings_dropdown_action_view_0".equals(tag)) {
                    return new SettingsDropdownActionViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_dropdown_action_view is invalid. Received: " + tag);
            case 9:
                if ("layout/settings_environment_customization_tile_0".equals(tag)) {
                    return new SettingsEnvironmentCustomizationTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_environment_customization_tile is invalid. Received: " + tag);
            case 10:
                if ("layout/settings_environment_tile_0".equals(tag)) {
                    return new SettingsEnvironmentTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_environment_tile is invalid. Received: " + tag);
            case 11:
                if ("layout/settings_grid_tile_0".equals(tag)) {
                    return new SettingsGridTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_grid_tile is invalid. Received: " + tag);
            case 12:
                if ("layout/settings_grid_view_0".equals(tag)) {
                    return new SettingsGridViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_grid_view is invalid. Received: " + tag);
            case 13:
                if ("layout/settings_image_0".equals(tag)) {
                    return new SettingsImageBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_image is invalid. Received: " + tag);
            case 14:
                if ("layout/settings_info_box_0".equals(tag)) {
                    return new SettingsInfoBoxBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_info_box is invalid. Received: " + tag);
            case 15:
                if ("layout/settings_list_item_0".equals(tag)) {
                    return new SettingsListItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_list_item is invalid. Received: " + tag);
            case 16:
                if ("layout/settings_navigation_action_view_0".equals(tag)) {
                    return new SettingsNavigationActionViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_navigation_action_view is invalid. Received: " + tag);
            case 17:
                if ("layout/settings_null_state_0".equals(tag)) {
                    return new SettingsNullStateBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_null_state is invalid. Received: " + tag);
            case 18:
                if ("layout/settings_privacy_active_status_preview_item_0".equals(tag)) {
                    return new SettingsPrivacyActiveStatusPreviewItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_privacy_active_status_preview_item is invalid. Received: " + tag);
            case 19:
                if ("layout/settings_privacy_activity_status_preview_app_tile_0".equals(tag)) {
                    return new SettingsPrivacyActivityStatusPreviewAppTileBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_privacy_activity_status_preview_app_tile is invalid. Received: " + tag);
            case 20:
                if ("layout/settings_privacy_activity_status_preview_item_0".equals(tag)) {
                    return new SettingsPrivacyActivityStatusPreviewItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_privacy_activity_status_preview_item is invalid. Received: " + tag);
            case 21:
                if ("layout/settings_privacy_foa_profile_entry_item_0".equals(tag)) {
                    return new SettingsPrivacyFoaProfileEntryItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_privacy_foa_profile_entry_item is invalid. Received: " + tag);
            case 22:
                if ("layout/settings_search_no_result_found_0".equals(tag)) {
                    return new SettingsSearchNoResultFoundBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_search_no_result_found is invalid. Received: " + tag);
            case 23:
                if ("layout/settings_search_result_record_0".equals(tag)) {
                    return new SettingsSearchResultRecordBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_search_result_record is invalid. Received: " + tag);
            case 24:
                if ("layout/settings_slider_action_view_0".equals(tag)) {
                    return new SettingsSliderActionViewBindingImpl(dataBindingComponent, new View[]{view});
                }
                throw new IllegalArgumentException("The tag for settings_slider_action_view is invalid. Received: " + tag);
            case 25:
                if ("layout/settings_storage_category_item_0".equals(tag)) {
                    return new SettingsStorageCategoryItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_category_item is invalid. Received: " + tag);
            case 26:
                if ("layout/settings_storage_filter_sorter_0".equals(tag)) {
                    return new SettingsStorageFilterSorterBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_filter_sorter is invalid. Received: " + tag);
            case 27:
                if ("layout/settings_storage_item_0".equals(tag)) {
                    return new SettingsStorageItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_item is invalid. Received: " + tag);
            case 28:
                if ("layout/settings_storage_meterbar_item_0".equals(tag)) {
                    return new SettingsStorageMeterbarItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_meterbar_item is invalid. Received: " + tag);
            case 29:
                if ("layout/settings_storage_multi_items_action_mode_0".equals(tag)) {
                    return new SettingsStorageMultiItemsActionModeBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_multi_items_action_mode is invalid. Received: " + tag);
            case 30:
                if ("layout/settings_storage_summary_item_0".equals(tag)) {
                    return new SettingsStorageSummaryItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_storage_summary_item is invalid. Received: " + tag);
            case 31:
                if ("layout/settings_toggle_action_view_0".equals(tag)) {
                    return new SettingsToggleActionViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_toggle_action_view is invalid. Received: " + tag);
            case 32:
                if ("layout/settings_toggle_item_0".equals(tag)) {
                    return new SettingsToggleItemBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_toggle_item is invalid. Received: " + tag);
            case 33:
                if ("layout/settings_user_grid_list_0".equals(tag)) {
                    return new SettingsUserGridListBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_user_grid_list is invalid. Received: " + tag);
            case 34:
                if ("layout/settings_view_0".equals(tag)) {
                    return new SettingsViewBindingImpl(dataBindingComponent, view);
                }
                throw new IllegalArgumentException("The tag for settings_view is invalid. Received: " + tag);
            case 35:
                if ("layout/settings_voice_activity_log_action_view_0".equals(tag)) {
                    return new SettingsVoiceActivityLogActionViewBindingImpl(dataBindingComponent, new View[]{view});
                }
                throw new IllegalArgumentException("The tag for settings_voice_activity_log_action_view is invalid. Received: " + tag);
            default:
                return null;
        }
    }

    @Override // androidx.databinding.DataBinderMapper
    public ViewDataBinding getDataBinder(DataBindingComponent dataBindingComponent, View[] viewArr, int i) {
        int i2;
        if (viewArr != null && viewArr.length != 0 && (i2 = INTERNAL_LAYOUT_ID_LOOKUP.get(i)) > 0) {
            Object tag = viewArr[0].getTag();
            if (tag == null) {
                throw new RuntimeException("view must have a tag");
            }
            if (i2 == 24) {
                if ("layout/settings_slider_action_view_0".equals(tag)) {
                    return new SettingsSliderActionViewBindingImpl(dataBindingComponent, viewArr);
                }
                throw new IllegalArgumentException("The tag for settings_slider_action_view is invalid. Received: " + tag);
            }
            if (i2 == 35) {
                if ("layout/settings_voice_activity_log_action_view_0".equals(tag)) {
                    return new SettingsVoiceActivityLogActionViewBindingImpl(dataBindingComponent, viewArr);
                }
                throw new IllegalArgumentException("The tag for settings_voice_activity_log_action_view is invalid. Received: " + tag);
            }
        }
        return null;
    }

    @Override // androidx.databinding.DataBinderMapper
    public int getLayoutId(String str) {
        Integer num;
        if (str == null || (num = InnerLayoutIdLookup.sKeys.get(str)) == null) {
            return 0;
        }
        return num.intValue();
    }

    @Override // androidx.databinding.DataBinderMapper
    public String convertBrIdToString(int i) {
        return InnerBrLookup.sKeys.get(i);
    }

    @Override // androidx.databinding.DataBinderMapper
    public List<DataBinderMapper> collectDependencies() {
        ArrayList arrayList = new ArrayList(10);
        arrayList.add(new androidx.databinding.library.baseAdapters.DataBinderMapperImpl());
        arrayList.add(new com.facebook.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.airlink.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.appsutil.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.captionutil.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.status.DataBinderMapperImpl());
        arrayList.add(new com.oculus.common.utils.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.models.DataBinderMapperImpl());
        arrayList.add(new com.oculus.tablet.library.common.views.DataBinderMapperImpl());
        arrayList.add(new com.oculus.vrshell.util2.DataBinderMapperImpl());
        return arrayList;
    }

    private static class InnerBrLookup {
        static final SparseArray<String> sKeys = new SparseArray<>(79);

        private InnerBrLookup() {
        }

        static {
            sKeys.put(0, "_all");
            sKeys.put(1, "batteryIcon");
            sKeys.put(2, "batteryPercent");
            sKeys.put(3, "batteryTint");
            sKeys.put(4, "buttonActionType");
            sKeys.put(5, "canUserSeeContextMenu");
            sKeys.put(6, "complexButtonActionType");
            sKeys.put(7, "currentItem");
            sKeys.put(8, "description");
            sKeys.put(9, "dropdownAction");
            sKeys.put(10, "eTActive");
            sKeys.put(11, "enabled");
            sKeys.put(12, "extendedBatteryConnected");
            sKeys.put(13, "fTActive");
            sKeys.put(14, "gridList");
            sKeys.put(15, "hasSecondaryToolbarButton");
            sKeys.put(16, "hasToolbarButton");
            sKeys.put(17, "icon");
            sKeys.put(18, "imageItem");
            sKeys.put(19, NotificationsProperties.IMAGE_URI_KEY);
            sKeys.put(20, "indicatorButtonVisibility");
            sKeys.put(21, "indicatorVisibility");
            sKeys.put(22, "infoBox");
            sKeys.put(23, "isContextMenuButtonHovered");
            sKeys.put(24, "isControlBarEnabled");
            sKeys.put(25, "isEmptyResult");
            sKeys.put(26, "isEnabled");
            sKeys.put(27, "isHovered");
            sKeys.put(28, "isManaged");
            sKeys.put(29, "isSearchKeywordNonEmpty");
            sKeys.put(30, "isSearching");
            sKeys.put(31, "isSecondaryToolbarButtonEnabled");
            sKeys.put(32, "isToolbarButtonEnabled");
            sKeys.put(33, "item");
            sKeys.put(34, "microphoneActive");
            sKeys.put(35, "multiAppsLockItemActionHidden");
            sKeys.put(36, "multiAppsLockItemActionText");
            sKeys.put(37, "multiStorageItemActionHidden");
            sKeys.put(38, "multiStorageItemActionText");
            sKeys.put(39, "multiStorageItemActionUninstall");
            sKeys.put(40, "name");
            sKeys.put(41, "navigationActionType");
            sKeys.put(42, "nullState");
            sKeys.put(43, "packageName");
            sKeys.put(44, "path");
            sKeys.put(45, OSUpdaterConstants.EXTRA_PROGRESS_ID);
            sKeys.put(46, "searchKeyword");
            sKeys.put(47, "secondaryToolbarButtonIcon");
            sKeys.put(48, "secondaryToolbarButtonTitle");
            sKeys.put(49, TabletDeepLinkingUriUtil.ANDROID_SETTINGS_QUERY_SECTION_KEY);
            sKeys.put(50, "selected");
            sKeys.put(51, "selectedFilter");
            sKeys.put(52, "selectedSorter");
            sKeys.put(53, "settingsEnvironment");
            sKeys.put(54, "settingsEnvironmentCustomization");
            sKeys.put(55, "settingsGridItem");
            sKeys.put(56, "settingsLoading");
            sKeys.put(57, "settings_item");
            sKeys.put(58, "sliderAction");
            sKeys.put(59, "sourceTitle");
            sKeys.put(60, "sourceUrl");
            sKeys.put(61, "subtitle");
            sKeys.put(62, "subtitleColor");
            sKeys.put(63, "subtitleText");
            sKeys.put(64, "subtitleUri");
            sKeys.put(65, "summary");
            sKeys.put(66, "summaryItem");
            sKeys.put(67, "time");
            sKeys.put(68, "title");
            sKeys.put(69, "titleColor");
            sKeys.put(70, DialogListItem.DIALOG_LIST_ITEM_TITLE_TEXT_KEY);
            sKeys.put(71, "toggleAction");
            sKeys.put(72, "toolbarButtonIcon");
            sKeys.put(73, "toolbarButtonTitle");
            sKeys.put(74, "value");
            sKeys.put(75, "viewModel");
            sKeys.put(76, "wifiButtonCTA");
            sKeys.put(77, "wifiButtonIcon");
            sKeys.put(78, "wifiButtonTint");
        }
    }

    private static class InnerLayoutIdLookup {
        static final HashMap<String, Integer> sKeys = new HashMap<>(35);

        private InnerLayoutIdLookup() {
        }

        static {
            sKeys.put("layout/settings_accounts_section_user_card_0", Integer.valueOf(R.layout.settings_accounts_section_user_card));
            sKeys.put("layout/settings_app_locks_item_0", Integer.valueOf(R.layout.settings_app_locks_item));
            sKeys.put("layout/settings_app_notifications_item_0", Integer.valueOf(R.layout.settings_app_notifications_item));
            sKeys.put("layout/settings_apps_lock_multi_items_action_mode_0", Integer.valueOf(R.layout.settings_apps_lock_multi_items_action_mode));
            sKeys.put("layout/settings_button_action_view_0", Integer.valueOf(R.layout.settings_button_action_view));
            sKeys.put("layout/settings_complex_button_action_view_0", Integer.valueOf(R.layout.settings_complex_button_action_view));
            sKeys.put("layout/settings_descriptive_text_0", Integer.valueOf(R.layout.settings_descriptive_text));
            sKeys.put("layout/settings_dropdown_action_view_0", Integer.valueOf(R.layout.settings_dropdown_action_view));
            sKeys.put("layout/settings_environment_customization_tile_0", Integer.valueOf(R.layout.settings_environment_customization_tile));
            sKeys.put("layout/settings_environment_tile_0", Integer.valueOf(R.layout.settings_environment_tile));
            sKeys.put("layout/settings_grid_tile_0", Integer.valueOf(R.layout.settings_grid_tile));
            sKeys.put("layout/settings_grid_view_0", Integer.valueOf(R.layout.settings_grid_view));
            sKeys.put("layout/settings_image_0", Integer.valueOf(R.layout.settings_image));
            sKeys.put("layout/settings_info_box_0", Integer.valueOf(R.layout.settings_info_box));
            sKeys.put("layout/settings_list_item_0", Integer.valueOf(R.layout.settings_list_item));
            sKeys.put("layout/settings_navigation_action_view_0", Integer.valueOf(R.layout.settings_navigation_action_view));
            sKeys.put("layout/settings_null_state_0", Integer.valueOf(R.layout.settings_null_state));
            sKeys.put("layout/settings_privacy_active_status_preview_item_0", Integer.valueOf(R.layout.settings_privacy_active_status_preview_item));
            sKeys.put("layout/settings_privacy_activity_status_preview_app_tile_0", Integer.valueOf(R.layout.settings_privacy_activity_status_preview_app_tile));
            sKeys.put("layout/settings_privacy_activity_status_preview_item_0", Integer.valueOf(R.layout.settings_privacy_activity_status_preview_item));
            sKeys.put("layout/settings_privacy_foa_profile_entry_item_0", Integer.valueOf(R.layout.settings_privacy_foa_profile_entry_item));
            sKeys.put("layout/settings_search_no_result_found_0", Integer.valueOf(R.layout.settings_search_no_result_found));
            sKeys.put("layout/settings_search_result_record_0", Integer.valueOf(R.layout.settings_search_result_record));
            sKeys.put("layout/settings_slider_action_view_0", Integer.valueOf(R.layout.settings_slider_action_view));
            sKeys.put("layout/settings_storage_category_item_0", Integer.valueOf(R.layout.settings_storage_category_item));
            sKeys.put("layout/settings_storage_filter_sorter_0", Integer.valueOf(R.layout.settings_storage_filter_sorter));
            sKeys.put("layout/settings_storage_item_0", Integer.valueOf(R.layout.settings_storage_item));
            sKeys.put("layout/settings_storage_meterbar_item_0", Integer.valueOf(R.layout.settings_storage_meterbar_item));
            sKeys.put("layout/settings_storage_multi_items_action_mode_0", Integer.valueOf(R.layout.settings_storage_multi_items_action_mode));
            sKeys.put("layout/settings_storage_summary_item_0", Integer.valueOf(R.layout.settings_storage_summary_item));
            sKeys.put("layout/settings_toggle_action_view_0", Integer.valueOf(R.layout.settings_toggle_action_view));
            sKeys.put("layout/settings_toggle_item_0", Integer.valueOf(R.layout.settings_toggle_item));
            sKeys.put("layout/settings_user_grid_list_0", Integer.valueOf(R.layout.settings_user_grid_list));
            sKeys.put("layout/settings_view_0", Integer.valueOf(R.layout.settings_view));
            sKeys.put("layout/settings_voice_activity_log_action_view_0", Integer.valueOf(R.layout.settings_voice_activity_log_action_view));
        }
    }
}
