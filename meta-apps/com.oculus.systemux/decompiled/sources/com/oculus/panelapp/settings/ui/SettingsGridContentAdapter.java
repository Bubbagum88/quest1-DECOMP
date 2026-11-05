package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Outline;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewOutlineProvider;
import android.view.ViewTreeObserver;
import androidx.annotation.Nullable;
import androidx.databinding.library.baseAdapters.BR;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.accountcenter.launcher.AccountsCenterLauncher;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.status.StatusViewModel;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsGridTileBinding;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.util.FormatUtils;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.panelapp.settings.util.StorageUtils;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.util.PackageUtil;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGridContentAdapter extends RecyclerView.Adapter {
    private static final int INDEX_OF_SLASH = 1;
    private final Context mContext;
    private final SettingsPanelApp mPanelApp;
    private final SettingsLogger mSettingsLogger;
    private final StatusViewModel mStatusViewModel;
    private SettingsGridItem mStorageTile;

    @Nullable
    private StatusViewModel.WifiStateListener mWifiStateListener;
    private List<SettingsGridItem> mItems = new ArrayList();
    private boolean renderListenerSet = false;

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return 1;
    }

    public SettingsGridContentAdapter(final Context context, SettingsPanelApp settingsPanelApp, RecyclerView recyclerView, SettingsLogger settingsLogger) throws Resources.NotFoundException {
        int i;
        String string;
        int i2;
        boolean z = false;
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mStatusViewModel = settingsPanelApp.acquireStatusViewModel();
        this.mSettingsLogger = settingsLogger;
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.SYSTEM_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.SYSTEM_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.SYSTEM_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_oculus_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_DISPLAY_URI));
        SettingsGridItem settingsGridItem = new SettingsGridItem(SettingsItemMetaData.WIFI_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.WIFI_GRID_ITEM.getTitle()), this.mStatusViewModel.getWifiButtonCTA(), R.drawable.oc_icon_wifi_on_filled_24, SystemUXRoute.WIFI, "");
        this.mItems.add(settingsGridItem);
        initializeWifiListener(settingsGridItem);
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.GUARDIAN_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.GUARDIAN_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.GUARDIAN_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_guardian_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_GUARDIAN_GENERAL_URI));
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.PERSONALIZATION_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.PERSONALIZATION_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.PERSONALIZATION_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_edit_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_ENVIRONMENT_URI));
        this.mStorageTile = new SettingsGridItem(SettingsItemMetaData.STORAGE_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.STORAGE_GRID_ITEM.getTitle()), getFreeSpaceInformation(), R.drawable.oc_icon_storage_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_STORAGE_URI);
        this.mItems.add(this.mStorageTile);
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.APPS_PERMISSIONS_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.APPS_PERMISSIONS_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.APPS_PERMISSIONS_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_apps_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PERMISSIONS_URI));
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.PHONE_NOTIFICATIONS_FEED_TAB_ENABLED) && this.mPanelApp.isPrimaryUser()) {
            z = true;
        }
        List<SettingsGridItem> list = this.mItems;
        String id = SettingsItemMetaData.NOTIFICATIONS_GRID_ITEM.getId();
        String string2 = this.mContext.getResources().getString(SettingsItemMetaData.NOTIFICATIONS_GRID_ITEM.getTitle());
        Resources resources = this.mContext.getResources();
        if (z) {
            i = com.oculus.panelapp.settings.R.string.settings_grid_tile_notifications_with_phone_notifs_subtitle;
        } else {
            i = com.oculus.panelapp.settings.R.string.settings_grid_tile_notifications_subtitle;
        }
        list.add(new SettingsGridItem(id, context, string2, resources.getString(i), R.drawable.oc_icon_notifications_filled_24, SystemUXRoute.SETTINGS, z ? TabletDeepLinkingUriUtil.SETTINGS_PHONE_NOTIFICATIONS_URI : TabletDeepLinkingUriUtil.SETTINGS_DO_NOT_DISTURB_URI));
        if (shouldShowYourActivityGridItem()) {
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.YOUR_ACTIVITY_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.YOUR_ACTIVITY_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.YOUR_ACTIVITY_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_time_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_MANAGE_URI));
        }
        if (shouldShowAccountsGridItem()) {
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.ACCOUNTS_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.ACCOUNTS_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.ACCOUNTS_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_friends_filled_24, SystemUXRoute.SETTINGS, getAccountsGridItemDeepLinkUri()));
        }
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_VIRTUAL_WORKSPACE_SETTINGS_ENABLED)) {
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.VIRTUAL_WORKSPACE_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.VIRTUAL_WORKSPACE_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.VIRTUAL_WORKSPACE_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_edit_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_VIRTUAL_WORKSPACE_URI));
        }
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.DEVICES_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.DEVICES_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.DEVICES_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_keyboard_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_BLUETOOTH_URI));
        List<SettingsGridItem> list2 = this.mItems;
        String id2 = SettingsItemMetaData.MOVEMENT_TRACKING_GRID_ITEM.getId();
        String string3 = this.mContext.getResources().getString(SettingsItemMetaData.MOVEMENT_TRACKING_GRID_ITEM.getTitle());
        if (PackageUtil.supportsEyeOrFaceTracking(this.mContext)) {
            string = this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_grid_tile_body_tracking_subtitle_arcata);
        } else {
            string = this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_grid_tile_body_tracking_subtitle_quest);
        }
        list2.add(new SettingsGridItem(id2, context, string3, string, R.drawable.oc_icon_movement_tracking_on_filled_24, SystemUXRoute.SETTINGS, SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI, this.mPanelApp.isPrimaryUser()) ? TabletDeepLinkingUriUtil.SETTINGS_FACE_TRACKING_URI : TabletDeepLinkingUriUtil.SETTINGS_HANDS_URI));
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_ACCESSIBILITY_URI, this.mPanelApp.isPrimaryUser())) {
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.ACCESSIBILITY_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.ACCESSIBILITY_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.ACCESSIBILITY_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_accessibility_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_VISION_URI));
        }
        if (!this.mPanelApp.getSystemUXConfig().showLimitedLocalUserPrivacySettings) {
            if (SettingsSectionUtil.isSectionAccessible(this.mContext, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI, this.mPanelApp.isPrimaryUser())) {
                this.mItems.add(new SettingsGridItem(SettingsItemMetaData.PRIVACY_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.PRIVACY_GRID_ITEM.getTitle()), this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_grid_tile_privacy_subtitle_simile), R.drawable.oc_icon_privacy_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_AUDIENCE_URI));
            } else {
                this.mItems.add(new SettingsGridItem(SettingsItemMetaData.PRIVACY_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.PRIVACY_GRID_ITEM.getTitle()), this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_grid_tile_privacy_subtitle), R.drawable.oc_icon_privacy_filled_24, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_COMPONENT, TabletDeepLinkingUriUtil.SETTINGS_PRIVACY_URI));
            }
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI, this.mPanelApp.isPrimaryUser())) {
            List<SettingsGridItem> list3 = this.mItems;
            String id3 = SettingsItemMetaData.SECURITY_GRID_ITEM.getId();
            String string4 = this.mContext.getResources().getString(SettingsItemMetaData.SECURITY_GRID_ITEM.getTitle());
            Resources resources2 = this.mContext.getResources();
            if (isPasscodeSecurity()) {
                i2 = com.oculus.panelapp.settings.R.string.settings_grid_tile_passcode_security_subtitle;
            } else {
                i2 = com.oculus.panelapp.settings.R.string.settings_grid_tile_security_subtitle;
            }
            list3.add(new SettingsGridItem(id3, context, string4, resources2.getString(i2), R.drawable.oc_icon_lock_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_SECURITY_URI));
        }
        this.mItems.add(new SettingsGridItem(SettingsItemMetaData.EXPERIMENTAL_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.EXPERIMENTAL_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.EXPERIMENTAL_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_experiments_filled_24, SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_EXPERIMENTS_URI));
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_ACCOUNTS_CENTER_URI, this.mPanelApp.isPrimaryUser())) {
            final Boolean boolValueOf = Boolean.valueOf(DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.FX_XPLAT_REACT_ACCOUNTS_CENTER));
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.ACCOUNTS_CENTER_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.ACCOUNTS_CENTER_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.ACCOUNTS_CENTER_GRID_ITEM.getSubtitle()), com.oculus.panelapp.settings.R.drawable.company_brand_meta_lockup_monochromatic_12, "accounts_center", new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridContentAdapter$rsJxPI4rVdrvJZEpElJp0sVI_r4
                @Override // java.lang.Runnable
                public final void run() {
                    AccountsCenterLauncher.openAccountsCenter(context, boolValueOf);
                }
            }));
        }
        if (SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_HELP_URI, this.mPanelApp.isPrimaryUser())) {
            this.mItems.add(new SettingsGridItem(SettingsItemMetaData.HELP_GRID_ITEM.getId(), context, this.mContext.getResources().getString(SettingsItemMetaData.HELP_GRID_ITEM.getTitle()), this.mContext.getResources().getString(SettingsItemMetaData.HELP_GRID_ITEM.getSubtitle()), R.drawable.oc_icon_question_filled_24, SystemUXRoute.HELP_CENTER, TabletDeepLinkingUriUtil.SETTINGS_HELP_URI));
        }
    }

    private void initializeWifiListener(final SettingsGridItem settingsGridItem) {
        if (this.mWifiStateListener == null) {
            this.mWifiStateListener = new StatusViewModel.WifiStateListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridContentAdapter$Ead9qXy9fPqG1M4uKvqy1RBNKQE
                @Override // com.oculus.common.status.StatusViewModel.WifiStateListener
                public final void onWifiStateChanged() {
                    this.f$0.lambda$initializeWifiListener$1$SettingsGridContentAdapter(settingsGridItem);
                }
            };
            this.mStatusViewModel.addWifiStateListener(this.mWifiStateListener);
        }
    }

    public /* synthetic */ void lambda$initializeWifiListener$1$SettingsGridContentAdapter(SettingsGridItem settingsGridItem) {
        settingsGridItem.setSubtitleText(this.mStatusViewModel.getWifiButtonCTA());
        settingsGridItem.notifyPropertyChanged(BR.subtitleText);
    }

    public void refreshStorageSubtitle() {
        this.mStorageTile.setSubtitleText(getFreeSpaceInformation());
        this.mStorageTile.notifyPropertyChanged(BR.subtitleText);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public RecyclerView.ViewHolder onCreateViewHolder(ViewGroup viewGroup, int i) {
        return createGridTileHolder(viewGroup);
    }

    private SettingsGridTileViewHolder createGridTileHolder(ViewGroup viewGroup) {
        SettingsGridTileBinding settingsGridTileBindingInflate = SettingsGridTileBinding.inflate(LayoutInflater.from(this.mContext), viewGroup, false);
        settingsGridTileBindingInflate.getRoot().setOutlineProvider(new ViewOutlineProvider() { // from class: com.oculus.panelapp.settings.ui.SettingsGridContentAdapter.1
            @Override // android.view.ViewOutlineProvider
            public void getOutline(View view, Outline outline) {
                outline.setRoundRect(0, 0, view.getWidth(), view.getHeight(), DensityUtils.dipToPixelsInt(SettingsGridContentAdapter.this.mContext.getResources().getDimension(com.oculus.panelapp.settings.R.dimen.settings_app_tile_border_radius), SettingsGridContentAdapter.this.mContext.getResources().getDisplayMetrics()));
            }
        });
        settingsGridTileBindingInflate.getRoot().setClipToOutline(true);
        return new SettingsGridTileViewHolder(settingsGridTileBindingInflate);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(RecyclerView.ViewHolder viewHolder, int i) {
        final SettingsGridItem settingsGridItem = this.mItems.get(i);
        SettingsGridTileBinding settingsGridTileBinding = ((SettingsGridTileViewHolder) viewHolder).mBinding;
        settingsGridTileBinding.setSettingsGridItem(settingsGridItem);
        settingsGridTileBinding.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridContentAdapter$7SxHk_nOWjuh-6mpOkCc8Z1WnX8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$onBindViewHolder$2$SettingsGridContentAdapter(settingsGridItem, view);
            }
        });
        settingsGridTileBinding.button.setEventHandler(this.mPanelApp);
        settingsGridTileBinding.button.setTag(settingsGridItem.getTag());
        setGridRenderListener(viewHolder.itemView);
    }

    public /* synthetic */ void lambda$onBindViewHolder$2$SettingsGridContentAdapter(SettingsGridItem settingsGridItem, View view) {
        this.mSettingsLogger.logNavigation(settingsGridItem.getSettingName());
        if (settingsGridItem.getOnClickAction() != null) {
            settingsGridItem.getOnClickAction().run();
        } else {
            this.mPanelApp.actionNavigate(settingsGridItem.getRoute(), settingsGridItem.getUri());
        }
    }

    private void setGridRenderListener(final View view) {
        if (this.renderListenerSet) {
            return;
        }
        this.renderListenerSet = true;
        view.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: com.oculus.panelapp.settings.ui.SettingsGridContentAdapter.2
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public void onGlobalLayout() {
                view.getViewTreeObserver().removeGlobalOnLayoutListener(this);
                SettingsGridContentAdapter.this.mPanelApp.markTabletAppShown(true);
            }
        });
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.mItems.size();
    }

    public static class SettingsGridTileViewHolder extends RecyclerView.ViewHolder {
        private final SettingsGridTileBinding mBinding;

        public SettingsGridTileViewHolder(SettingsGridTileBinding settingsGridTileBinding) {
            super(settingsGridTileBinding.getRoot());
            this.mBinding = settingsGridTileBinding;
        }
    }

    private String getFreeSpaceInformation() {
        return this.mContext.getResources().getString(com.oculus.panelapp.settings.R.string.settings_storage_section_available_space, FormatUtils.formatFileSize(this.mContext, StorageUtils.getAvailableBytes()), FormatUtils.formatFileSize(this.mContext, StorageUtils.getHeadsetSize()));
    }

    public void destroy() {
        StatusViewModel.WifiStateListener wifiStateListener = this.mWifiStateListener;
        if (wifiStateListener != null) {
            this.mStatusViewModel.removeWifiStateListener(wifiStateListener);
        }
        this.mPanelApp.releaseStatusViewModel();
    }

    private boolean isPasscodeSecurity() {
        return DeviceUtils.isDeviceQ4BManaged(this.mContext);
    }

    private boolean shouldShowAccountsGridItem() {
        return SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), "/accounts", this.mPanelApp.isPrimaryUser()) || SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI, this.mPanelApp.isPrimaryUser());
    }

    private String getAccountsGridItemDeepLinkUri() {
        return SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), "/accounts", this.mPanelApp.isPrimaryUser()) ? "/accounts" : TabletDeepLinkingUriUtil.SETTINGS_CONNECTED_SERVICES_URI;
    }

    private boolean shouldShowYourActivityGridItem() {
        return SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_URI, this.mPanelApp.isPrimaryUser()) || SettingsSectionUtil.isSectionAccessible(this.mPanelApp.getContext(), TabletDeepLinkingUriUtil.SETTINGS_YOUR_ACTIVITY_MANAGE_URI, this.mPanelApp.isPrimaryUser());
    }
}
