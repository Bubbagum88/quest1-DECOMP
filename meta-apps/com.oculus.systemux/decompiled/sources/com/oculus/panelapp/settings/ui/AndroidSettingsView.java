package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.ContextCompat;
import androidx.databinding.ViewDataBinding;
import androidx.recyclerview.widget.GridLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.TabletNav;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSideNav;
import com.oculus.ocui.OCSideNavItem;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsAppsLockMultiItemsActionModeBinding;
import com.oculus.panelapp.settings.databinding.SettingsStorageMultiItemsActionModeBinding;
import com.oculus.panelapp.settings.databinding.SettingsViewBinding;
import com.oculus.panelapp.settings.sections.SettingsAppLockSection;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.sections.storage.SettingsStorageEventHelper;
import com.oculus.panelapp.settings.sections.storage.StorageManagerDialogUtil;
import com.oculus.panelapp.settings.sections.util.SettingsSectionUtil;
import com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.panelapp.settings.util.TabletNavUtil;
import com.oculus.tablet.navigation.TabletDeepLinkingUriUtil;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import java.util.stream.Collectors;

/* loaded from: classes2.dex */
public class AndroidSettingsView extends BaseView {
    private static final int BACK_TO_GRID_ICON = R.drawable.oc_icon_settings_filled_24;
    private static final String MULTI_APPS_LOCK_ITEMS_LOCK_TAG = "multi_apps_lock_items_lock";
    private static final String MULTI_APPS_LOCK_ITEMS_UNLOCK_TAG = "multi_apps_lock_items_unlock";
    private static final String MULTI_STORAGE_ITEMS_UNINSTALL_TAG = "multi_storage_items_uninstall";
    private static final String ORIGIN_SEARCH = "search";
    private static final String SHOW_GRID_ICON_TOOLTIP_KEY = "show_settings_grid_icon_tooltip";
    private final List<TabletNav> SETTNGS_TABLET_NAVS;
    private final View.OnClickListener backButtonClick;
    private boolean coldStart;
    private SettingsContentAdapter mAdapter;
    private AppLockHelper mAppLockHelper;
    private ReauthGatedSettingsHelper mAuthenticationHelper;
    private SettingsViewBinding mBinding;
    private Map<TabletNav, TabletNavUtil.TabletNavClickListener> mClickListeners;
    private final Context mContext;

    @Nullable
    private TabletNav mCurrentTabletNav;

    @Nullable
    private OCTooltip mGridIconTooltip;

    @Nullable
    private Runnable mGridIconTooltipCallback;
    private boolean mIsSettingsServiceConnected;
    private String mLayerName;
    private RecyclerView.OnScrollListener mOnScrollListener;
    private SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    private OCSideNavItem mPrevSideNavItemSelected;
    private SettingsSection mSection;

    @Nullable
    private String mSectionUri;
    private Map<TabletNav, TabletNavUtil.TabletNavSelectListener> mSelectListeners;
    private SettingsLogger mSettingsLogger;
    private AndroidSettingsViewModel mViewModel;
    private final Set<TabletNav> needsSideNavAsyncUpdate;

