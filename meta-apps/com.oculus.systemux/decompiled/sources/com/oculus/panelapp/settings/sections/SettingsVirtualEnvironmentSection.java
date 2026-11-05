package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.common.settings.EnvironmentUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.PreferencesManager;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.sections.SettingsVirtualEnvironmentSection;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsEnvironment;
import com.oculus.panelapp.settings.ui.SettingsInfoBox;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.AssetLoader;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.presence.stable.User;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsVirtualEnvironmentSection extends SettingsSection {
    private static final String COPRESENCE_UPDATE_ENVIRONMENT_IN_MULTIPLAYER_HOME_PREFS_KEY = "copresence_update_environment_in_multiplayer_home";
    private static final String PERSONAL_OFFICE_PACKAGE_NAME = "com.example.comoculusenvironmenthomeoffice_customize";
    private static final String TAG = LoggingUtil.tag(SettingsVirtualEnvironmentSection.class);
    private static final Map<EnvironmentType, Integer> sEnvironmentTypeLabels = new HashMap<EnvironmentType, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsVirtualEnvironmentSection.1
        {
            put(EnvironmentType.PUBLIC, Integer.valueOf(R.string.environment_type_public_label));
            put(EnvironmentType.TEST, Integer.valueOf(R.string.environment_type_test_label));
        }
    };
    private String mActiveEnvironmentPackageName;
    private final AndroidSettingsViewModel mAndroidSettingsViewModel;
    private final OVRLibrary.OnChangeListener mAppsChangeListener;
    private AssetLoader mAssetLoader;
    private final Context mContext;
    private final Map<String, Integer> mEnvironmentPositions;
    private EnvironmentType mEnvironmentType;
    private final EnvironmentUtil mEnvironmentUtil;
    private boolean mLoggedSectionEnter;
    private final Handler mMainHandler;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    private PresenceSessionHelper mPresenceSessionHelper;
    private final Runnable mRefreshView;
    private final SettingsObserverCallback mSettingsChangeListener;
    private final SettingsManager mSettingsManager;
    private final SettingsProvider mSettingsProvider;

    enum EnvironmentType {
        PUBLIC,
        TEST
    }

    enum PresenceListenerCallbackType {
        GROUP_CREATED,
        GROUP_DESTROYED,
        NONE
    }

    public SettingsVirtualEnvironmentSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.VIRTUAL_ENVIRONMENT, context);
        this.mSettingsManager = new SettingsManager();
        this.mEnvironmentPositions = new HashMap();
        this.mEnvironmentType = EnvironmentType.PUBLIC;
        this.mLoggedSectionEnter = false;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mEnvironmentUtil = new EnvironmentUtil();
        this.mPreferencesManager = new PreferencesManager();
        Log.d(TAG, "constructor");
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mAssetLoader = new AssetLoader(this.mContext, this.mPanelApp);
        this.mRefreshView = runnable;
        Log.d(TAG, "isCopresenceVersionPassing:" + this.mPanelApp.isCopresenceVersionPassing());
        if (this.mPanelApp.isCopresenceVersionPassing()) {
            this.mPresenceSessionHelper = new PresenceSessionHelper(this.mContext);
            initializePresenceListener();
        }
        this.mAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        this.mAppsChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$qsJL7ougsZsZvOG8r-AT3pHyIBw
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str) {
                this.f$0.lambda$new$0$SettingsVirtualEnvironmentSection(str);
            }
        };
        LibraryApiUtil.registerAppsChangeListener(this.mContext, this.mAppsChangeListener);
        updateAllEnvironments(PresenceListenerCallbackType.NONE);
        this.mSettingsChangeListener = new SettingsObserverCallback() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$c0wBWhpjjZnBVVdkwFlcCxF4_E4
            public final void onSettingChange(String str) {
                this.f$0.lambda$new$1$SettingsVirtualEnvironmentSection(str);
            }
        };
        this.mSettingsManager.registerSettingsObserver(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, this.mSettingsChangeListener, this.mMainHandler);
        updateActiveEnvironment(false);
    }

    public /* synthetic */ void lambda$new$0$SettingsVirtualEnvironmentSection(String str) {
        if (!TextUtils.isEmpty(str)) {
            updateEnvironment(str);
        } else {
            updateAllEnvironments(PresenceListenerCallbackType.NONE);
        }
    }

    public /* synthetic */ void lambda$new$1$SettingsVirtualEnvironmentSection(String str) {
        if (str.equals(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED)) {
            updateActiveEnvironment(true);
        }
    }

    private boolean allowEnvironmentChanges(PresenceListenerCallbackType presenceListenerCallbackType) {
        if (!isInCopresentHome(presenceListenerCallbackType)) {
            return true;
        }
        Pair integer = this.mPreferencesManager.getInteger(COPRESENCE_UPDATE_ENVIRONMENT_IN_MULTIPLAYER_HOME_PREFS_KEY);
        int iIntValue = ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : -1;
        return iIntValue != -1 && iIntValue == 1;
    }

    private boolean isInCopresentHome(PresenceListenerCallbackType presenceListenerCallbackType) {
        if (!this.mPanelApp.isCopresenceVersionPassing() || this.mPresenceSessionHelper == null) {
            return false;
        }
        int i = AnonymousClass3.$SwitchMap$com$oculus$panelapp$settings$sections$SettingsVirtualEnvironmentSection$PresenceListenerCallbackType[presenceListenerCallbackType.ordinal()];
        if (i == 1) {
            Log.d(TAG, "PresenceListener - In home because joined or created party");
            return true;
        }
        if (i == 2) {
            Log.d(TAG, "PresenceListener - Not in home because left or ended party");
            return false;
        }
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Has anchored home id:");
        sb.append(this.mPresenceSessionHelper.getAnchoredHomeId() != null);
        Log.d(str, sb.toString());
        return this.mPresenceSessionHelper.getAnchoredHomeId() != null;
    }

    /* renamed from: com.oculus.panelapp.settings.sections.SettingsVirtualEnvironmentSection$3, reason: invalid class name */
    static /* synthetic */ class AnonymousClass3 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$settings$sections$SettingsVirtualEnvironmentSection$PresenceListenerCallbackType = new int[PresenceListenerCallbackType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$SettingsVirtualEnvironmentSection$PresenceListenerCallbackType[PresenceListenerCallbackType.GROUP_CREATED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$settings$sections$SettingsVirtualEnvironmentSection$PresenceListenerCallbackType[PresenceListenerCallbackType.GROUP_DESTROYED.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void initializePresenceListener() {
        PresenceSessionHelper presenceSessionHelper = this.mPresenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.addOnSessionChangeListener(presenceSessionHelper.getAnchoredHomeAlias(), new PresenceSessionHelper.SessionChangeCallback() { // from class: com.oculus.panelapp.settings.sections.SettingsVirtualEnvironmentSection.2
                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserJoined(@Nullable String str, @Nullable String str2, @Nullable User user) {
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserLeft(@Nullable User user) {
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupDestroyed(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    SettingsVirtualEnvironmentSection.this.updateAllEnvironments(PresenceListenerCallbackType.GROUP_DESTROYED);
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupCreated(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    SettingsVirtualEnvironmentSection.this.updateAllEnvironments(PresenceListenerCallbackType.GROUP_CREATED);
                }
            });
        }
    }

    private void updateActiveEnvironment(boolean z) {
        App environmentAtPosition;
        App environmentAtPosition2;
        Log.d(TAG, "updateActiveEnvironment()");
        String str = this.mActiveEnvironmentPackageName;
        EnvironmentUtil environmentUtil = this.mEnvironmentUtil;
        this.mActiveEnvironmentPackageName = EnvironmentUtil.getActiveEnvironmentPackageName();
        Integer num = this.mEnvironmentPositions.get(str);
        Integer num2 = this.mEnvironmentPositions.get(this.mActiveEnvironmentPackageName);
        if (num != null && (environmentAtPosition2 = getEnvironmentAtPosition(num.intValue())) != null) {
            updateSettingsItem(num.intValue(), new SettingsEnvironment.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), environmentAtPosition2, false));
        }
        if (num2 != null && (environmentAtPosition = getEnvironmentAtPosition(num2.intValue())) != null) {
            SettingsEnvironment.Builder builder = new SettingsEnvironment.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), environmentAtPosition, true);
            if (!environmentAtPosition.packageName.equals(PERSONAL_OFFICE_PACKAGE_NAME)) {
                this.mAssetLoader.deleteEntities();
            }
            updateSettingsItem(num2.intValue(), builder);
        }
        if (z) {
            this.mRefreshView.run();
        }
        maybeLogSectionEnter();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateAllEnvironments(final PresenceListenerCallbackType presenceListenerCallbackType) {
        Log.d(TAG, "updateAllEnvironments()");
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("Has PresenceSessionHelper:");
        sb.append(this.mPresenceSessionHelper != null);
        Log.d(str, sb.toString());
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$1fTQq9qSejfyZrdZhv4KfT9f5zo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateAllEnvironments$5$SettingsVirtualEnvironmentSection(presenceListenerCallbackType);
            }
        });
    }

    public /* synthetic */ void lambda$updateAllEnvironments$5$SettingsVirtualEnvironmentSection(final PresenceListenerCallbackType presenceListenerCallbackType) {
        Log.d(TAG, "Fetching all apps and user ID");
        final ArrayList arrayList = new ArrayList(LibraryApiUtil.getApplications_BLOCKING(this.mContext));
        Set set = (Set) arrayList.stream().map(new Function() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$CAuC48ZxxnK6daSJG8QYacLMc0M
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((App) obj).packageName;
            }
        }).collect(Collectors.toSet());
        EnvironmentUtil environmentUtil = this.mEnvironmentUtil;
        arrayList.addAll(EnvironmentUtil.getUnknownSourceEnvironments(this.mContext, set));
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$ImOdwz4TVGMRXh-7GYV0JIgTybE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateAllEnvironments$4$SettingsVirtualEnvironmentSection(presenceListenerCallbackType, arrayList);
            }
        });
    }

    public /* synthetic */ void lambda$updateAllEnvironments$4$SettingsVirtualEnvironmentSection(PresenceListenerCallbackType presenceListenerCallbackType, List list) {
        clearSettingsItems();
        this.mEnvironmentPositions.clear();
        if (!allowEnvironmentChanges(presenceListenerCallbackType)) {
            addSettingsItem(new SettingsInfoBox.Builder(this.mContext).withInfo(R.string.settings_virtual_environment_change_disabled_text));
        }
        addSettingsItem(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ENVIRONMENT_TYPE_SELECTOR).withDeviceConfigs(SystemUXDeviceConfig.SETTINGS_ENVIRONMENT_TYPE_SELECTOR).withSettingsActionType(new SettingsDropdownActionType.Builder().withDropdownVisibilityHandler(this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler()).withItems(EnvironmentType.values()).withSelectedItem(this.mEnvironmentType).withTitleMap(sEnvironmentTypeLabels).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$s0gpme3hm7pdUe47Y55lch4R5JU
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$updateAllEnvironments$3$SettingsVirtualEnvironmentSection((SettingsVirtualEnvironmentSection.EnvironmentType) obj);
            }
        })));
        ArrayList arrayList = new ArrayList();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            App app = (App) it.next();
            if (app.category == Category.ENVIRONMENTS && ((this.mEnvironmentType == EnvironmentType.PUBLIC && !app.isTest) || (this.mEnvironmentType == EnvironmentType.TEST && app.isTest))) {
                if (!isExclusiveEnvThatShouldBeHidden(app.packageName)) {
                    arrayList.add(app);
                }
            }
        }
        addEnvironmentsListToSettingsItems(arrayList, presenceListenerCallbackType);
        this.mMainHandler.post(this.mRefreshView);
        maybeLogSectionEnter();
    }

    public /* synthetic */ boolean lambda$updateAllEnvironments$3$SettingsVirtualEnvironmentSection(EnvironmentType environmentType) {
        this.mEnvironmentType = environmentType;
        updateAllEnvironments(PresenceListenerCallbackType.NONE);
        return false;
    }

    private void addEnvironmentsListToSettingsItems(List<App> list, PresenceListenerCallbackType presenceListenerCallbackType) {
        int size = getSettingsList().getSettingsItems().size();
        for (int i = 0; i < list.size(); i++) {
            App app = list.get(i);
            this.mEnvironmentPositions.put(app.packageName, Integer.valueOf(i + size));
            addSettingsItem(new SettingsEnvironment.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), app, isActive(app)).isInteractable(allowEnvironmentChanges(presenceListenerCallbackType)));
        }
    }

    private void updateEnvironment(final String str) {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("updateEnvironment(%s)", str));
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$XDUp7j_FRZkqcab3b7ZzVip6Rp8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateEnvironment$7$SettingsVirtualEnvironmentSection(str);
            }
        });
    }

    public /* synthetic */ void lambda$updateEnvironment$7$SettingsVirtualEnvironmentSection(final String str) {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Fetching app %s", str));
        final App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentSection$cEoJF-QzFT0QkznjnrbCM6d2YAU
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateEnvironment$6$SettingsVirtualEnvironmentSection(application_BLOCKING, str);
            }
        });
    }

    public /* synthetic */ void lambda$updateEnvironment$6$SettingsVirtualEnvironmentSection(App app, String str) {
        if (app == null || app.category != Category.ENVIRONMENTS) {
            return;
        }
        if ((!app.isTest || this.mEnvironmentType == EnvironmentType.TEST) && !isExclusiveEnvThatShouldBeHidden(app.packageName)) {
            SettingsEnvironment.Builder builderIsInteractable = new SettingsEnvironment.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), app, isActive(app)).isInteractable(allowEnvironmentChanges(PresenceListenerCallbackType.NONE));
            Integer num = this.mEnvironmentPositions.get(str);
            if (num == null) {
                this.mEnvironmentPositions.put(str, Integer.valueOf(getSettingsList().getSettingsItems().size()));
                addSettingsItem(builderIsInteractable);
            } else {
                updateSettingsItem(num.intValue(), builderIsInteractable);
            }
            this.mMainHandler.post(this.mRefreshView);
        }
    }

    private boolean isActive(App app) {
        return app.packageName.equals(this.mActiveEnvironmentPackageName);
    }

    @Nullable
    private App getEnvironmentAtPosition(int i) {
        BaseUISettingsItem baseUISettingsItem = getSettingsList().getSettingsItems().get(i);
        if ((baseUISettingsItem instanceof SettingsEnvironment) && baseUISettingsItem != null) {
            return ((SettingsEnvironment) baseUISettingsItem).getEnvironment();
        }
        return null;
    }

    @Nullable
    private App getActiveEnvironment() {
        Integer num;
        if (TextUtils.isEmpty(this.mActiveEnvironmentPackageName) || (num = this.mEnvironmentPositions.get(this.mActiveEnvironmentPackageName)) == null) {
            return null;
        }
        return getEnvironmentAtPosition(num.intValue());
    }

    private void maybeLogSectionEnter() {
        App activeEnvironment;
        if (this.mLoggedSectionEnter || (activeEnvironment = getActiveEnvironment()) == null) {
            return;
        }
        this.mAndroidSettingsViewModel.getSettingsLogger().logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.ACTIVE_ON_SECTION_ENTER, activeEnvironment);
        this.mLoggedSectionEnter = true;
    }

    private void logSectionExit() {
        App activeEnvironment = getActiveEnvironment();
        if (activeEnvironment == null) {
            return;
        }
        this.mAndroidSettingsViewModel.getSettingsLogger().logEnvironmentEvent(SettingsLogger.EnvironmentEvent.SubEvent.ACTIVE_ON_SECTION_EXIT, activeEnvironment);
    }

    private boolean isExclusiveEnvThatShouldBeHidden(String str) {
        return this.mEnvironmentUtil.isExclusiveEnvironment(str) && !this.mEnvironmentUtil.isExclusiveEnvironmentUnlocked();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onShow() {
        Log.d(TAG, "onShow()");
        maybeLogSectionEnter();
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void onHide() {
        Log.d(TAG, "onHide()");
        logSectionExit();
        this.mLoggedSectionEnter = false;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mAndroidSettingsViewModel.getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        Log.d(TAG, "destroy()");
        LibraryApiUtil.unregisterAppsChangeListener(this.mContext, this.mAppsChangeListener);
        this.mSettingsManager.unregisterSettingsObserver(OculusConstants.SETTINGS_KEY_ENVIRONMENT_SELECTED, this.mSettingsChangeListener);
        PresenceSessionHelper presenceSessionHelper = this.mPresenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.close();
        }
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
