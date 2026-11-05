package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.common.settings.TrackedKeyboardUtil;
import com.oculus.library.model.App;
import com.oculus.library.model.AppStatus;
import com.oculus.library.model.Category;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsButtonActionType;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.FormatUtils;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.panelapp.settings.util.StorageUtils;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsManageSavedKeyboardsSection extends SettingsSection {
    private static final String LOCAL_KEYBOARD_PREF = "physical_tracked_local_keyboard";
    private static final String REMOTE_KEYBOARD_PREF = "physical_tracked_remote_keyboard";
    private static final String TAG = LoggingUtil.tag(SettingsManageSavedKeyboardsSection.class);
    private final OVRLibrary.OnChangeListener mAppsChangeListener;
    private final Context mContext;
    private final Handler mMainHandler;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;

    public SettingsManageSavedKeyboardsSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.TRACKED_KEYBOARD_MANAGE_SAVED, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        this.mAppsChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsManageSavedKeyboardsSection$kzByQnVc1VIGnUUgnpEGNvBM5yk
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str) {
                this.f$0.lambda$new$0$SettingsManageSavedKeyboardsSection(str);
            }
        };
        LibraryApiUtil.registerAppsChangeListener(this.mContext, this.mAppsChangeListener);
        updateInstalledKeyboards();
    }

    public /* synthetic */ void lambda$new$0$SettingsManageSavedKeyboardsSection(String str) {
        updateInstalledKeyboards();
    }

    private void updateInstalledKeyboards() {
        Log.d(TAG, "updateInstalledKeyboards()");
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsManageSavedKeyboardsSection$62YdF4qujGu4ERBmYMbesUj0Y0w
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateInstalledKeyboards$2$SettingsManageSavedKeyboardsSection();
            }
        });
    }

    public /* synthetic */ void lambda$updateInstalledKeyboards$2$SettingsManageSavedKeyboardsSection() {
        Log.d(TAG, "Fetching all apps");
        final ArrayList arrayList = new ArrayList(LibraryApiUtil.getApplications_BLOCKING(this.mContext));
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsManageSavedKeyboardsSection$05izw6JzMwrFCww8iX_5YVHDPBo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateInstalledKeyboards$1$SettingsManageSavedKeyboardsSection(arrayList);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: refresh, reason: merged with bridge method [inline-methods] */
    public void lambda$updateInstalledKeyboards$1$SettingsManageSavedKeyboardsSection(List<App> list) {
        clearSettingsItems();
        addSettingsItem(new SettingsDescriptiveText.Builder(this.mContext).withHeader(R.string.settings_tracked_keyboard_manage_heading_text));
        for (final App app : list) {
            if (app.category == Category.TRACKED_KEYBOARD && app.status == AppStatus.INSTALLED) {
                Context context = this.mContext;
                addSettingsItem(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.TRACKED_KEYBOARD_INSTALLED_KEYBOARD).withTitle(TrackedKeyboardUtil.getDisplayNameForPkg(this.mContext, app.packageName)).withSubtitle(FormatUtils.formatFileSize(context, StorageUtils.getAppSizeInBytes(context, app.packageName))).withSettingsActionType(new SettingsButtonActionType.Builder(this.mContext).withTitle(R.string.settings_manage_saved_keyboards_delete_button_title).withOnClickHandler(new SettingsButtonActionType.ButtonClickHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsManageSavedKeyboardsSection$8sngye9YXxxCtAAsfPp7sbibUKU
                    @Override // com.oculus.panelapp.settings.ui.SettingsButtonActionType.ButtonClickHandler
                    public final void onClick() {
                        this.f$0.lambda$refresh$3$SettingsManageSavedKeyboardsSection(app);
                    }
                })));
            }
        }
        this.mMainHandler.post(this.mRefreshView);
    }

    public /* synthetic */ void lambda$refresh$3$SettingsManageSavedKeyboardsSection(App app) {
        LibraryApiUtil.uninstallPackage_BLOCKING(this.mContext, app.packageName);
        Pair string = this.mPreferencesManager.getString(LOCAL_KEYBOARD_PREF);
        if (app.packageName.equals(((Boolean) string.first).booleanValue() ? (String) string.second : "")) {
            this.mPreferencesManager.reset(LOCAL_KEYBOARD_PREF);
        }
        Pair string2 = this.mPreferencesManager.getString(REMOTE_KEYBOARD_PREF);
        if (app.packageName.equals(((Boolean) string2.first).booleanValue() ? (String) string2.second : "")) {
            this.mPreferencesManager.reset(REMOTE_KEYBOARD_PREF);
        }
        this.mMainHandler.post(this.mRefreshView);
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
        LibraryApiUtil.unregisterAppsChangeListener(this.mContext, this.mAppsChangeListener);
    }
}
