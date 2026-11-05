package com.oculus.panelapp.settings;

import android.app.Application;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Build;
import android.os.Bundle;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Assertions;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.controlbar.ControlBarConfiguration;
import com.oculus.common.guardian.GuardianClient;
import com.oculus.common.guardian.GuardianModule;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.status.StatusViewModel;
import com.oculus.device.APIInterceptor;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.ocui.OCConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.databinding.SettingsGridViewBinding;
import com.oculus.panelapp.settings.databinding.SettingsViewBinding;
import com.oculus.panelapp.settings.sections.SettingsSection;
import com.oculus.panelapp.settings.ui.AndroidSettingsView;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.SettingsGridView;
import com.oculus.panelapp.settings.ui.SettingsGridViewModel;
import com.oculus.panelapp.settings.util.SettingsSession;
import com.oculus.panelapp.settings.util.TabletNavUtil;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.logging.PrivacySelectionOriginSurface;
import com.oculus.tablet.logging.PrivacySelectionType;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public final class SettingsPanelApp extends PanelAppBase implements GuardianClient, OVRAuthHelper.OvrAuthTokenCallback {
    private static final String ANDROID_SETTINGS_URI = "/android_settings";
    private static final long DEFAULT_TS_VALUE = 0;
    private static final String DEFAULT_URI_VALUE = "";
    private static final String ENVIRONMENT_ARG_SHELL_USER_ID = "_oc_userid";
    private static final long MAXIMUM_TS_DELTA = 3600000;
    private static final String PANELAPP_LAST_TIMESTAMP_ID = "panelapp_last_section_timestamp";
    private static final String PANELAPP_LAST_URI_ID = "panelapp_last_section_uri";
    private static final String PANELAPP_SHARED_PREFERENCES_FILE = "panelapp_state";
    private static final String SETTINGS_GRID_URI = "/settings_grid";
    private static final String TAG = LoggingUtil.tag(SettingsPanelApp.class);

    @Nullable
    private AirlinkUtils mAirlinkUtils;

    @Nullable
    protected AndroidSettingsViewModel mAndroidSettingsViewModel;
    protected final SystemUXApplication mApplication;
    private OVRAuthHelper mAuthHelper;
    private View mCurrentView;
    private SettingsGridView mGridView;

    @Nullable
    protected GuardianModule mGuardianModule;
    private final boolean mIsCopresenceVersionPassing;
    private final boolean mIsLibraryAppsLockEnabled;

    @Nullable
    private OkHttpClient mOkHttpClient;
    private AndroidPanelLayer mPanelLayer;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    protected SettingsGridViewModel mSettingsGridViewModel;
    private AndroidSettingsView mSettingsView;
    private final SharedPreferences mSharedPreferences;

    @Nullable
    protected StatusViewModel mStatusViewModel;

    @Nullable
    private TabletNavUtil mTabletNavUtil;
    public final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    protected String mUserAccessToken;

    private int getTabletHeight() {
        return 500;
    }

    private int getTabletWidth() {
        return DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
    }

    private native void nativeClearEyeTrackingUserParameters(long j);

    private native void nativeClearFaceTrackingUserParameters(long j);

    private native long nativeCreateInstance(long j, long j2);

    private native boolean nativeIsEyeTrackingUserCalibrated(long j);

    private native boolean nativeIsFaceTrackingUserCalibrated(long j);

    private native float nativeSetGuardianConfigValue(long j, int i, float f);

    protected boolean doesPanelAppNeedAirLink() {
        return true;
    }

    public int getTabletContentWidth() {
        return 584;
    }

    public SettingsPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mUserAccessToken = "";
        Log.d(TAG, "Creating SettingsPanelApp");
        this.mApplication = (SystemUXApplication) application;
        this.mAuthHelper = this.mApplication.getAuthHelper();
        this.mAuthHelper.registerAccessTokenListener(this);
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(getEnvironmentArg(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            enableMainLayerLoadingState();
        }
        this.mIsLibraryAppsLockEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_LIBRARY_APP_LOCK_V1);
        this.mIsCopresenceVersionPassing = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_VERSION_V1);
        this.mSharedPreferences = context.getSharedPreferences(PANELAPP_SHARED_PREFERENCES_FILE, 0);
        configureControlBar();
        configureLayerSurfaceGeometryBorderRadiuses();
        String string = bundle.getString("uri");
        Log.v(TAG, "URI  on cold start: " + string);
        showMainLayer(TextUtils.isEmpty(string), TextUtils.isEmpty(string) ? "" : string);
        initializeAirlink();
        this.mGuardianModule = new GuardianModule(this);
        this.mPreferencesManager = new PreferencesManager();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(DEFAULT_TS_VALUE, DEFAULT_TS_VALUE);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        AndroidSettingsView androidSettingsView = this.mSettingsView;
        if (androidSettingsView != null) {
            androidSettingsView.onHide();
        }
        SettingsSession.getInstance().destroySessionId();
        super.onBackground();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        AndroidSettingsView androidSettingsView = this.mSettingsView;
        if (androidSettingsView != null) {
            androidSettingsView.onForeground();
        }
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        AndroidSettingsView androidSettingsView = this.mSettingsView;
        if (androidSettingsView != null) {
            androidSettingsView.destroy();
        }
        AirlinkUtils airlinkUtils = this.mAirlinkUtils;
        if (airlinkUtils != null) {
            airlinkUtils.destroy();
        }
        TabletNavUtil tabletNavUtil = this.mTabletNavUtil;
        if (tabletNavUtil != null) {
            tabletNavUtil.destroy();
        }
        SettingsGridView settingsGridView = this.mGridView;
        if (settingsGridView != null) {
            settingsGridView.destroy();
        }
        releaseStatusViewModel();
        SettingsSession.getInstance().destroySessionId();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        SettingsGridView settingsGridView = this.mGridView;
        if (settingsGridView != null && settingsGridView.getIsSearching()) {
            this.mGridView.onBackButton();
            return true;
        }
        AndroidSettingsView androidSettingsView = this.mSettingsView;
        if (androidSettingsView == null || androidSettingsView.getVisibility() != 0) {
            return false;
        }
        SettingsSection settingsSection = this.mSettingsView.getSettingsSection();
        if (settingsSection != null && settingsSection.hasParentSection()) {
            this.mSettingsView.navigateBackFromSettingsSection();
        } else {
            actionNavigate(SystemUXRoute.SETTINGS, "/settings_grid");
        }
        return true;
    }

    private void initializeAirlink() {
        this.mAirlinkUtils = new AirlinkUtils(this, acquireStatusViewModel());
        if (isInOverlayMode()) {
            return;
        }
        this.mAirlinkUtils.initializeXrspBroker();
    }

    public AirlinkUtils getAirlinkUtils() {
        Assertions.assertNotNull(this.mAirlinkUtils, "doesPanelAppNeedAirlink must be overridden to return true if AirLinkUtils is used");
        return this.mAirlinkUtils;
    }

    public void updateGuardianConfig(int i, float f) {
        Log.i(TAG, "updateGuardianConfig - " + i + " - " + f);
        if (getGuardianModule() != null) {
            getGuardianModule().updateGuardianSettings(i, f);
        }
    }

    public GuardianModule getGuardianModule() {
        Assertions.assertNotNull(this.mGuardianModule, "doesPanelAppNeedGuardianModule must be overridden to return true if GuardianModule is used");
        return this.mGuardianModule;
    }

    @Override // com.oculus.common.guardian.GuardianClient
    public float setGuardianConfigValue(int i, float f) {
        return nativeSetGuardianConfigValue(getNativePointer(), i, f);
    }

    private void configureControlBar() {
        getCommandChannel().sendCommand(new ControlBarConfiguration(getContext().getResources().getString(R.string.settings_display_name)).getIPCString());
    }

    private void configureLayerSurfaceGeometryBorderRadiuses() {
        AndroidPanelLayer.BorderRadiusType borderRadiusType;
        int panelBorderRadiusPx = OCConstants.getPanelBorderRadiusPx(getContext());
        if (isControlBarEnabled()) {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.Top;
        } else {
            borderRadiusType = AndroidPanelLayer.BorderRadiusType.All;
        }
        configureLayerSurfaceGeometryBorderRadius("#main", borderRadiusType, panelBorderRadiusPx);
    }

    public void logPrivacyContentSetSelectionEvent(PrivacySelectionOriginSurface privacySelectionOriginSurface, PrivacySelectionType privacySelectionType, boolean z) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_privacy_consent_set_selection_event");
        analyticsEvent.setExtra("original_event_timestamp", Long.valueOf(SystemClock.elapsedRealtime()));
        analyticsEvent.setExtra("privacy_selection_origin_surface", privacySelectionOriginSurface.getTelemetryValue());
        analyticsEvent.setExtra("privacy_selection_type", privacySelectionType.getTelemetryValue());
        analyticsEvent.setExtra("privacy_setting", Boolean.valueOf(z));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logOculusSimileSocialSetupEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_simile_social_setup_events");
        analyticsEvent.setExtra("event", str);
        analyticsEvent.setExtra("flow_type", "vr_settings");
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logOculusSimileSocialSetupEvent(String str, String str2, String str3) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_simile_social_setup_events");
        analyticsEvent.setExtra("event", str);
        analyticsEvent.setExtra("flow_type", "vr_settings");
        analyticsEvent.setExtra("target_profile_id", str2);
        analyticsEvent.setExtra("mutation_result_info", str3);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public boolean isLibraryAppsLockEnabled() {
        return this.mIsLibraryAppsLockEnabled;
    }

    public boolean isAccessTokenValid() {
        return !TextUtils.isEmpty(this.mUserAccessToken);
    }

    public String getAccessToken() {
        return this.mUserAccessToken;
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mUserAccessToken = str;
    }

    public TabletNavUtil getTabletNavUtil() {
        if (this.mTabletNavUtil == null) {
            this.mTabletNavUtil = new TabletNavUtil(this, getContext().getResources());
        }
        return this.mTabletNavUtil;
    }

    public synchronized FrescoProfilePictureHelper getFrescoProfilePictureHelper() {
        return new FrescoProfilePictureHelper(getContext());
    }

    public PreferencesManager getPreferencesManager() {
        return this.mPreferencesManager;
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).addInterceptor(new APIInterceptor(getContext().getApplicationContext(), true)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }

    public boolean isCopresenceVersionPassing() {
        return this.mIsCopresenceVersionPassing;
    }

    public UserAppScopedAuthHelper createUserScopedAuthHelper(String str) {
        return new UserAppScopedAuthHelper(this.mApplication, str, getOkHttpClient());
    }

    public GraphQLExecutor createGraphQLExecutor(String str) {
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        graphQLExecutor.initializeOcExecutor(getContext(), getOkHttpClient(), createUserScopedAuthHelper(str).queryAccessToken());
        return graphQLExecutor;
    }

    public String getOCViewerID() {
        String environmentArg = getEnvironmentArg(ENVIRONMENT_ARG_SHELL_USER_ID);
        return environmentArg == null ? "" : environmentArg;
    }

    private void showMainLayer(final boolean z, final String str) {
        this.mPanelLayer = ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", getTabletWidth(), getTabletHeight(), AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.settings.SettingsPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return SettingsPanelApp.this.ensureCreateView(z, str);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View ensureCreateView(boolean z, String str) {
        SettingsViewBinding settingsViewBindingInflate;
        SettingsGridViewBinding settingsGridViewBindingInflate;
        if (z) {
            SettingsGridView settingsGridView = this.mGridView;
            if (settingsGridView == null) {
                if (this.mPanelLayer == null) {
                    Log.d(TAG, "mGridView databinding occurred before panel layer was created");
                    settingsGridViewBindingInflate = SettingsGridViewBinding.inflate(LayoutInflater.from(getContext()));
                } else {
                    settingsGridViewBindingInflate = SettingsGridViewBinding.inflate(LayoutInflater.from(getContext()), (ViewGroup) this.mPanelLayer.getContentView().getParent(), true);
                }
                this.mGridView = (SettingsGridView) settingsGridViewBindingInflate.getRoot();
                this.mGridView.initialize(this, (ViewDataBinding) settingsGridViewBindingInflate);
                attachDefaultKeyboardHandler(this.mGridView);
            } else {
                settingsGridView.lambda$onShow$11$AndroidSettingsView(str);
            }
            removeViewParent(this.mSettingsView);
            removeViewParent(this.mGridView);
            return this.mGridView;
        }
        if (this.mSettingsView == null) {
            if (this.mPanelLayer == null) {
                Log.d(TAG, "mSettingsView databinding occurred before panel layer was created");
                settingsViewBindingInflate = SettingsViewBinding.inflate(LayoutInflater.from(getContext()));
            } else {
                settingsViewBindingInflate = SettingsViewBinding.inflate(LayoutInflater.from(getContext()), (ViewGroup) this.mPanelLayer.getContentView().getParent(), true);
            }
            this.mSettingsView = (AndroidSettingsView) settingsViewBindingInflate.getRoot();
            this.mSettingsView.initialize(this, "#main", settingsViewBindingInflate);
            attachDefaultKeyboardHandler(this.mSettingsView);
        }
        removeViewParent(this.mSettingsView);
        removeViewParent(this.mGridView);
        this.mSettingsView.setVisibility(0);
        this.mSettingsView.lambda$onShow$11$AndroidSettingsView(str);
        Log.d(TAG, "onShow uri = " + str);
        return this.mSettingsView;
    }

    private void removeViewParent(View view) {
        ViewGroup viewGroup;
        if (view == null || (viewGroup = (ViewGroup) view.getParent()) == null) {
            return;
        }
        viewGroup.removeView(view);
    }

    public synchronized AndroidSettingsViewModel acquireAndroidSettingsViewModel() {
        if (this.mAndroidSettingsViewModel == null) {
            this.mAndroidSettingsViewModel = new AndroidSettingsViewModel(getContext(), this);
        }
        addViewModelReference(this.mAndroidSettingsViewModel);
        return this.mAndroidSettingsViewModel;
    }

    public synchronized void releaseAndroidSettingsViewModel() {
        if (this.mAndroidSettingsViewModel == null) {
            Log.e(TAG, "Android settings view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mAndroidSettingsViewModel)) {
            this.mAndroidSettingsViewModel.destroy();
            this.mAndroidSettingsViewModel = null;
        }
    }

    public boolean isFaceTrackingUserCalibrated() {
        boolean zNativeIsFaceTrackingUserCalibrated = nativeIsFaceTrackingUserCalibrated(getNativePointer());
        Log.d(TAG, "isFaceTrackingUserCalibrated = " + zNativeIsFaceTrackingUserCalibrated);
        return zNativeIsFaceTrackingUserCalibrated;
    }

    public boolean isEyeTrackingUserCalibrated() {
        boolean zNativeIsEyeTrackingUserCalibrated = nativeIsEyeTrackingUserCalibrated(getNativePointer());
        Log.d(TAG, "isEyeTrackingUserCalibrated = " + zNativeIsEyeTrackingUserCalibrated);
        return zNativeIsEyeTrackingUserCalibrated;
    }

    public void clearFaceTrackingUserParameters() {
        nativeClearFaceTrackingUserParameters(getNativePointer());
    }

    public void clearEyeTrackingUserParameters() {
        nativeClearEyeTrackingUserParameters(getNativePointer());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onDeepLink(String str, String str2) {
        String string;
        Log.d(TAG, "Received deeplink; uri: " + str2);
        if (this.mSettingsView == null && this.mGridView == null) {
            Log.e(TAG, "Unable to handle deeplink; settings view has not been initialized.");
            return;
        }
        boolean z = str2.equals("/android_settings") || str2.contains("settings_grid") || str2.equals("");
        if (str2.equals("/android_settings") || str2.equals("")) {
            if (this.mSharedPreferences.contains(PANELAPP_LAST_TIMESTAMP_ID)) {
                long j = this.mSharedPreferences.getLong(PANELAPP_LAST_TIMESTAMP_ID, DEFAULT_TS_VALUE);
                long jCurrentTimeMillis = System.currentTimeMillis();
                if (jCurrentTimeMillis - j < 3600000 && this.mSharedPreferences.contains(PANELAPP_LAST_URI_ID) && (string = this.mSharedPreferences.getString(PANELAPP_LAST_URI_ID, "")) != "") {
                    this.mSharedPreferences.edit().putLong(PANELAPP_LAST_TIMESTAMP_ID, jCurrentTimeMillis).apply();
                    showMainLayer(false, string);
                    return;
                }
            }
        } else if (str2.contains("settings_grid")) {
            this.mSharedPreferences.edit().remove(PANELAPP_LAST_TIMESTAMP_ID).apply();
            this.mSharedPreferences.edit().remove(PANELAPP_LAST_URI_ID).apply();
        } else {
            this.mSharedPreferences.edit().putLong(PANELAPP_LAST_TIMESTAMP_ID, System.currentTimeMillis()).apply();
            this.mSharedPreferences.edit().putString(PANELAPP_LAST_URI_ID, str2).apply();
        }
        showMainLayer(z, str2);
    }

    public synchronized SettingsGridViewModel acquireSettingsGridViewModel() {
        if (this.mSettingsGridViewModel == null) {
            this.mSettingsGridViewModel = new SettingsGridViewModel(getContext(), this);
            addPanelFrameCallback(this.mSettingsGridViewModel);
        }
        addViewModelReference(this.mSettingsGridViewModel);
        return this.mSettingsGridViewModel;
    }

    public synchronized void releaseSettingsGridViewModel() {
        if (this.mSettingsGridViewModel == null) {
            Log.e(TAG, "Settings grid view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mSettingsGridViewModel)) {
            removePanelFrameCallback(this.mSettingsGridViewModel);
            this.mSettingsGridViewModel.destroy();
            this.mSettingsGridViewModel = null;
        }
    }

    public synchronized StatusViewModel acquireStatusViewModel() {
        if (this.mStatusViewModel == null) {
            this.mStatusViewModel = new StatusViewModel(getContext());
        }
        addViewModelReference(this.mStatusViewModel);
        return this.mStatusViewModel;
    }

    public synchronized void releaseStatusViewModel() {
        if (this.mStatusViewModel == null) {
            Log.e(TAG, "Status view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mStatusViewModel)) {
            this.mStatusViewModel.destroy();
            this.mStatusViewModel = null;
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }
}
