package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.os.Handler;
import androidx.annotation.Nullable;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCDropdown;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.util.ReauthGatedSettingsHelper;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.view.ViewModelLifecycle;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public class AndroidSettingsViewModel extends BaseObservable implements ViewModelLifecycle {
    private static final boolean DEFAULT_GUARDIAN_PAUSED = false;
    private static final String GUARDIAN_DISABLE_SYSPROP = "persist.oculus.guardian_disable";
    private static final String GUARDIAN_TESTING_SETTINGS_SYSPROP = "persist.oculus.guardian_testing_settings";
    private AppLockHelper mAppLockHelper;
    private final Context mContext;
    private int mDisableScrollRequestSemaphore;
    private boolean mFromSearch;
    private final boolean mGuardianDisabled;
    private boolean mGuardianPaused;
    private final SettingsObserverCallback mGuardianPausedSettingsObserverCallback;

    @Nullable
    private OCDropdown mOpenDropdown;
    private final SettingsPanelApp mPanelApp;
    private ReauthGatedSettingsHelper mReauthGatedSettingsHelper;
    private SettingsDropdownVisibilityHandler mSettingsDropdownVisibilityHandler;
    private SettingsLogger mSettingsLogger;
    private final SettingsManager mSettingsManager;
    private boolean mIsScrollEnabled = true;
    private String mCurrentUri = "";
    private boolean mIsLoading = false;
    private List<SettingsStorageItem> mSelectedStorageItems = new ArrayList();
    private List<SettingsAppLocksItem> mSelectedAppsLockItems = new ArrayList();
    private boolean mMultiStorageItemActionUninstall = true;

    static /* synthetic */ void lambda$getAppLockHelper$2() {
    }

    public AndroidSettingsViewModel(Context context, SettingsPanelApp settingsPanelApp) {
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mGuardianDisabled = isSystemPropertyEnabled(GUARDIAN_DISABLE_SYSPROP) && !isSystemPropertyEnabled(GUARDIAN_TESTING_SETTINGS_SYSPROP);
        this.mSettingsManager = new SettingsManager();
        this.mGuardianPaused = this.mSettingsManager.getBoolean("guardian_paused", false);
        this.mGuardianPausedSettingsObserverCallback = new SettingsObserverCallback() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsViewModel$HSknoNO5gn1NUjj-5SzxTS_kazs
            public final void onSettingChange(String str) {
                this.f$0.lambda$new$0$AndroidSettingsViewModel(str);
            }
        };
        this.mSettingsManager.registerSettingsObserver("guardian_paused", this.mGuardianPausedSettingsObserverCallback, new Handler(this.mPanelApp.getContext().getMainLooper()));
    }

    public /* synthetic */ void lambda$new$0$AndroidSettingsViewModel(String str) {
        this.mGuardianPaused = this.mSettingsManager.getBoolean("guardian_paused", false);
    }

    public void setFromSearch(boolean z) {
        this.mFromSearch = z;
    }

    public boolean isFromSearch() {
        return this.mFromSearch;
    }

    public boolean getIsScrollEnabled() {
        return this.mIsScrollEnabled;
    }

    public void setScrollEnabled(boolean z) {
        this.mDisableScrollRequestSemaphore += z ? -1 : 1;
        if (this.mDisableScrollRequestSemaphore < 0) {
            this.mDisableScrollRequestSemaphore = 0;
        }
        this.mIsScrollEnabled = this.mDisableScrollRequestSemaphore == 0;
    }

    public void resetScrollEnabled() {
        this.mDisableScrollRequestSemaphore = 0;
        this.mIsScrollEnabled = true;
    }

    public void dismissDropdown() {
        OCDropdown oCDropdown = this.mOpenDropdown;
        if (oCDropdown != null) {
            oCDropdown.dismiss();
            this.mOpenDropdown = null;
            setScrollEnabled(true);
        }
    }

    public SettingsDropdownVisibilityHandler getSettingsDropdownVisibilityHandler() {
        if (this.mSettingsDropdownVisibilityHandler == null) {
            this.mSettingsDropdownVisibilityHandler = new SettingsDropdownVisibilityHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsViewModel$fI6pGgl_NRDmFpEDYzhQ3ok_Ark
                @Override // com.oculus.panelapp.settings.ui.SettingsDropdownVisibilityHandler
                public final void setOpenDropdown(OCDropdown oCDropdown) {
                    this.f$0.lambda$getSettingsDropdownVisibilityHandler$1$AndroidSettingsViewModel(oCDropdown);
                }
            };
        }
        return this.mSettingsDropdownVisibilityHandler;
    }

    public /* synthetic */ void lambda$getSettingsDropdownVisibilityHandler$1$AndroidSettingsViewModel(OCDropdown oCDropdown) {
        if (oCDropdown == null) {
            setScrollEnabled(true);
            this.mOpenDropdown = null;
        } else {
            setScrollEnabled(false);
            this.mOpenDropdown = oCDropdown;
        }
    }

    @Override // com.oculus.tablet.view.ViewModelLifecycle
    public void destroy() {
        this.mSettingsManager.unregisterSettingsObserver("guardian_paused", this.mGuardianPausedSettingsObserverCallback);
        AppLockHelper appLockHelper = this.mAppLockHelper;
        if (appLockHelper != null) {
            appLockHelper.destroy();
        }
        dismissDropdown();
    }

    public SettingsLogger getSettingsLogger() {
        if (this.mSettingsLogger == null) {
            this.mSettingsLogger = new SettingsLogger(this.mContext, this.mPanelApp);
        }
        return this.mSettingsLogger;
    }

    public String getCurrentUri() {
        return this.mCurrentUri;
    }

    public void setCurrentUri(String str) {
        this.mCurrentUri = str;
    }

    public boolean isInternal() {
        return DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.IS_TRUSTED_USER);
    }

    public void setMultiStorageItemActionUninstall(boolean z) {
        this.mMultiStorageItemActionUninstall = z;
        notifyPropertyChanged(BR.multiStorageItemActionUninstall);
    }

    @Bindable
    public boolean isMultiStorageItemActionUninstall() {
        return this.mMultiStorageItemActionUninstall;
    }

    @Bindable
    public boolean getIsControlBarEnabled() {
        return this.mPanelApp.isControlBarEnabled();
    }

    @Bindable
    public String getMultiStorageItemActionText() {
        return this.mContext.getResources().getQuantityString(R.plurals.settings_storage_selected_items_text, this.mSelectedStorageItems.size(), Integer.valueOf(this.mSelectedStorageItems.size()));
    }

    @Bindable
    public String getMultiAppsLockItemActionText() {
        return this.mContext.getResources().getQuantityString(R.plurals.settings_apps_lock_selected_items_text, this.mSelectedAppsLockItems.size(), Integer.valueOf(this.mSelectedAppsLockItems.size()));
    }

    @Bindable
    public boolean isMultiStorageItemActionHidden() {
        return this.mSelectedStorageItems.size() == 0;
    }

    @Bindable
    public boolean isMultiAppsLockItemActionHidden() {
        return this.mSelectedAppsLockItems.size() == 0;
    }

    public void setSelectedStorageItems(List<SettingsStorageItem> list) {
        this.mSelectedStorageItems = list;
        notifyPropertyChanged(BR.multiStorageItemActionText);
        notifyPropertyChanged(BR.multiStorageItemActionHidden);
    }

    public void setSelectedAppsLockItems(List<SettingsAppLocksItem> list) {
        this.mSelectedAppsLockItems = list;
        notifyPropertyChanged(BR.multiAppsLockItemActionText);
        notifyPropertyChanged(BR.multiAppsLockItemActionHidden);
    }

    @Bindable
    public boolean isSettingsLoading() {
        return this.mIsLoading;
    }

    public void setSettingsLoading(boolean z) {
        this.mIsLoading = z;
        notifyPropertyChanged(BR.settingsLoading);
    }

    public AppLockHelper getAppLockHelper() {
        if (this.mAppLockHelper == null) {
            this.mAppLockHelper = new AppLockHelper(this.mContext, this.mPanelApp.isLibraryAppsLockEnabled(), new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$AndroidSettingsViewModel$kgnqRp8drFE7b2Q633aXYoXC1SY
                @Override // java.lang.Runnable
                public final void run() {
                    AndroidSettingsViewModel.lambda$getAppLockHelper$2();
                }
            });
        }
        return this.mAppLockHelper;
    }

    public ReauthGatedSettingsHelper getReauthGatedSettingsHelper(String str) {
        if (this.mReauthGatedSettingsHelper == null) {
            this.mReauthGatedSettingsHelper = new ReauthGatedSettingsHelper(this.mContext);
        }
        this.mReauthGatedSettingsHelper.setOrigin(str);
        return this.mReauthGatedSettingsHelper;
    }

    public boolean getGuardianDisabled() {
        return this.mGuardianDisabled;
    }

    public boolean getGuardianPaused() {
        return this.mGuardianPaused;
    }

    private static boolean isSystemPropertyEnabled(String str) {
        String systemPropertyString = AndroidSystemProperties.getSystemPropertyString(str, null);
        if (systemPropertyString == null) {
            return false;
        }
        return Boolean.parseBoolean(systemPropertyString) || "1".equals(systemPropertyString);
    }
}