    public AndroidSettingsView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mIsSettingsServiceConnected = false;
        this.mPreferencesManager = new PreferencesManager();
        this.mClickListeners = new HashMap<TabletNav, TabletNavUtil.TabletNavClickListener>() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.1
        };
        this.mSelectListeners = new HashMap<TabletNav, TabletNavUtil.TabletNavSelectListener>() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.2
        };
        this.coldStart = true;
        this.SETTNGS_TABLET_NAVS = new ArrayList<TabletNav>() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.3
            {
                add(TabletNav.SETTINGS_SYSTEM);
                add(TabletNav.SETTINGS_GUARDIAN);
                add(TabletNav.SETTINGS_PERSONALIZATION);
                add(TabletNav.SETTINGS_STORAGE);
                add(TabletNav.SETTINGS_APPS);
                add(TabletNav.SETTINGS_NOTIFICATIONS);
                add(TabletNav.SETTINGS_YOUR_ACTIVITY);
                add(TabletNav.SETTINGS_ACCOUNTS);
                add(TabletNav.SETTINGS_DEVICES);
                add(TabletNav.SETTINGS_HANDS);
                add(TabletNav.SETTINGS_ACCESSIBILITY);
                add(TabletNav.SETTINGS_SECURITY);
                add(TabletNav.SETTINGS_EXPERIMENTS);
                add(TabletNav.SETTINGS_VIRTUAL_WORKSPACE);
                add(TabletNav.SETTINGS_ACCOUNTS_CENTER);
                add(TabletNav.SETTINGS_BODY_TRACKING);
                add(TabletNav.SETTINGS_PRIVACY);
            }
        };
        this.needsSideNavAsyncUpdate = new HashSet<TabletNav>() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.4
            {
                add(TabletNav.SETTINGS_NOTIFICATIONS);
            }
        };
        this.backButtonClick = new AnonymousClass8();
        this.mContext = context;
    }

    public void initialize(SettingsPanelApp settingsPanelApp, String str, ViewDataBinding viewDataBinding) {
        super.initialize(settingsPanelApp, viewDataBinding);
        this.mPanelApp = settingsPanelApp;
        this.mLayerName = str;
        this.mBinding = (SettingsViewBinding) viewDataBinding;
        this.mViewModel = settingsPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsLogger = this.mViewModel.getSettingsLogger();
        this.mAppLockHelper = this.mViewModel.getAppLockHelper();
        this.mAuthenticationHelper = this.mViewModel.getReauthGatedSettingsHelper(SettingsAppLockSection.AUTH_ORIGIN_VALUE);
        initializeSideNav();
        this.mBinding.setViewModel(this.mViewModel);
        initializeSettingsRecyclerView();
        initializeBackButton();
        initializeToolbarButton();
        initializeSecondaryToolbarButton();
        initializeStorageMultiItemsAction();
        initializeAppsLockMultiItemsAction();
        this.mSettingsLogger.logSettingsCreation(SettingsLogger.SettingsActionEvent.Type.FULL_CREATED);
    }

    private void initializeStorageMultiItemsAction() {
        final SettingsStorageMultiItemsActionModeBinding settingsStorageMultiItemsActionModeBinding = this.mBinding.storageMultiItemsAction;
        settingsStorageMultiItemsActionModeBinding.setViewModel(this.mViewModel);
        settingsStorageMultiItemsActionModeBinding.uninstall.setTag(MULTI_STORAGE_ITEMS_UNINSTALL_TAG);
        settingsStorageMultiItemsActionModeBinding.uninstall.setEventHandler(this.mPanelApp);
        settingsStorageMultiItemsActionModeBinding.uninstall.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$y6PnnlfaDXmbhkyzv-ynNz79QrU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeStorageMultiItemsAction$0$AndroidSettingsView(view);
            }
        });
        settingsStorageMultiItemsActionModeBinding.cancel.setEventHandler(this.mPanelApp);
        settingsStorageMultiItemsActionModeBinding.cancel.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$sRyC9HXcn47d7wPUFN4B0kpmPos
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeStorageMultiItemsAction$1$AndroidSettingsView(settingsStorageMultiItemsActionModeBinding, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeStorageMultiItemsAction$0$AndroidSettingsView(View view) {
        List<SettingsStorageItem> selectedSettingsStorageItems = this.mAdapter.getSelectedSettingsStorageItems();
        SettingsStorageEventHelper.log(this.mContext, SettingsStorageEventHelper.EventActionType.DELETE_BATCH, selectedSettingsStorageItems.isEmpty() ? null : selectedSettingsStorageItems.get(0).getCategory(), null, this.mAdapter.getSelectedSettingsStorageItemsName());
        StorageManagerDialogUtil.showMultipleItemsUninstallDialog(this.mContext, this.mPanelApp, this.mAdapter.getSelectedSettingsStorageItems());
    }

    public /* synthetic */ void lambda$initializeStorageMultiItemsAction$1$AndroidSettingsView(SettingsStorageMultiItemsActionModeBinding settingsStorageMultiItemsActionModeBinding, View view) {
        List<SettingsStorageItem> selectedSettingsStorageItems = this.mAdapter.getSelectedSettingsStorageItems();
        SettingsStorageEventHelper.log(this.mContext, SettingsStorageEventHelper.EventActionType.CANCEL_BATCH, selectedSettingsStorageItems.isEmpty() ? null : selectedSettingsStorageItems.get(0).getCategory(), null, this.mAdapter.getSelectedSettingsStorageItemsName());
        this.mAdapter.unselectAllSettingsStorageItems();
        this.mAdapter.notifyDataSetChanged();
        settingsStorageMultiItemsActionModeBinding.getRoot().setVisibility(8);
    }

    @VisibleForTesting
    public static void onClickBulkLockOrUnlock(final boolean z, final Context context, List<SettingsAppLocksItem> list, SettingsPanelApp settingsPanelApp, final AppLockHelper appLockHelper, ReauthGatedSettingsHelper reauthGatedSettingsHelper, final Runnable runnable) {
        final List list2 = (List) list.stream().map(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$nIna4xFj9Mm1X5j3yl8yCCnb9AQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((SettingsAppLocksItem) obj).getName();
            }
        }).collect(Collectors.toList());
        reauthGatedSettingsHelper.reAuth(settingsPanelApp.getDialogManager(), new ReauthGatedSettingsHelper.ReAuthCallback() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.5
            @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
            public void onCancel() {
            }

            @Override // com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper.ReAuthCallback
            public void onAuthConfirmed() {
                if (z) {
                    appLockHelper.lockMultipleApps(context, list2);
                } else {
                    appLockHelper.unlockMultipleApps(context, list2);
                }
                AppLockHelper appLockHelper2 = appLockHelper;
                AppLockHelper.logBulkAppLockEvent(context, list2, z, "settings_app_lock_section");
                runnable.run();
            }
        }, appLockHelper.getReauthRequestBulkTitle(list2.size(), z), appLockHelper.getReauthRequestBulkDescription(list2.size(), z));
    }

    private void initializeAppsLockMultiItemsAction() {
        final SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding = this.mBinding.appsLockMultiItemsAction;
        settingsAppsLockMultiItemsActionModeBinding.setViewModel(this.mViewModel);
        settingsAppsLockMultiItemsActionModeBinding.unlockSelected.setTag(MULTI_APPS_LOCK_ITEMS_UNLOCK_TAG);
        settingsAppsLockMultiItemsActionModeBinding.unlockSelected.setEventHandler(this.mPanelApp);
        settingsAppsLockMultiItemsActionModeBinding.unlockSelected.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$ZIK7-j1r53AQUC5hVwaR4lkUAd4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeAppsLockMultiItemsAction$4$AndroidSettingsView(settingsAppsLockMultiItemsActionModeBinding, view);
            }
        });
        settingsAppsLockMultiItemsActionModeBinding.lockSelected.setTag(MULTI_APPS_LOCK_ITEMS_LOCK_TAG);
        settingsAppsLockMultiItemsActionModeBinding.lockSelected.setEventHandler(this.mPanelApp);
        settingsAppsLockMultiItemsActionModeBinding.lockSelected.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$g1pwnHgIq3J3U4TFfuyw4CS3Gd8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeAppsLockMultiItemsAction$6$AndroidSettingsView(settingsAppsLockMultiItemsActionModeBinding, view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeAppsLockMultiItemsAction$4$AndroidSettingsView(final SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding, View view) {
        onClickBulkLockOrUnlock(false, this.mContext, this.mAdapter.getSelectedSettingsAppsLockItems(), this.mPanelApp, this.mAppLockHelper, this.mAuthenticationHelper, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$-v4wv0bcjtZCLty3-bKiUi3r-lo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeAppsLockMultiItemsAction$3$AndroidSettingsView(settingsAppsLockMultiItemsActionModeBinding);
            }
        });
    }

    public /* synthetic */ void lambda$initializeAppsLockMultiItemsAction$3$AndroidSettingsView(SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding) {
        updateContent();
        settingsAppsLockMultiItemsActionModeBinding.getRoot().setVisibility(8);
    }

    public /* synthetic */ void lambda$initializeAppsLockMultiItemsAction$6$AndroidSettingsView(final SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding, View view) {
        onClickBulkLockOrUnlock(true, this.mContext, this.mAdapter.getSelectedSettingsAppsLockItems(), this.mPanelApp, this.mAppLockHelper, this.mAuthenticationHelper, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$OsBl9ugN_zs2LAep9Vu1xwBLPlw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$initializeAppsLockMultiItemsAction$5$AndroidSettingsView(settingsAppsLockMultiItemsActionModeBinding);
            }
        });
    }

    public /* synthetic */ void lambda$initializeAppsLockMultiItemsAction$5$AndroidSettingsView(SettingsAppsLockMultiItemsActionModeBinding settingsAppsLockMultiItemsActionModeBinding) {
        updateContent();
        settingsAppsLockMultiItemsActionModeBinding.getRoot().setVisibility(8);
        this.mAdapter.unselectAllSettingsAppsLockItems();
    }

    private void initializeBackButton() {
        this.mBinding.backButton.setEventHandler(this.mPanelApp);
        this.mBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$EKqRYKUu55GN0x87n2_If1Ojq5c
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeBackButton$7$AndroidSettingsView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeBackButton$7$AndroidSettingsView(View view) {
        navigateBackFromSettingsSection();
    }

    public void navigateBackFromSettingsSection() {
        if (this.mViewModel.isFromSearch()) {
            this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_GRID_URI);
            return;
        }
        SettingsSection settingsSection = this.mSection;
        String parentSectionRoute = settingsSection != null ? settingsSection.getParentSectionRoute() : "";
        if (TextUtils.isEmpty(parentSectionRoute)) {
            return;
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, parentSectionRoute);
    }

    private void initializeToolbarButton() {
        this.mBinding.toolbarButton.setEventHandler(this.mPanelApp);
        this.mBinding.toolbarButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$549_Kn862t_yNvPNq4zcWQBQCZw
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeToolbarButton$8$AndroidSettingsView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeToolbarButton$8$AndroidSettingsView(View view) {
        this.mSection.clickToolbarButton();
    }

    private void initializeSecondaryToolbarButton() {
        this.mBinding.secondaryToolbarButton.setEventHandler(this.mPanelApp);
        this.mBinding.secondaryToolbarButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$xNUIeizqlKGy5znv2-ZsTB9l-34
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initializeSecondaryToolbarButton$9$AndroidSettingsView(view);
            }
        });
    }

    public /* synthetic */ void lambda$initializeSecondaryToolbarButton$9$AndroidSettingsView(View view) {
        this.mSection.clickSecondaryToolbarButton();
    }

    private void initializeSettingsRecyclerView() {
        OCRecyclerView oCRecyclerView = this.mBinding.settingsContent;
        Context context = this.mContext;
        final SettingsPanelApp settingsPanelApp = this.mPanelApp;
        settingsPanelApp.getClass();
        this.mAdapter = new SettingsContentAdapter(context, settingsPanelApp, oCRecyclerView, new OCLink.OCLinkHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$uC1Hz6qvbVauKaD16BLggUDe6xU
            @Override // com.oculus.ocui.OCLink.OCLinkHandler
            public final void open(String str, String str2) {
                settingsPanelApp.actionNavigate(str, str2);
            }
        }, this.mSettingsLogger);
        oCRecyclerView.setAdapter(this.mAdapter);
        oCRecyclerView.setHasFixedSize(true);
        this.mOnScrollListener = new RecyclerView.OnScrollListener() { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.6
            @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
            public void onScrolled(@NonNull RecyclerView recyclerView, int i, int i2) {
                super.onScrolled(recyclerView, i, i2);
                GridLayoutManager gridLayoutManager = (GridLayoutManager) recyclerView.getLayoutManager();
                if (gridLayoutManager != null) {
                    if (gridLayoutManager.findLastVisibleItemPosition() == gridLayoutManager.getItemCount() - 1) {
                        AndroidSettingsView.this.mSection.onScrolledToBottom();
                    }
                }
            }
        };
        oCRecyclerView.addOnScrollListener(this.mOnScrollListener);
        GridLayoutManager gridLayoutManager = new GridLayoutManager(this.mContext, SettingsContentAdapter.getSpanCount()) { // from class: com.oculus.panelapp.settings.ui.AndroidSettingsView.7
            @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
            public boolean canScrollVertically() {
                return AndroidSettingsView.this.mViewModel.getIsScrollEnabled() && super.canScrollVertically();
            }
        };
        gridLayoutManager.setSpanSizeLookup(this.mAdapter.getSpanSizeLookup());
        oCRecyclerView.setLayoutManager(gridLayoutManager);
        oCRecyclerView.addItemDecoration(this.mAdapter.getItemDecoration());
    }

    private void updateSettingsSection(SettingsSection settingsSection) {
        SettingsSection settingsSection2 = this.mSection;
        if (settingsSection2 != null) {
            settingsSection2.onHide();
            this.mSection.destroy();
        }
        this.mSection = settingsSection;
        this.mBinding.setSection(this.mSection);
        updateContent();
        this.mSection.onShow();
    }

    public SettingsSection getSettingsSection() {
        return this.mSection;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateContent() {
        if (this.mSection != null) {
            this.mBinding.toolbarTitle.setText(this.mSection.getTitle());
            this.mAdapter.setSettingsItems(this.mSection.getFilteredSettingsItems());
        }
    }

    private boolean createGridIconTooltip() throws Resources.NotFoundException {
        Pair pair = this.mPreferencesManager.getBoolean(SHOW_GRID_ICON_TOOLTIP_KEY);
        if (!((Boolean) pair.first).booleanValue() || !((Boolean) pair.second).booleanValue()) {
            return false;
        }
        if (this.mGridIconTooltip == null) {
            this.mGridIconTooltip = new OCTooltip(getContext());
        }
        this.mGridIconTooltip.setDismissButtonVisibility(true);
        String string = getResources().getString(com.oculus.panelapp.settings.R.string.settings_grid_icon_tooltip);
        OCButton gridButton = this.mBinding.sideNav.getGridButton();
        this.mGridIconTooltip.configureTooltip(string, OCTooltip.OCTooltipPosition.RIGHT, gridButton, this.mPanelApp, null);
        this.mGridIconTooltip.setIcon(ContextCompat.getDrawable(getContext(), com.oculus.common.quickpromotion.R.drawable.qp_tooltip_filled_tip_icon));
        this.mGridIconTooltip.setIconVisibility(true);
        this.mGridIconTooltip.setOnIntentionalCloseHandler(new OCTooltip.OCTooltipDismissHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$rIprsoRCD26wfsCKFNPLnq6-SDs
            @Override // com.oculus.ocui.OCTooltip.OCTooltipDismissHandler
            public final void onDismissTooltip() {
                this.f$0.lambda$createGridIconTooltip$10$AndroidSettingsView();
            }
        });
        final OCTooltip oCTooltip = this.mGridIconTooltip;
        oCTooltip.getClass();
        this.mGridIconTooltipCallback = new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$FlI6o59bPOQmOB0YhroTSTp8FAY
            @Override // java.lang.Runnable
            public final void run() {
                oCTooltip.show();
            }
        };
        gridButton.post(this.mGridIconTooltipCallback);
        return true;
    }

    public /* synthetic */ void lambda$createGridIconTooltip$10$AndroidSettingsView() {
        this.mPreferencesManager.set(SHOW_GRID_ICON_TOOLTIP_KEY, false);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mBinding.backButton.setEventHandler(null);
        this.mBinding.settingsContent.removeOnScrollListener(this.mOnScrollListener);
        SettingsSection settingsSection = this.mSection;
        if (settingsSection != null) {
            settingsSection.destroy();
        }
        TabletNavUtil tabletNavUtil = this.mPanelApp.getTabletNavUtil();
        for (TabletNav tabletNav : this.SETTNGS_TABLET_NAVS) {
            tabletNavUtil.removeClickListener(tabletNav, this.mClickListeners.get(tabletNav));
            tabletNavUtil.removeSelectListener(tabletNav, this.mSelectListeners.get(tabletNav));
            tabletNavUtil.removeSideNavUpdateListener();
        }
        if (this.mIsSettingsServiceConnected) {
            SettingsProvider.getInstance().disconnectFromService(this.mContext);
        }
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        this.mViewModel.dismissDropdown();
        this.mCurrentTabletNav = null;
        SettingsSection settingsSection = this.mSection;
        if (settingsSection != null) {
            settingsSection.onHide();
        }
        OCTooltip oCTooltip = this.mGridIconTooltip;
        if (oCTooltip != null) {
            oCTooltip.dismiss();
            this.mBinding.sideNav.getGridButton().removeCallbacks(this.mGridIconTooltipCallback);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow, reason: merged with bridge method [inline-methods] */
    public void lambda$onShow$11$AndroidSettingsView(final String str) {
        final String strSubstring;
        SettingsSection settingsSection = this.mSection;
        if (settingsSection != null && settingsSection.onNavigateAway(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$3VnX_UjJNVDlW2TLSfjeAjOce9Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$onShow$11$AndroidSettingsView(str);
            }
        })) {
            if (this.mPrevSideNavItemSelected != null) {
                this.mBinding.sideNav.setSelectedItem(this.mPrevSideNavItemSelected);
                return;
            }
            return;
        }
        if (str.contains(TabletDeepLinkingUriUtil.AUI_ANDROID_SETTINGS_URI)) {
            strSubstring = SettingsSectionUtil.grabSectionFromUri(str);
        } else if (str.indexOf(63) > -1) {
            strSubstring = str.substring(str.indexOf(47) + 1, str.indexOf(63));
        } else {
            strSubstring = str.substring(str.indexOf(47) + 1);
        }
        if (strSubstring == null || strSubstring.equals("")) {
            strSubstring = "display";
        }
        this.mSettingsLogger.setSection(strSubstring);
        final String str2 = "/" + strSubstring;
        if (!this.mIsSettingsServiceConnected) {
            SettingsProvider.getInstance().connectToService(this.mContext, new SettingsProvider.SettingsServiceCallback() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$OWAGGAtJlz8Rook9am117oDbQ24
                @Override // com.oculus.common.settings.SettingsProvider.SettingsServiceCallback
                public final void call() {
                    this.f$0.lambda$onShow$12$AndroidSettingsView(str, strSubstring);
                }
            });
        } else {
            buildSection(str, strSubstring);
        }
        final TabletNavUtil tabletNavUtil = this.mPanelApp.getTabletNavUtil();
        tabletNavUtil.onDeeplinkUri(str2);
        final TabletNav tabletNav = SettingsSectionUtil.getSettingsSectionToCategory(this.mContext).get("/" + strSubstring);
        this.mSectionUri = str2;
        if (str2.equals(TabletDeepLinkingUriUtil.SETTINGS_APPLICATIONS_URI)) {
            this.mSectionUri += "?package=" + Uri.parse(str).getQueryParameter("package");
        }
        if (tabletNav != null && (this.mCurrentTabletNav != tabletNav || this.mViewModel.isFromSearch())) {
            final OCSideNav oCSideNav = this.mBinding.sideNav;
            oCSideNav.setTitle(getContext().getResources().getString(TabletNav.getTitleForTabletNav(tabletNav)));
            if (this.needsSideNavAsyncUpdate.contains(tabletNav)) {
                tabletNavUtil.setSideNavUpdateListener(new TabletNavUtil.SideNavUpdateListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$1Chpgqu68FodtfHZW0bGvA4g8Qw
                    @Override // com.oculus.panelapp.settings.util.TabletNavUtil.SideNavUpdateListener
                    public final void onUpdate() {
                        this.f$0.lambda$onShow$13$AndroidSettingsView(tabletNav, oCSideNav, tabletNavUtil, str2);
                    }
                });
                oCSideNav.setItems(tabletNavUtil.reloadNavItems(tabletNav));
            } else {
                oCSideNav.setItems(tabletNavUtil.getNavItems(tabletNav));
            }
            OCSideNavItem navItemFromSectionUri = tabletNavUtil.getNavItemFromSectionUri(str2);
            if (navItemFromSectionUri != null) {
                oCSideNav.setSelectedItem(navItemFromSectionUri);
            }
            oCSideNav.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$0bor_8Wp6v4uTjbWn9-frxjjeVo
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return this.f$0.lambda$onShow$14$AndroidSettingsView(tabletNavUtil, tabletNav, (OCSideNavItem) obj);
                }
            });
            this.mCurrentTabletNav = tabletNav;
        }
        this.mViewModel.dismissDropdown();
        this.mViewModel.resetScrollEnabled();
        if (!this.coldStart) {
            this.mPanelApp.markTabletAppShown(false);
        }
        this.coldStart = false;
    }

    public /* synthetic */ void lambda$onShow$12$AndroidSettingsView(String str, String str2) {
        this.mIsSettingsServiceConnected = true;
        buildSection(str, str2);
    }

    public /* synthetic */ void lambda$onShow$13$AndroidSettingsView(TabletNav tabletNav, OCSideNav oCSideNav, TabletNavUtil tabletNavUtil, String str) {
        OCSideNavItem navItemFromSectionUri;
        if (this.mCurrentTabletNav == tabletNav) {
            oCSideNav.setItems(tabletNavUtil.getNavItems(tabletNav));
            if (this.mSectionUri == null || (navItemFromSectionUri = tabletNavUtil.getNavItemFromSectionUri(str)) == null) {
                return;
            }
            oCSideNav.setSelectedItem(navItemFromSectionUri);
        }
    }

    public /* synthetic */ Object lambda$onShow$14$AndroidSettingsView(TabletNavUtil tabletNavUtil, TabletNav tabletNav, OCSideNavItem oCSideNavItem) {
        this.mPrevSideNavItemSelected = this.mBinding.sideNav.getSelectedItem();
        tabletNavUtil.clickSideNavItem(tabletNav, oCSideNavItem);
        tabletNavUtil.selectSideNavItem(tabletNav, oCSideNavItem.getViewId().intValue(), true);
        return null;
    }

    public void onForeground() {
        SettingsSection settingsSection = this.mSection;
        if (settingsSection != null) {
            settingsSection.onForeground();
            this.mSettingsLogger.logSettingsForegrounded(this.mSection.getTitle());
        }
    }

    @VisibleForTesting
    void buildSection(String str, String str2) {
        SettingsSection sectionFromDeepLink = SettingsSectionUtil.getSectionFromDeepLink(this.mContext, this.mPanelApp, this.mLayerName, str, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$3Od4uhPfj2e4ci8oV3LWhTMIb9Y
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.updateContent();
            }
        }, "/" + str2);
        if (sectionFromDeepLink != null) {
            if (sectionFromDeepLink.getSideNavUpdateListener() == null) {
                sectionFromDeepLink.setSideNavUpdateListener(new SettingsSection.SideNavUpdateListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$oagaFPoM21RlOfhmaU5niw55cnU
                    @Override // com.oculus.panelapp.settings.sections.SettingsSection.SideNavUpdateListener
                    public final void onUpdate() {
                        this.f$0.lambda$buildSection$15$AndroidSettingsView();
                    }
                });
            }
            updateSettingsSection(sectionFromDeepLink);
            sectionFromDeepLink.setToolbarButtonView(this.mBinding.toolbarButton);
            this.mViewModel.setFromSearch("search".equalsIgnoreCase(SettingsSectionUtil.grabOriginFromUri(str)));
        }
        resetScrollIfNecessary(str);
        goToSetting(SettingsSectionUtil.grabSettingFromUri(str));
    }

    public /* synthetic */ void lambda$buildSection$15$AndroidSettingsView() {
        if (this.mCurrentTabletNav != null) {
            this.mBinding.sideNav.setItems(this.mPanelApp.getTabletNavUtil().reloadNavItems(this.mCurrentTabletNav));
        }
    }

    private void goToSetting(@Nullable String str) {
        if (!TextUtils.isEmpty(str)) {
            List<BaseUISettingsItem> filteredSettingsItems = this.mSection.getFilteredSettingsItems();
            for (int i = 0; i < filteredSettingsItems.size(); i++) {
                if (filteredSettingsItems.get(i) instanceof SettingsItem) {
                    SettingsItem settingsItem = (SettingsItem) filteredSettingsItems.get(i);
                    if (!TextUtils.isEmpty(settingsItem.getSettingID()) && settingsItem.getSettingID().equals(str)) {
                        this.mBinding.settingsContent.scrollToPosition(i);
                        this.mAdapter.setSelectedPosition(i);
                    }
                }
            }
            return;
        }
        this.mBinding.settingsContent.scrollToPosition(0);
    }

    private void resetScrollIfNecessary(String str) {
        if (str.equals(this.mViewModel.getCurrentUri())) {
            return;
        }
        this.mViewModel.setCurrentUri(str);
        this.mBinding.settingsContent.scrollToPosition(0);
    }

    private void initializeSideNav() throws Resources.NotFoundException {
        final TabletNavUtil tabletNavUtil = this.mPanelApp.getTabletNavUtil();
        OCSideNav oCSideNav = this.mBinding.sideNav;
        oCSideNav.setEventHandler(this.mPanelApp);
        createGridIconTooltip();
        oCSideNav.setBackButton(BACK_TO_GRID_ICON, this.mPanelApp, this.backButtonClick);
        if (this.mPanelApp.isQdsEnabled()) {
            oCSideNav.setBackground(R.drawable.ocsidenav_background_qds);
        }
        for (TabletNav tabletNav : this.SETTNGS_TABLET_NAVS) {
            TabletNavUtil.TabletNavClickListener tabletNavClickListener = new TabletNavUtil.TabletNavClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$LocKs3qam8a8VF6iw17FDVn0r8c
                @Override // com.oculus.panelapp.settings.util.TabletNavUtil.TabletNavClickListener
                public final void onClick(OCSideNavItem oCSideNavItem) {
                    this.f$0.lambda$initializeSideNav$16$AndroidSettingsView(oCSideNavItem);
                }
            };
            tabletNavUtil.addClickListener(tabletNav, tabletNavClickListener);
            this.mClickListeners.put(tabletNav, tabletNavClickListener);
            TabletNavUtil.TabletNavSelectListener tabletNavSelectListener = new TabletNavUtil.TabletNavSelectListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$MR2nMhmCDTYLqOu4YEV3OTEbz5w
                @Override // com.oculus.panelapp.settings.util.TabletNavUtil.TabletNavSelectListener
                public final void onSelect(OCSideNavItem oCSideNavItem) {
                    this.f$0.lambda$initializeSideNav$17$AndroidSettingsView(oCSideNavItem);
                }
            };
            tabletNavUtil.addSelectListener(tabletNav, tabletNavSelectListener);
            this.mSelectListeners.put(tabletNav, tabletNavSelectListener);
        }
        final TabletNav tabletNav2 = TabletNav.SETTINGS_SYSTEM;
        oCSideNav.setTitle(getContext().getResources().getString(TabletNav.getTitleForTabletNav(tabletNav2)));
        oCSideNav.setItems(tabletNavUtil.getNavItems(tabletNav2));
        OCSideNavItem navItemFromSectionUri = tabletNavUtil.getNavItemFromSectionUri(TabletDeepLinkingUriUtil.SETTINGS_DEVICE_URI);
        if (navItemFromSectionUri != null) {
            oCSideNav.setSelectedItem(navItemFromSectionUri);
        }
        oCSideNav.setOnItemClick(new Function() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$wvS4zU95kulyDrQXcs6a1HSWkMM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return AndroidSettingsView.lambda$initializeSideNav$18(tabletNavUtil, tabletNav2, (OCSideNavItem) obj);
            }
        });
    }

    public /* synthetic */ void lambda$initializeSideNav$16$AndroidSettingsView(OCSideNavItem oCSideNavItem) {
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS.path(), oCSideNavItem.getUri());
    }

    public /* synthetic */ void lambda$initializeSideNav$17$AndroidSettingsView(OCSideNavItem oCSideNavItem) {
        this.mBinding.sideNav.setSelectedItem(oCSideNavItem);
    }

    static /* synthetic */ Object lambda$initializeSideNav$18(TabletNavUtil tabletNavUtil, TabletNav tabletNav, OCSideNavItem oCSideNavItem) {
        tabletNavUtil.clickSideNavItem(tabletNav, oCSideNavItem);
        tabletNavUtil.selectSideNavItem(tabletNav, oCSideNavItem.getViewId().intValue(), false);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void navigateBackToGrid() {
        this.mPrevSideNavItemSelected = this.mBinding.sideNav.getSelectedItem();
        this.mPreferencesManager.set(SHOW_GRID_ICON_TOOLTIP_KEY, false);
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, TabletDeepLinkingUriUtil.SETTINGS_GRID_URI);
    }

    /* renamed from: com.oculus.panelapp.settings.ui.AndroidSettingsView$8, reason: invalid class name */
    class AnonymousClass8 implements View.OnClickListener {
        AnonymousClass8() {
        }

        public /* synthetic */ void lambda$onClick$0$AndroidSettingsView$8() {
            AndroidSettingsView.this.navigateBackToGrid();
        }

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            if (AndroidSettingsView.this.mSection == null || !AndroidSettingsView.this.mSection.onNavigateAway(new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsView$8$3dvZkenF4fp1ngQHZUQ-JxNgnYA
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$onClick$0$AndroidSettingsView$8();
                }
            })) {
                AndroidSettingsView.this.navigateBackToGrid();
            }
        }
    }
}
