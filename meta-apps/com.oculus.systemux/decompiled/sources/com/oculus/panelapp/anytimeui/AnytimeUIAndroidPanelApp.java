package com.oculus.panelapp.anytimeui;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.media.AudioManager;
import android.os.Build;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Assertions;
import com.facebook.secure.context.SecureContext;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.airlink.AirlinkUtils;
import com.oculus.common.copresencetutorial.CopresenceContextualTutorial;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.dragdrop.DragDropManager;
import com.oculus.common.dragdrop.DragDropSupport;
import com.oculus.common.dragdrop.DragEvent;
import com.oculus.common.dragdrop.DragEventAction;
import com.oculus.common.dragdrop.DragEventLocation;
import com.oculus.common.dragdrop.DragMode;
import com.oculus.common.dragdrop.DragStartListener;
import com.oculus.common.dragdrop.DragStateEvent;
import com.oculus.common.dragdrop.DragStateEventAction;
import com.oculus.common.dragdrop.DragUtils;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.common.presence.PresenceSessionHelper;
import com.oculus.common.settings.permissions.PrivacyPermissionsViewModel;
import com.oculus.common.status.StatusViewModel;
import com.oculus.device.APIInterceptor;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.notifications.view.NotifHoverListener;
import com.oculus.notifications.view.NotificationViewConfiguration;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.anytimeui.bar.BarView;
import com.oculus.panelapp.anytimeui.bar.BarViewModel;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.panelapp.anytimeui.bar.apps.DynamicAppsViewModel;
import com.oculus.panelapp.anytimeui.bar.callbar.ActiveCallBarViewModel;
import com.oculus.panelapp.anytimeui.bar.drag.BarItemDragData;
import com.oculus.panelapp.anytimeui.bar.ia.BarLayoutUtil;
import com.oculus.panelapp.anytimeui.bar.messenger.MessengerCallViewModel;
import com.oculus.panelapp.anytimeui.bar.social.SocialLogger;
import com.oculus.panelapp.anytimeui.bar.social.SocialPlatformBroadcastReceiver;
import com.oculus.panelapp.anytimeui.bar.social.SocialViewModel;
import com.oculus.panelapp.anytimeui.bar.status.SystemStatusViewModel;
import com.oculus.panelapp.anytimeui.databinding.AnytimeBarViewBinding;
import com.oculus.panelapp.anytimeui.log.AppStatusUtil;
import com.oculus.panelapp.anytimeui.nux.OnboardingTutorial;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AdaptabilityTutorial;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.MultitaskTutorial;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.MultitaskTutorialV2;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.PostOnboardingHealthTechDialog;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;
import com.oculus.panelapp.anytimeui.toast.ToastController;
import com.oculus.panelapp.anytimeui.toast.policies.NotificationAlreadyToastedPolicy;
import com.oculus.panelapp.anytimeui.toast.view.ToastLayerView;
import com.oculus.panelapp.anytimeui.tooltip.TooltipView;
import com.oculus.panelapp.anytimeui.utils.AnytimeUIKeyboardHandler;
import com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil;
import com.oculus.panelapp.anytimeui.utils.LaunchUtil;
import com.oculus.panelapp.anytimeui.utils.MemoryManager;
import com.oculus.panelapp.anytimeui.utils.SettingsAssistantJsonBuilder;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.presence.stable.User;
import com.oculus.qplclient.QplClient;
import com.oculus.systemux.SystemUXApplication;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.KeyboardHandler;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import com.oculus.vrshell.util.AppStateUtil;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.HashMap;
import java.util.HashSet;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Scanner;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import okhttp3.OkHttpClient;
import org.json.JSONArray;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class AnytimeUIAndroidPanelApp extends PanelAppBase implements DragDropSupport, OVRAuthHelper.OvrAuthTokenCallback, ToastController.IToastDisplayer {
    private static final String ASSISTANT_JSON_PREF_KEY = "settings_assistant_json";
    private static final int BAR_VIEW_DEBUG_BAR_WIDTH_ADDED = 192;
    private static final int BAR_VIEW_DEBUG_BAR_WIDTH_ADDED_IA = 140;
    private static final int BAR_VIEW_HEIGHT = 88;
    private static final int BAR_VIEW_HEIGHT_IA = 68;
    private static final int BAR_VIEW_WIDTH = 672;
    private static final int BAR_VIEW_WIDTH_IA = 799;
    private static final String CAMERA_REBRAND_NOTIFICATION_OPENED_KEY = "camera_rebrand_notification_opened";
    private static final String COPRESENCE_CONTEXTUAL_TUTORIAL_KEY = "copresence_contextual_tutorial_seen";
    public static final String DRAGGABLE_LAYER = "draggable";
    public static final String DROP_LAYER = "dropTargetLayer";

    @VisibleForTesting
    public static final int DROP_LAYER_HEIGHT = 286;
    private static final int DROP_LAYER_PADDING = 140;
    private static final String ENVIRONMENT_ARG_SHELL_USER_ID = "_oc_userid";
    private static final int HTTP_CLIENT_TIMEOUT_SECONDS = 6;
    private static final String IPC_APP_STATUS = "appStatus";
    private static final String IPC_APP_STATUS_APP_STATE = "appState";
    private static final String IPC_COMMAND_BAR_VISIBILITY_CHANGED = "barVisibility";
    private static final String IPC_COMMAND_DISMISS_NOTIFICATION_TOAST = "dismissNotificationToast";
    private static final String IPC_COMMAND_DRAG_STATE_EVENT = "dragStateEvent";
    private static final String IPC_COMMAND_HIDE_TOOLTIP = "tooltipHide";
    private static final String IPC_COMMAND_OBJECT_DRAG_EVENT = "objectDragEvent";
    private static final String IPC_COMMAND_SHOW_NOTIFICATION_TOAST = "showNotificationToast";
    private static final String IPC_COMMAND_SHOW_TOOLTIP = "tooltipShow";
    private static final String LOG_FIELD_IS_AUIV2_ON = "is_aui_v2_on";
    private static final String LOG_FIELD_PANELAPP_ALIVE_INSTANCES = "aui_alive_instances";
    private static final String LOG_FIELD_PANELAPP_ALL_INSTANCES = "aui_all_instances";
    private static final String LOG_FIELD_PANELAPP_UPTIME_SECS = "aui_panelapp_uptime_secs";
    private static final String LOG_FIELD_SERVICE_UPTIME_SECS = "aui_service_uptime_secs";
    private static final String QPL_ANNOTATION_APP_TO_OPEN = "app_to_open";
    private static final String QPL_APP_VALUE_LIBRARY = "library";
    private static final String QPL_APP_VALUE_NOTIFICATIONS = "notifications";
    private static final String QPL_APP_VALUE_PROFILE = "profile";
    private static final String QPL_APP_VALUE_QUICK_SETTINGS = "quick_settings";
    private static final String QPL_APP_VALUE_SETTINGS = "settings";
    private static final String QPL_APP_VALUE_SHARING = "sharing";
    private static final String TAG = LoggingUtil.tag(AnytimeUIAndroidPanelApp.class);
    private static final String TOAST_LAYER = "toast";
    private static final String TOOLTIP_LAYER = "tooltip";
    private static int panelAppAliveInstanceCount;
    private static int panelAppAllInstanceCount;
    private ActiveCallBarViewModel mActiveCallBarViewModel;

    @Nullable
    private AirlinkUtils mAirlinkUtils;
    private final AppStatusUtil mAppStatusUtil;
    protected final SystemUXApplication mApplication;
    private final BarLayoutUtil mBarLayoutUtil;
    private BarView mBarView;

    @Nullable
    protected BarViewModel mBarViewModel;
    private boolean mBarViewVisible;
    private final HashSet<BarVisibilityConsumer> mBarVisibilityConsumers;

    @Nullable
    private CopresenceContextualTutorial mCopresenceContextualTutorial;
    private final DynamicAppsUtil mDynamicAppsUtil;

    @Nullable
    private DynamicAppsViewModel mDynamicAppsViewModel;
    private final boolean mIsActiveCallBarDetached;
    private final boolean mIsAppDragDropEnabled;
    private final boolean mIsAppMenuEnabled;
    private final boolean mIsAuiAppDragToRemoveEnabled;
    private final boolean mIsAuiBarAppsHistoryEnabled;
    private final boolean mIsAuiIAUpdateEnabled;
    private final boolean mIsCopresenceEnabled;
    private final boolean mIsCopresenceVersionPassing;
    private final boolean mIsDebugBarEnabled;
    private boolean mIsDestroyed;
    private final boolean mIsDragDropEnabled;
    private final boolean mIsDragToDesktopEnabled;
    private final boolean mIsDynamicDockInOverlayEnabled;
    protected final boolean mIsVrNotificationsBootLoadFeedEnabled;
    private final MemoryManager mMemoryManager;
    private MessengerCallViewModel mMessengerCallViewModel;

    @Nullable
    private OkHttpClient mOkHttpClient;
    private OnboardingTutorial mOnboardingTutorial;
    private final long mPanelAppStartMillis;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    protected PresenceSessionHelper mPresenceSessionHelper;

    @Nullable
    protected PrivacyPermissionsViewModel mPrivacyPermissionsViewModel;
    private final AnytimeUIAndroidPanelService mService;
    private final SettingsAssistantJsonBuilder mSettingsAssistantJsonBuilder;

    @Nullable
    protected SocialPlatformBroadcastReceiver mSocialPlatformBroadcastReceiver;

    @Nullable
    protected SocialViewModel mSocialViewModel;

    @Nullable
    protected StatusViewModel mStatusViewModel;

    @Nullable
    protected SystemStatusViewModel mSystemStatusViewModel;
    private final ToastController mToastController;
    private final Runnable mToastLayerRemovalRunnable;
    private ToastLayerView mToastLayerView;
    protected String mUserAccessToken;
    private final boolean misActiveAppIndicatorEnabled;

    public interface BarVisibilityConsumer {
        void onBarVisibilityChanged(boolean z);
    }

    protected native long nativeCreateInstance(long j, long j2);

    public AnytimeUIAndroidPanelApp(AnytimeUIAndroidPanelService anytimeUIAndroidPanelService, SystemUXApplication systemUXApplication, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(systemUXApplication, context, surface, map, bundle);
        boolean z = false;
        this.mBarViewVisible = false;
        this.mIsDestroyed = false;
        this.mBarVisibilityConsumers = new HashSet<>();
        this.mCopresenceContextualTutorial = null;
        this.mUserAccessToken = "";
        this.mToastLayerRemovalRunnable = new Runnable() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$GLQ5XPwlYtw368yEOBSc4h5tYWA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$AnytimeUIAndroidPanelApp();
            }
        };
        this.mSettingsAssistantJsonBuilder = new SettingsAssistantJsonBuilder();
        this.mApplication = systemUXApplication;
        this.mPanelAppStartMillis = System.currentTimeMillis();
        panelAppAliveInstanceCount++;
        panelAppAllInstanceCount++;
        Log.i(TAG, "Creating AUI PanelApp, isInOverlay: " + isInOverlayMode() + ", instanceCount: " + panelAppAliveInstanceCount);
        this.mService = anytimeUIAndroidPanelService;
        this.mIsAuiBarAppsHistoryEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_BAR_APPS_HISTORY);
        this.mIsAuiAppDragToRemoveEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_BAR_CUSTOMIZATION_DRAG) && !isInOverlayMode();
        this.mIsActiveCallBarDetached = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.DETACH_ACTIVE_CALL_BAR);
        ShellFeatureSets shellFeatureSets = getShellFeatureSets();
        this.mIsDragDropEnabled = !isInOverlayMode();
        if (this.mIsDragDropEnabled && shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_MULTI_TASKING_V1)) {
            z = true;
        }
        this.mIsAppDragDropEnabled = z;
        this.mIsDragToDesktopEnabled = shellFeatureSets.hasFeature("dragToDesktop-v1");
        this.mIsAppMenuEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_APP_MENU_V2);
        this.mIsVrNotificationsBootLoadFeedEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_VR_NOTIFICATIONS_BOOT_LOAD_FEED);
        this.mIsCopresenceEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_V1);
        this.mIsCopresenceVersionPassing = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_COPRESENCE_VERSION_V1);
        this.mIsDynamicDockInOverlayEnabled = shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_DYNAMIC_DOCK_IN_OVERLAY_V1);
        this.mIsAuiIAUpdateEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.AUI_IA_UPDATE);
        this.misActiveAppIndicatorEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.ACTIVE_APP_INDICATOR_IMPROVEMENTS);
        if (this.mIsDragToDesktopEnabled) {
            DragStartListener.setDragStartDelayInMilliseconds((int) DeviceConfigHelper.getLong(context, SystemUXDeviceConfig.DRAG_TIMING_DELAY));
        }
        NotificationDataSetService.getInstance().connectToProvider(context);
        this.mToastController = new ToastController(context, this, isOCShellAutomationEnabled());
        this.mToastController.addPassFailPolicy(new NotificationAlreadyToastedPolicy());
        this.mApplication.getAuthHelper().registerAccessTokenListener(this);
        HorizonContent.build();
        this.mMemoryManager = new MemoryManager(context, this);
        this.mPreferencesManager = new PreferencesManager();
        this.mActivityManagerUtilsHelper.addActivityStateObserver(new Runnable() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$VntCYQmSEP0eZnF72jn6_CSVRUg
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.handleActivityStateChanges();
            }
        });
        this.mIsDebugBarEnabled = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.IS_TRUSTED_USER);
        systemUXApplication.requestCaptureState();
        this.mBarLayoutUtil = new BarLayoutUtil(isAuiIAUpdateEnabled(), context);
        this.mAppStatusUtil = new AppStatusUtil();
        this.mDynamicAppsUtil = new DynamicAppsUtil();
        this.mDynamicAppsUtil.initFakeAppData(isCameraPanelEnabled(), DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.MIVR_APP_SPLIT));
        acquireDynamicAppsViewModel();
        attachResizeLayoutListener(ensurePanelLayer("#main", getMainLayerSpec(), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context2) {
                return AnytimeUIAndroidPanelApp.this.createBarLayerView(context2);
            }
        }), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT);
        sendSettingsAssistantJson(context);
        TutorialDialogsManager.resetTutorialState();
        if (!isInOverlayMode() && onboardingTutorialWillNotRun()) {
            AdaptabilityTutorial.maybeInitializePanelAdaptabilityDialogs(this);
            MultitaskTutorial.maybeInitializeAUIMultitaskTutorialDialogs(this);
            MultitaskTutorialV2.maybeInitializeAUIMultitaskTutorialDialogs(this);
        } else if (!isInOverlayMode() && !onboardingTutorialWillNotRun()) {
            PostOnboardingHealthTechDialog.maybeInitializeHealthTechProgramDialogDialogs(this);
        }
        intializePresenceSessionHelper();
        setupNotifications();
        initializeAirlink();
    }

    public BarLayoutUtil getBarLayoutUtil() {
        return this.mBarLayoutUtil;
    }

    public DynamicAppsUtil getDynamicAppsUtil() {
        return this.mDynamicAppsUtil;
    }

    private void intializePresenceSessionHelper() {
        this.mPresenceSessionHelper = getPresenceSessionHelper();
        PresenceSessionHelper presenceSessionHelper = this.mPresenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.addOnSessionChangeListener(presenceSessionHelper.getAnchoredHomeAlias(), new PresenceSessionHelper.SessionChangeCallback() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.2
                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupDestroyed(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserJoined(@Nullable String str, @Nullable String str2, @Nullable User user) {
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onUserLeft(@Nullable User user) {
                }

                @Override // com.oculus.common.presence.PresenceSessionHelper.SessionChangeCallback
                public void onGroupCreated(@Nullable String str, @Nullable String str2, @Nullable User[] userArr) {
                    AnytimeUIAndroidPanelApp.this.maybeInitializeCopresenceContextualTutorial();
                }
            });
        }
    }

    @Nullable
    public PresenceSessionHelper getPresenceSessionHelper() {
        if (this.mPresenceSessionHelper == null) {
            this.mPresenceSessionHelper = new PresenceSessionHelper(getContext());
        }
        return this.mPresenceSessionHelper;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void maybeInitializeCopresenceContextualTutorial() {
        Pair pair = this.mPreferencesManager.getBoolean(COPRESENCE_CONTEXTUAL_TUTORIAL_KEY);
        if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.COPRESENCE_CONTEXTUAL_TUTORIAL_ENABLED) && ((Boolean) pair.first).booleanValue() && !((Boolean) pair.second).booleanValue()) {
            if (this.mCopresenceContextualTutorial == null) {
                this.mCopresenceContextualTutorial = new CopresenceContextualTutorial(getContext());
            }
            this.mCopresenceContextualTutorial.startTutorial();
            this.mPreferencesManager.set(COPRESENCE_CONTEXTUAL_TUTORIAL_KEY, true);
        }
    }

    public boolean onboardingTutorialWillNotRun() {
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        return onboardingTutorial != null && onboardingTutorial.allowAlternateNuxFlowsOnLaunch();
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        this.mApplication.getAuthHelper().removeAccessTokenListener(this);
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial != null) {
            onboardingTutorial.destroy();
            this.mOnboardingTutorial = null;
        }
        if (this.mAirlinkUtils != null) {
            releaseStatusViewModel();
            this.mAirlinkUtils.destroy();
        }
        TutorialDialogsManager.maybeUninitialize(getDialogManager());
        PresenceSessionHelper presenceSessionHelper = this.mPresenceSessionHelper;
        if (presenceSessionHelper != null) {
            presenceSessionHelper.close();
        }
        releaseDynamicAppsViewModel();
        this.mToastController.destroy();
        this.mBarView.destroy();
        this.mMemoryManager.destroy();
        panelAppAliveInstanceCount--;
        this.mIsDestroyed = true;
        Log.i(TAG, "Destroyed AUI PanelApp, isInOverlay: " + isInOverlayMode() + ", instanceCount: " + panelAppAliveInstanceCount);
        super.destroy();
    }

    protected void finalize() {
        Log.i(TAG, "GCing AnytimeUIAndroidPanelApp");
    }

    public OnboardingTutorial getOnboardingTutorial() {
        if (this.mOnboardingTutorial == null) {
            this.mOnboardingTutorial = new OnboardingTutorial(getContext(), this);
        }
        return this.mOnboardingTutorial;
    }

    private void sendSettingsAssistantJson(Context context) {
        this.mSettingsAssistantJsonBuilder.populateSettingsCallback(context, new SettingsAssistantJsonBuilder.OnSettingsRetrievedCallback() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$ipcbscZ6O32kE0xCYIqlrt_c9cw
            @Override // com.oculus.panelapp.anytimeui.utils.SettingsAssistantJsonBuilder.OnSettingsRetrievedCallback
            public final void call(String str) {
                this.f$0.lambda$sendSettingsAssistantJson$1$AnytimeUIAndroidPanelApp(str);
            }
        });
    }

    public /* synthetic */ void lambda$sendSettingsAssistantJson$1$AnytimeUIAndroidPanelApp(String str) {
        long jNanoTime = System.nanoTime();
        this.mPreferencesManager.set(ASSISTANT_JSON_PREF_KEY, str);
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Stored settings in pref store in %s ns", Long.valueOf(System.nanoTime() - jNanoTime)));
    }

    private int getBarViewWidth() {
        int i = isAuiIAUpdateEnabled() ? BAR_VIEW_WIDTH_IA : BAR_VIEW_WIDTH;
        if (isDebugBarEnabled()) {
            return i + (isAuiIAUpdateEnabled() ? 140 : 192);
        }
        return i;
    }

    private int getDropLayerYOffset() {
        return isAuiIAUpdateEnabled() ? -218 : -198;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createBarLayerView(Context context) {
        if (this.mBarView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer view!");
        }
        AnytimeBarViewBinding anytimeBarViewBindingInflate = AnytimeBarViewBinding.inflate(LayoutInflater.from(context));
        anytimeBarViewBindingInflate.setBarLayoutUtil(this.mBarLayoutUtil);
        BarView barView = (BarView) anytimeBarViewBindingInflate.getRoot();
        this.mBarView = barView;
        barView.setBinding(anytimeBarViewBindingInflate);
        barView.initialize(this);
        barView.onShow();
        return barView;
    }

    public boolean isBarViewRebrandNotificationOpened() {
        Pair pair = this.mPreferencesManager.getBoolean(CAMERA_REBRAND_NOTIFICATION_OPENED_KEY);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public void setBarViewRebrandNotificationOpened(boolean z) {
        this.mPreferencesManager.set(CAMERA_REBRAND_NOTIFICATION_OPENED_KEY, true);
    }

    private AndroidPanelLayer.Spec getMainLayerSpec() {
        return new AndroidPanelLayer.Spec("#main", getBarViewWidth(), isAuiIAUpdateEnabled() ? 68 : 88, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId());
    }

    public GraphQLExecutor createGraphQLExecutor(String str) {
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        graphQLExecutor.initializeOcExecutor(getContext(), getOkHttpClient(), createUserScopedAuthHelper(str).queryAccessToken());
        return graphQLExecutor;
    }

    public OkHttpClient getOkHttpClient() {
        if (this.mOkHttpClient == null) {
            this.mOkHttpClient = new OkHttpClient.Builder().connectTimeout(6L, TimeUnit.SECONDS).addInterceptor(new APIInterceptor(getContext().getApplicationContext(), true)).certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
        }
        return this.mOkHttpClient;
    }

    public UserAppScopedAuthHelper createUserScopedAuthHelper(String str) {
        return new UserAppScopedAuthHelper(this.mApplication, str, getOkHttpClient());
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mUserAccessToken = str;
    }

    public void addPerformanceLoggingExtraFields(AnalyticsEvent analyticsEvent) {
        analyticsEvent.setExtra(LOG_FIELD_PANELAPP_UPTIME_SECS, Long.valueOf(TimeUnit.SECONDS.convert(System.currentTimeMillis() - this.mPanelAppStartMillis, TimeUnit.MILLISECONDS)));
        analyticsEvent.setExtra(LOG_FIELD_SERVICE_UPTIME_SECS, Long.valueOf(this.mService.getServiceUptimeSecs()));
        analyticsEvent.setExtra(LOG_FIELD_PANELAPP_ALIVE_INSTANCES, Integer.valueOf(panelAppAliveInstanceCount));
        analyticsEvent.setExtra(LOG_FIELD_PANELAPP_ALL_INSTANCES, Integer.valueOf(panelAppAllInstanceCount));
        analyticsEvent.setExtra(LOG_FIELD_IS_AUIV2_ON, true);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    protected long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    public boolean isDestroyed() {
        return this.mIsDestroyed;
    }

    private void handleShowNotificationToast(String str) {
        StatusBarNotification statusBarNotification = this.mToastController.getStatusBarNotification(str);
        String str2 = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("showNotificationToast: key = '");
        sb.append(str);
        sb.append("', found = ");
        sb.append(statusBarNotification != null);
        Log.i(str2, sb.toString());
        if (statusBarNotification == null) {
            this.mToastController.logQueueEventForExternalDrop(str, statusBarNotification, ToastController.ToastDecision.INVALID.withDetail("Notification service failed to return notification."));
            return;
        }
        String notificationType = NotifAttributeChecker.getNotificationType(statusBarNotification);
        if (!DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.NOTIFICATION_VR_IMMERSIVE_DO_NOT_DISTURB) && NotifAttributeChecker.isImmersiveDNDModeOffNotification(notificationType)) {
            Log.d(TAG, "handleShowNotificationToast: block toast notification");
        } else if (("oculus_messaging_new_message".equals(notificationType) || "oculus_vr_messaging_new_message".equals(notificationType)) && this.mBarView.isAppFocused(FakeAppUtil.MESSENGER_PACKAGE_NAME)) {
            this.mToastController.logQueueEventForExternalDrop(str, statusBarNotification, ToastController.ToastDecision.BLOCKED_BY_POLICY.withDetail("Chats or Messenger Tablet Active."));
        } else {
            this.mToastController.toastNotification(statusBarNotification, isInOverlayMode());
        }
    }

    private void handleDismissNotificationToast(String str) {
        this.mToastController.lambda$scheduleToastRemoval$14$ToastController(str);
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

    protected void setupNotifications() {
        if (this.mBarView == null) {
            return;
        }
        Log.v(TAG, "Setting notifs badge");
        this.mBarView.initializeNotifications();
    }

    public boolean isDebugBarEnabled() {
        return this.mIsDebugBarEnabled;
    }

    public boolean isAuiBarAppsHistoryEnabled() {
        return this.mIsAuiBarAppsHistoryEnabled;
    }

    public boolean isAuiAppDragToRemoveEnabled() {
        return this.mIsAuiAppDragToRemoveEnabled;
    }

    public boolean isActiveCallBarDetached() {
        return this.mIsActiveCallBarDetached;
    }

    private ToastLayerView showToastLayer() {
        if (this.mToastLayerView == null) {
            AndroidPanelLayer androidPanelLayerEnsurePanelLayer = ensurePanelLayer(TOAST_LAYER, new AndroidPanelLayer.Spec(TOAST_LAYER, 420, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.3
                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public String name() {
                    return AnytimeUIAndroidPanelApp.TOAST_LAYER;
                }

                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public View createView(Context context) {
                    return LayoutInflater.from(context).inflate(R.layout.toast, (ViewGroup) null);
                }
            });
            attachResizeLayoutListener(androidPanelLayerEnsurePanelLayer, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT);
            this.mToastLayerView = (ToastLayerView) androidPanelLayerEnsurePanelLayer.getContentView();
            NotificationViewConfiguration notificationViewConfiguration = new NotificationViewConfiguration();
            notificationViewConfiguration.setLayerName(TOAST_LAYER).setNotifHoverListener(new NotifHoverListener() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.4
                @Override // com.oculus.notifications.view.NotifHoverListener
                public void onHoverEnter(String str) {
                    if (DeviceConfigHelper.getBoolean(AnytimeUIAndroidPanelApp.this.getContext(), SystemUXDeviceConfig.NOTIFICATIONS_TOAST_HOVER_PAUSE)) {
                        AnytimeUIAndroidPanelApp.this.mToastController.pauseRemovalForHoverEnter(str);
                    }
                }

                @Override // com.oculus.notifications.view.NotifHoverListener
                public void onHoverExit(String str) {
                    if (DeviceConfigHelper.getBoolean(AnytimeUIAndroidPanelApp.this.getContext(), SystemUXDeviceConfig.NOTIFICATIONS_TOAST_HOVER_PAUSE)) {
                        AnytimeUIAndroidPanelApp.this.mToastController.resumeRemovalForHoverExit(str);
                    }
                }
            }).setOnNotificationActedUpon(new Consumer() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$BwKRaQKGfVseDhLHug_2KlOnMnY
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    this.f$0.lambda$showToastLayer$3$AnytimeUIAndroidPanelApp((String) obj);
                }
            }).setTooltipController(getTooltipController());
            this.mToastLayerView.setNotificationViewConfiguration(notificationViewConfiguration);
        }
        return this.mToastLayerView;
    }

    public /* synthetic */ void lambda$showToastLayer$3$AnytimeUIAndroidPanelApp(final String str) {
        getUiThreadExecutor().postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$qtVZBgLuhg063mpVhvlDTHpw4Js
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$showToastLayer$2$AnytimeUIAndroidPanelApp(str);
            }
        }, 500L);
    }

    public /* synthetic */ void lambda$showToastLayer$2$AnytimeUIAndroidPanelApp(String str) {
        this.mToastController.cleanAfterClose(str);
    }

    public void addChildLayer(final String str, String str2, int i, int i2, int i3, int i4, final int i5) {
        ensurePanelLayer(str, new AndroidPanelLayer.Spec(str, i, i2, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, i3, i4, 1.0f, false, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.5
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                View view = new View(context);
                view.setBackgroundColor(i5);
                return view;
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "shell_debug_" + str;
            }
        });
        setLayerParent(str, str2, 0);
    }

    public synchronized DynamicAppsViewModel acquireDynamicAppsViewModel() {
        if (this.mDynamicAppsViewModel == null) {
            this.mDynamicAppsViewModel = new DynamicAppsViewModel(this, getContext());
        }
        addViewModelReference(this.mDynamicAppsViewModel);
        return this.mDynamicAppsViewModel;
    }

    public synchronized void releaseDynamicAppsViewModel() {
        if (removeViewModelReference(this.mDynamicAppsViewModel)) {
            this.mDynamicAppsViewModel.destroy();
            this.mDynamicAppsViewModel = null;
        }
    }

    @Nullable
    @VisibleForTesting
    public DynamicAppsViewModel getDynamicAppsViewModel() {
        return this.mDynamicAppsViewModel;
    }

    public synchronized ActiveCallBarViewModel acquireActiveCallBarViewModel() {
        if (this.mActiveCallBarViewModel == null) {
            this.mActiveCallBarViewModel = new ActiveCallBarViewModel(getContext(), this);
        }
        addViewModelReference(this.mActiveCallBarViewModel);
        return this.mActiveCallBarViewModel;
    }

    public synchronized void releaseActiveCallBarViewModel() {
        if (removeViewModelReference(this.mActiveCallBarViewModel)) {
            this.mActiveCallBarViewModel.destroy();
            this.mActiveCallBarViewModel = null;
        }
    }

    public synchronized MessengerCallViewModel acquireMessengerCallViewModel() {
        if (this.mMessengerCallViewModel == null) {
            this.mMessengerCallViewModel = new MessengerCallViewModel(this, getContext());
        }
        addViewModelReference(this.mMessengerCallViewModel);
        return this.mMessengerCallViewModel;
    }

    public synchronized void releaseMessengerCallViewModel() {
        if (removeViewModelReference(this.mMessengerCallViewModel)) {
            this.mMessengerCallViewModel.destroy();
            this.mMessengerCallViewModel = null;
        }
    }

    public synchronized SystemStatusViewModel acquireSystemStatusViewModel() {
        if (this.mSystemStatusViewModel == null) {
            this.mSystemStatusViewModel = new SystemStatusViewModel(getContext(), this);
        }
        addViewModelReference(this.mSystemStatusViewModel);
        return this.mSystemStatusViewModel;
    }

    public synchronized void releaseSystemStatusViewModel() {
        if (this.mSystemStatusViewModel == null) {
            Log.e(TAG, "System status view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mSystemStatusViewModel)) {
            this.mSystemStatusViewModel.destroy();
            this.mSystemStatusViewModel = null;
        }
    }

    public synchronized PrivacyPermissionsViewModel acquirePrivacyPermissionsViewModel() {
        if (this.mPrivacyPermissionsViewModel == null) {
            this.mPrivacyPermissionsViewModel = new PrivacyPermissionsViewModel(getContext(), this);
        }
        addViewModelReference(this.mPrivacyPermissionsViewModel);
        return this.mPrivacyPermissionsViewModel;
    }

    public synchronized void releasePrivacyPermissionsViewModel() {
        if (this.mPrivacyPermissionsViewModel == null) {
            Log.e(TAG, "Settings grid view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mPrivacyPermissionsViewModel)) {
            this.mPrivacyPermissionsViewModel.destroy();
            this.mPrivacyPermissionsViewModel = null;
        }
    }

    public synchronized BarViewModel acquireBarViewModel() {
        if (this.mBarViewModel == null) {
            this.mBarViewModel = new BarViewModel(getContext(), this);
        }
        addViewModelReference(this.mBarViewModel);
        return this.mBarViewModel;
    }

    public synchronized void releaseBarViewModel() {
        if (this.mBarViewModel == null) {
            Log.e(TAG, "Bar view model already destroyed");
            return;
        }
        if (removeViewModelReference(this.mBarViewModel)) {
            this.mBarViewModel.destroy();
            this.mBarViewModel = null;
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

    public synchronized SocialViewModel acquireSocialViewModel() {
        if (this.mSocialViewModel == null) {
            Context context = getContext();
            this.mSocialPlatformBroadcastReceiver = new SocialPlatformBroadcastReceiver();
            IntentFilter intentFilter = new IntentFilter(PartiesBroadcastActions.ACTION_REMOVE_PARTY_OPTIMISTICALLY);
            intentFilter.addAction(PartiesBroadcastActions.ACTION_PARTY_CREATED);
            intentFilter.addAction(PartiesBroadcastActions.ACTION_PARTY_JOINED);
            context.registerReceiver(this.mSocialPlatformBroadcastReceiver, intentFilter);
            this.mSocialViewModel = new SocialViewModel(context, this, this.mSocialPlatformBroadcastReceiver, new SocialLogger(context));
            addPanelFrameCallback(this.mSocialViewModel);
        }
        return this.mSocialViewModel;
    }

    public synchronized void releaseSocialViewModel() {
        if (this.mSocialViewModel == null) {
            Log.e(TAG, "Social view model already destroyed");
            return;
        }
        if (this.mSocialPlatformBroadcastReceiver != null) {
            getContext().unregisterReceiver(this.mSocialPlatformBroadcastReceiver);
            this.mSocialPlatformBroadcastReceiver = null;
        }
        if (removeViewModelReference(this.mSocialViewModel)) {
            removePanelFrameCallback(this.mSocialViewModel);
            this.mSocialViewModel.destroy();
            this.mSocialViewModel = null;
            this.mSocialPlatformBroadcastReceiver = null;
        }
    }

    @Nullable
    public AudioManager getAudioManager() {
        return (AudioManager) getContext().getSystemService("audio");
    }

    @Override // com.oculus.panelapp.anytimeui.toast.ToastController.IToastDisplayer
    public void showNotification(StatusBarNotification statusBarNotification, Runnable runnable) {
        showToastLayer().showNotification(statusBarNotification, PackageUtil.isShellApp(this.mActivityManagerUtilsHelper.getFocusedPackage()), this.mBarView, runnable, getBgThreadExecutor());
    }

    @Override // com.oculus.panelapp.anytimeui.toast.ToastController.IToastDisplayer
    public void showCurrentNotificationAction(@Nullable StatusBarNotification statusBarNotification) {
        SystemUXRoute appForCta;
        if (statusBarNotification != null && (appForCta = ToastController.getAppForCta(statusBarNotification)) != null) {
            actionNavigate(appForCta, "");
        }
        showToastLayer().updateQuickActionsForSystemInputFocus(true);
    }

    @Override // com.oculus.panelapp.anytimeui.toast.ToastController.IToastDisplayer
    public void hideCurrentNotificationAction() {
        showToastLayer().updateQuickActionsForSystemInputFocus(false);
    }

    @Override // com.oculus.panelapp.anytimeui.toast.ToastController.IToastDisplayer
    /* renamed from: hideNotification, reason: merged with bridge method [inline-methods] */
    public void lambda$new$0$AnytimeUIAndroidPanelApp() {
        Log.v(TAG, "ToastLayer Hide requested");
        UiThreadExecutor uiThreadExecutor = getUiThreadExecutor();
        ToastLayerView toastLayerView = this.mToastLayerView;
        if (toastLayerView == null) {
            Log.v(TAG, "ToastLayer has already gone away. Nothing to hide");
            uiThreadExecutor.removeCallbacks(this.mToastLayerRemovalRunnable);
            return;
        }
        if (this.mToastController != null && toastLayerView.isCloseable() && this.mToastController.isToastControllerCloseable()) {
            Log.v(TAG, "ToastLayer is closeable");
            uiThreadExecutor.removeCallbacks(this.mToastLayerRemovalRunnable);
            destroyLayer(TOAST_LAYER);
            this.mToastLayerView = null;
            this.mToastController.doubleCheckLayerClose();
            return;
        }
        Log.v(TAG, "ToastLayer is not closeable Scheduling a retry to close the toast layer");
        getUiThreadExecutor().postDelayed(this.mToastLayerRemovalRunnable, 5000L);
    }

    @Override // com.oculus.panelapp.anytimeui.toast.ToastController.IToastDisplayer
    public void hideNotificationIfDisplaying(String str, final Runnable runnable) {
        ToastLayerView toastLayerView = this.mToastLayerView;
        if (toastLayerView == null || !toastLayerView.hideNotificationIfDisplaying(str, new Runnable() { // from class: com.oculus.panelapp.anytimeui.-$$Lambda$AnytimeUIAndroidPanelApp$eKYk_SwWyx3ucDo86GPaEMLheVQ
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$hideNotificationIfDisplaying$4$AnytimeUIAndroidPanelApp(runnable);
            }
        })) {
            Log.v(TAG, "Scheduling a toast layer close");
            getUiThreadExecutor().postDelayed(this.mToastLayerRemovalRunnable, 5000L);
        }
    }

    public /* synthetic */ void lambda$hideNotificationIfDisplaying$4$AnytimeUIAndroidPanelApp(Runnable runnable) {
        runnable.run();
        lambda$new$0$AnytimeUIAndroidPanelApp();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleActivityStateChanges() {
        Log.d(TAG, "Received ActivityStateChanges - " + this.mActivityManagerUtilsHelper.getForegroundPackage());
        this.mBarView.updateDestinationUIPaused(this.mActivityManagerUtilsHelper.getForegroundPackage());
        if (!this.mToastController.isToastControllerCloseable() && !PackageUtil.isShellApp(this.mActivityManagerUtilsHelper.getForegroundPackage())) {
            if (PackageUtil.isShellApp(this.mActivityManagerUtilsHelper.getFocusedPackage())) {
                this.mToastController.showCurrentNotificationAction();
                if (this.mToastController.isPrimarySlotFull()) {
                    this.mToastLayerView.logOculusButtonClickEvent(this.mToastController.getPrimarySlot(), true);
                }
            } else {
                this.mToastController.hideCurrentNotificationAction();
                if (this.mToastController.isPrimarySlotFull()) {
                    this.mToastLayerView.logOculusButtonClickEvent(this.mToastController.getPrimarySlot(), false);
                }
            }
        }
        PrivacyPermissionsViewModel privacyPermissionsViewModel = this.mPrivacyPermissionsViewModel;
        if (privacyPermissionsViewModel != null) {
            privacyPermissionsViewModel.handleActivityStateChanges();
        }
    }

    public void createDraggableLayer(int i, int i2, int i3, AndroidPanelLayer.ResizeBehavior resizeBehavior, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        DragUtils.createDraggableLayer(this, DragMode.Mirror, "draggable", i, i2, i3, resizeBehavior, viewCreator, layerStateListener, getPanelThemeId());
    }

    public void destroyDraggableLayer() {
        DragUtils.destroyLayer(this, "draggable");
    }

    @VisibleForTesting
    public boolean handleDragEvent(String str) {
        if (isAuiAppDragToRemoveEnabled()) {
            DragEvent dragEventFromJson = DragEvent.fromJson(str);
            BarItemDragData barItemDragData = BarItemDragData.Companion.getBarItemDragData(str);
            boolean z = false;
            if (barItemDragData != null && barItemDragData.getPackageName() != null) {
                z = !AppStateUtil.getUnremovableApps().contains(barItemDragData.getPackageName());
            }
            int i = AnonymousClass7.$SwitchMap$com$oculus$common$dragdrop$DragEventAction[dragEventFromJson.getAction().ordinal()];
            if (i == 1 || i == 2) {
                if (z) {
                    addChildLayer(DROP_LAYER, "#main", getBarViewWidth() + 140, 286, 0, getDropLayerYOffset(), 0);
                }
            } else if (i == 3 && getDynamicAppsViewModel() != null && barItemDragData != null && barItemDragData.getPackageName() != null && isInDropZone(dragEventFromJson)) {
                getDynamicAppsViewModel().removeAppFromBar(barItemDragData.getPackageName());
            }
        }
        return getDragDropManager().handleDragEvent(str);
    }

    public static boolean isInDropZone(DragEvent dragEvent) {
        DragEventLocation location = dragEvent.getLocation();
        return location != null && location.getLayer().equals(DROP_LAYER) && ((double) location.getV()) < 0.8d;
    }

    @VisibleForTesting
    public void destroyDropLayer() {
        destroyLayer(DROP_LAYER);
    }

    protected boolean handleDragStateEvent(String str) {
        if (isAuiAppDragToRemoveEnabled()) {
            int i = AnonymousClass7.$SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEvent.fromJson(str).getAction().ordinal()];
            if (i == 1 || i == 2) {
                destroyDropLayer();
            }
        }
        return getDragDropManager().handleDragStateEvent(str);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public void layerDestroy(String str) {
        super.destroyLayer(str);
    }

    @Override // com.oculus.common.dragdrop.DragDropSupport
    public DragDropManager getDragDropManager() {
        return this.mDragDropManager;
    }

    public boolean isAppDragDropEnabled() {
        return this.mIsAppDragDropEnabled;
    }

    private boolean handleShowTooltip(Scanner scanner) {
        final String strNextLine = scanner.nextLine();
        Log.i(TAG, String.format("showTooltip (configuring Android tooltip view) - %s", strNextLine));
        ensurePanelLayer(TOOLTIP_LAYER, new AndroidPanelLayer.Spec(TOOLTIP_LAYER, 0, 0, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp.6
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return AnytimeUIAndroidPanelApp.TOOLTIP_LAYER;
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                View viewInflate = LayoutInflater.from(context).inflate(R.layout.tooltip_view, (ViewGroup) null);
                if (!(viewInflate instanceof TooltipView)) {
                    throw new RuntimeException("TooltipView must be used for the tooltip layer.");
                }
                TooltipView tooltipView = (TooltipView) viewInflate;
                tooltipView.initialize(AnytimeUIAndroidPanelApp.this);
                tooltipView.configureTooltip(strNextLine);
                return tooltipView;
            }
        });
        return true;
    }

    private boolean handleHideTooltip() {
        Log.i(TAG, "hideTooltip (configuring Android tooltip view)");
        try {
            destroyLayer(TOOLTIP_LAYER);
            return true;
        } catch (Exception e) {
            Log.w(TAG, "Error trying to hide tooltip layer: " + e.getMessage());
            return true;
        }
    }

    public boolean isMemoryConstrained() {
        BarViewModel barViewModel;
        return isInOverlayMode() || ((barViewModel = this.mBarViewModel) != null && barViewModel.isPaused());
    }

    public boolean isOCShellAutomationEnabled() {
        return SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(this.mEnvironmentArgs.getOrDefault(AutomationHelpers.AUTOMATION_ENVIRONMENT_ARG, ""));
    }

    public String getOCViewerID() {
        String environmentArg = getEnvironmentArg(ENVIRONMENT_ARG_SHELL_USER_ID);
        return environmentArg == null ? "" : environmentArg;
    }

    public boolean isAppMenuEnabled() {
        return this.mIsAppMenuEnabled;
    }

    public PreferencesManager getPreferencesManager() {
        return this.mPreferencesManager;
    }

    private void markTabletAppOpenFromAuiBar(String str) {
        QplClient.getInstance().markerStart(631120622);
        QplClient.getInstance().markerAnnotation(631120622, QPL_ANNOTATION_APP_TO_OPEN, str);
        markCommonAnnotations(631120622);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase
    public void logButtonClick(ClickEventButtonId clickEventButtonId) {
        setStartMarkersForButtonFlows(clickEventButtonId);
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_aui_button_press");
        analyticsEvent.setExtra("button_id", clickEventButtonId.getTelemetryButtonId());
        analyticsEvent.setExtra("v29_aui", true);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        Log.d(TAG, "ClickEventButtonId: " + clickEventButtonId.toString());
    }

    /* renamed from: com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp$7, reason: invalid class name */
    static /* synthetic */ class AnonymousClass7 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragEventAction;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction;

        static {
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_SYSTEM_STATUS_PROFILE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_BAR_LIBRARY.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_BAR_SHARING.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_QUICK_SETTINGS_FULL_SETTINGS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_SYSTEM_STATUS_NOTIFICATIONS.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$tablet$logging$ClickEventButtonId[ClickEventButtonId.AUI_SYSTEM_STATUS_QUICK_SETTINGS.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction = new int[DragStateEventAction.values().length];
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.CANCEL.ordinal()] = 1;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragStateEventAction[DragStateEventAction.DROP.ordinal()] = 2;
            } catch (NoSuchFieldError unused8) {
            }
            $SwitchMap$com$oculus$common$dragdrop$DragEventAction = new int[DragEventAction.values().length];
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Enter.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Move.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Drop.ordinal()] = 3;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$common$dragdrop$DragEventAction[DragEventAction.Exit.ordinal()] = 4;
            } catch (NoSuchFieldError unused12) {
            }
        }
    }

    private void setStartMarkersForButtonFlows(ClickEventButtonId clickEventButtonId) {
        switch (clickEventButtonId) {
            case AUI_SYSTEM_STATUS_PROFILE:
                markTabletAppOpenFromAuiBar("profile");
                break;
            case AUI_BAR_LIBRARY:
                markTabletAppOpenFromAuiBar("library");
                break;
            case AUI_BAR_SHARING:
                markTabletAppOpenFromAuiBar(QPL_APP_VALUE_SHARING);
                break;
            case AUI_QUICK_SETTINGS_FULL_SETTINGS:
                markTabletAppOpenFromAuiBar(QPL_APP_VALUE_SETTINGS);
                break;
            case AUI_SYSTEM_STATUS_NOTIFICATIONS:
                markTabletAppOpenFromAuiBar(QPL_APP_VALUE_NOTIFICATIONS);
                break;
            case AUI_SYSTEM_STATUS_QUICK_SETTINGS:
                markTabletAppOpenFromAuiBar(QPL_APP_VALUE_QUICK_SETTINGS);
                break;
        }
    }

    public void actionNavigateFamily(Intent intent) {
        if (SecureContext.launchFamilyActivity(intent, getContext())) {
            return;
        }
        Log.e(TAG, "Could not start FOA intent " + intent.getAction());
    }

    public void actionMinimize(List<Integer> list) {
        LaunchUtil.actionMinimize(list, getCommandChannel());
    }

    public void actionMaximize(List<Integer> list) {
        LaunchUtil.actionMaximize(list, getCommandChannel());
    }

    public boolean isCopresenceEnabled() {
        return this.mIsCopresenceEnabled;
    }

    public boolean isCopresenceVersionPassing() {
        return this.mIsCopresenceVersionPassing;
    }

    public boolean isDynamicDockInOverlayEnabled() {
        return this.mIsDynamicDockInOverlayEnabled;
    }

    public boolean isAuiIAUpdateEnabled() {
        return this.mIsAuiIAUpdateEnabled;
    }

    public boolean isActiveAppIndicatorEnabled() {
        return this.misActiveAppIndicatorEnabled;
    }

    private boolean handleAppStatus(String str) {
        if (this.mDynamicAppsViewModel == null) {
            return true;
        }
        try {
            JSONArray jSONArray = (JSONArray) new JSONObject(str).get(IPC_APP_STATUS_APP_STATE);
            Log.d(TAG, "Received appStatus from VrShell: " + jSONArray);
            HashMap<String, AppPanelData> mapBuildRunningApps = this.mAppStatusUtil.buildRunningApps(this, this.mActivityManagerUtilsHelper.getForegroundPackage(), jSONArray);
            this.mBarView.updatePanelApps(mapBuildRunningApps);
            if (this.mSystemStatusViewModel != null) {
                this.mSystemStatusViewModel.updatePanelsShown(mapBuildRunningApps);
            }
            updateOnboardingTutorial(mapBuildRunningApps);
            return true;
        } catch (Exception e) {
            Log.w(TAG, "Error parsing app status from shell: ", e);
            return false;
        }
    }

    private boolean handleBarVisibilityChanged(Scanner scanner) {
        this.mBarViewVisible = scanner.nextInt() != 0;
        Log.i(TAG, "Bar visibility changed to " + this.mBarViewVisible);
        Iterator<BarVisibilityConsumer> it = this.mBarVisibilityConsumers.iterator();
        while (it.hasNext()) {
            it.next().onBarVisibilityChanged(this.mBarViewVisible);
        }
        return true;
    }

    public boolean getBarVisibility() {
        return this.mBarViewVisible;
    }

    public void addBarVisibilityConsumer(BarVisibilityConsumer barVisibilityConsumer) {
        this.mBarVisibilityConsumers.add(barVisibilityConsumer);
    }

    public void removeBarVisibilityConsumer(BarVisibilityConsumer barVisibilityConsumer) {
        this.mBarVisibilityConsumers.remove(barVisibilityConsumer);
    }

    private void updateOnboardingTutorial(HashMap<String, AppPanelData> map) {
        OnboardingTutorial onboardingTutorial = this.mOnboardingTutorial;
        if (onboardingTutorial == null || !onboardingTutorial.isActive()) {
            return;
        }
        for (Map.Entry<String, AppPanelData> entry : map.entrySet()) {
            AppPanelData value = entry.getValue();
            String key = entry.getKey();
            if (value.getHasFocusedPanels()) {
                this.mOnboardingTutorial.onAppLaunched(key);
            }
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, AndroidPanelApp.ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        return super.ensurePanelLayer(str, spec, viewCreator, layerStateListener);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.common.dragdrop.DragDropSupport
    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        super.configureLayerSurfaceGeometryBorderRadius(str, borderRadiusType, i);
    }

    @Override // com.oculus.common.panelapp.PanelAppBase, com.oculus.vrshell.panels.AndroidPanelApp
    protected KeyboardHandler createKeyboardHandler() {
        return new AnytimeUIKeyboardHandler(this);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected boolean handleGenericMessage(String str) {
        String next;
        boolean zHandleShowTooltip;
        Scanner scanner = new Scanner(str);
        try {
            next = scanner.next();
            switch (next) {
                case "tooltipShow":
                    zHandleShowTooltip = handleShowTooltip(scanner);
                    return zHandleShowTooltip;
                case "tooltipHide":
                    zHandleShowTooltip = handleHideTooltip();
                    return zHandleShowTooltip;
                case "barVisibility":
                    zHandleShowTooltip = handleBarVisibilityChanged(scanner);
                    return zHandleShowTooltip;
                case "showNotificationToast":
                    handleShowNotificationToast(str.substring(next.length() + 1));
                    return true;
                case "dismissNotificationToast":
                    handleDismissNotificationToast(str.substring(next.length() + 1));
                    return true;
                case "appStatus":
                    zHandleShowTooltip = handleAppStatus(str.substring(next.length()));
                    return zHandleShowTooltip;
                case "dragStateEvent":
                    zHandleShowTooltip = handleDragStateEvent(str.substring(next.length()));
                    return zHandleShowTooltip;
                case "objectDragEvent":
                    zHandleShowTooltip = handleDragEvent(str.substring(next.length()));
                    return zHandleShowTooltip;
                default:
                    zHandleShowTooltip = super.handleGenericMessage(str);
                    return zHandleShowTooltip;
            }
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
        String dragIPC = this.mDragDropManager.getDragIPC();
        if (dragIPC != null) {
            getCommandChannel().sendCommand(dragIPC);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }
}
