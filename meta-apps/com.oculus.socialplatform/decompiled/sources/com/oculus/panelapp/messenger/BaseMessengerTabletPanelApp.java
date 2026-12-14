package com.oculus.panelapp.messenger;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.text.TextUtils;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.FileProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.DeviceLifecycleObserver;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.integrity.IntegrityHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.NoOpMessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.memory.HardwareAccelerationToggleUtil;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.MessengerMemoryLogger;
import com.oculus.common.socialtablet.memory.NoOpMessengerMemoryGating;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.notif.SocialNotificationSender;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.magic.panelapps.sdk.PanelAppKeyInputHandlerLoader;
import com.oculus.magic.sdk.InputFrameOverride;
import com.oculus.magic.sdk.LayerType;
import com.oculus.magic.sdk.MagicIslandLoader;
import com.oculus.magic.sdk.PanelAppStreamer;
import com.oculus.magic.sdk.SystemDialogResultHandler;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.ocui.OCConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.panelapp.messenger.api.MailboxListener;
import com.oculus.panelapp.messenger.api.MessengerAPIManager;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerTabletErrorViewBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerViewBinding;
import com.oculus.panelapp.messenger.theme.MessengerTheme;
import com.oculus.panelapp.messenger.util.HardwareAccelerationToggleBroadcastReceiver;
import com.oculus.panelapp.messenger.views.MessengerView;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.smartcomms.MessengerType;
import com.oculus.smartcomms.SmartCommsNuxDialog;
import com.oculus.smartcomms.SmartCommsNuxDialogConfig;
import com.oculus.smartcomms.SmartCommsNuxPanelApp;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.socialplatform.tablet.emoji.MessengerVrEmojiUtil;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.logging.SectionTrackerEvent;
import com.oculus.tablet.panelshot.PanelShotBroadcastReceiver;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Date;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import java.util.function.Predicate;
import kotlin.C04130js;
import kotlin.C0P1;
import kotlin.C12U;
import kotlin.C13W;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class BaseMessengerTabletPanelApp extends LifecycleAwarePanelApp implements MessengerPanelApp, MessengerArmadilloVersionCheckedPanelApp, DeviceLifecycleObserver, SmartCommsNuxPanelApp, MemoryGating.MemoryPressureGateListener, SystemDialogResultHandler {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = LoggingUtil.tag(BaseMessengerTabletPanelApp.class);

    @VisibleForTesting
    public static long UNREAD_THREADS_COUNT_UPDATE_TIMEOUT = 3000;
    public final DialogManager mDialogManager;
    public final C04130js mDisposables;

    @Nullable
    public MessengerVrEmojiUtil mEmojiUtil;
    public final GraphQLExecutor mGraphQLExecutor;

    @Nullable
    public HardwareAccelerationToggleBroadcastReceiver mHardwareAccelerationToggleBroadcastReceiver;

    @Nullable
    public HardwareAccelerationToggleUtil mHardwareAccelerationToggleUtil;
    public ImageHandler mImageHandler;
    public final boolean mIsControlBarEnabled;
    public boolean mIsNetworkAvailable;
    public final boolean mIsQdsEnabled;

    @Nullable
    @VisibleForTesting
    public MailboxListener mMailboxListener;
    public MemoryGating mMemoryGating;

    @Nullable
    public MessengerMemoryLogger mMemoryLogger;
    public final MessengerAPIManager mMessengerApiManager;

    @Nullable
    public MessengerView mMessengerView;

    @Nullable
    public MessengerViewModel mMessengerViewModel;
    public MessengerVrLogger mMessengerVrLogger;
    public int mNotifiedUnreadThreadsCount;
    public long mNotifiedUnreadThreadsCountTime;

    @Nullable
    public PanelAppStreamer mPanelAppStreamer;

    @Nullable
    public PanelShotBroadcastReceiver mPanelShotBroadcastReceiver;
    public final AtomicReference<String> mPendingDeeplinkUri;

    @Nullable
    public SocialTabletBlendedPeopleSideNavViewModel mSocialTabletBlendedPeopleSideNavViewModel;
    public final int mTabletHeight;
    public final int mTabletWidth;

    @Nullable
    public MessengerTheme mTheme;

    private native long nativeCreateInstance(long j, long j2);

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public Surface configureSurface(Surface surface, String str, AndroidPanelLayer.Spec spec) {
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        return panelAppStreamer != null ? panelAppStreamer.registerLayerSurface(surface, str, Integer.valueOf(this.mTabletWidth), Integer.valueOf(this.mTabletHeight), Float.valueOf(spec.translateXInPixels), Float.valueOf(spec.translateYInPixels), null, LayerType.PANEL_APP) : surface;
    }

    public abstract String getControlBarName();

    @Nullable
    public abstract FBMessengerUnreadThreadsCountFetcher getFBMessengerUnreadThreadsCountFetcher();

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public LifecycleAwarePanelApp getLifecycleAwarePanelApp() {
        return this;
    }

    @Nullable
    public abstract OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher();

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public PresenceClient getPresenceClient() {
        return null;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public MessengerVrQplClient getQplClient() {
        return null;
    }

    public abstract SocialTabletType getSocialTabletType();

    public abstract TabletType getTelemetryTabletType();

    @Nullable
    public abstract String getUpdateUnreadThreadsCountNotificationType();

    private int getPanelThemeId() {
        return C1Gd.A05(this, this.mIsQdsEnabled);
    }

    private void initRxErrorHandler() {
        C12U.A00 = BaseMessengerTabletPanelApp$$ExternalSyntheticLambda1.INSTANCE;
    }

    private void initializeMagicIsland(Context context) {
        if (BuildConfig.ENABLE_MAGIC_ISLAND) {
            this.mPanelAppStreamer = MagicIslandLoader.getPanelAppStreamer(context, PanelAppKeyInputHandlerLoader.getPanelAppKeyInputHandler(this.mKeyboardHandler, this), this);
        }
    }

    public static /* synthetic */ void lambda$initRxErrorHandler$2(Throwable th) throws Exception {
        String str;
        String str2;
        if (th instanceof C13W) {
            str = TAG;
            str2 = "Undeliverable Exception: ";
        } else {
            Thread currentThread = Thread.currentThread();
            if (currentThread.getUncaughtExceptionHandler() != null) {
                currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
                return;
            } else {
                str = TAG;
                str2 = "RXJava error but could not find an error handler: ";
            }
        }
        C0P1.A04(str, str2, th);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str) {
        if (systemUXRoute != null) {
            this.mFrameCommandChannel.launch(systemUXRoute.path(), str);
        }
    }

    public void connectMainView(View view) {
        onNetworkAvailabilityChange(this.mIsNetworkAvailable);
        attachDefaultKeyboardHandler(view);
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_TOGGLE_HW_ACCEL)) {
            HardwareAccelerationToggleUtil hardwareAccelerationToggleUtil = new HardwareAccelerationToggleUtil(view, true);
            this.mHardwareAccelerationToggleUtil = hardwareAccelerationToggleUtil;
            this.mHardwareAccelerationToggleBroadcastReceiver = new HardwareAccelerationToggleBroadcastReceiver(this, getContext(), hardwareAccelerationToggleUtil);
        }
    }

    public View createMainLayerView(Context context) {
        if (this.mMessengerView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        View createMessengerView = createMessengerView(context);
        connectMainView(createMessengerView);
        return createMessengerView;
    }

    public View createMessengerView(Context context) {
        if (this.mMessengerApiManager.mCurrentAPI == null) {
            AnytimeTabletMessengerTabletErrorViewBinding inflate = AnytimeTabletMessengerTabletErrorViewBinding.inflate(C1Ge.A0H(context), null);
            inflate.messengerTabletErrorButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    C1Ge.A1E(BaseMessengerTabletPanelApp.this);
                }
            };
            return inflate.mRoot;
        }
        AnytimeTabletMessengerViewBinding inflate2 = AnytimeTabletMessengerViewBinding.inflate(C1Ge.A0H(context), null);
        this.mMessengerView = inflate2.messengerView;
        this.mMessengerViewModel = new MessengerViewModel(context, this.mMessengerApiManager.mCurrentAPI.getType(), this);
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = new SocialTabletBlendedPeopleSideNavViewModel(context, getSocialTabletType(), getOCChatsUnreadThreadsCountFetcher(), getFBMessengerUnreadThreadsCountFetcher());
        this.mSocialTabletBlendedPeopleSideNavViewModel = socialTabletBlendedPeopleSideNavViewModel;
        this.mMessengerView.initialize(this, inflate2, this.mMessengerViewModel, socialTabletBlendedPeopleSideNavViewModel);
        String A0O = C1Gf.A0O("uri", this.mEnvironmentArgs);
        if (!TextUtils.isEmpty(A0O)) {
            onDeepLink(context.getPackageName(), A0O);
        } else if (this.mPendingDeeplinkUri.getAndSet("") != null) {
            this.mMessengerView.onShow(this.mPendingDeeplinkUri.getAndSet(""));
        }
        this.mMessengerView.setVisibility(0);
        return inflate2.mRoot;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        MailboxListener mailboxListener = this.mMailboxListener;
        if (mailboxListener != null) {
            this.mMessengerApiManager.removeMailboxListener(mailboxListener);
        }
        PanelShotBroadcastReceiver panelShotBroadcastReceiver = this.mPanelShotBroadcastReceiver;
        if (panelShotBroadcastReceiver != null) {
            panelShotBroadcastReceiver.destroy();
            this.mPanelShotBroadcastReceiver = null;
        }
        HardwareAccelerationToggleUtil hardwareAccelerationToggleUtil = this.mHardwareAccelerationToggleUtil;
        if (hardwareAccelerationToggleUtil != null) {
            hardwareAccelerationToggleUtil.destroy();
            this.mHardwareAccelerationToggleUtil = null;
        }
        HardwareAccelerationToggleBroadcastReceiver hardwareAccelerationToggleBroadcastReceiver = this.mHardwareAccelerationToggleBroadcastReceiver;
        if (hardwareAccelerationToggleBroadcastReceiver != null) {
            hardwareAccelerationToggleBroadcastReceiver.destroy();
            this.mHardwareAccelerationToggleBroadcastReceiver = null;
        }
        FBAuthManager.destroy();
        FBAccountManager.destroy();
        MessengerView messengerView = this.mMessengerView;
        if (messengerView != null) {
            messengerView.destroy();
        }
        this.mMessengerApiManager.destroy();
        MessengerViewModel messengerViewModel = this.mMessengerViewModel;
        if (messengerViewModel != null) {
            messengerViewModel.destroy();
        }
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mSocialTabletBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.destroy();
        }
        MessengerMemoryLogger messengerMemoryLogger = this.mMemoryLogger;
        if (messengerMemoryLogger != null) {
            messengerMemoryLogger.destroy();
            this.mMemoryLogger = null;
        }
        MemoryGating memoryGating = this.mMemoryGating;
        if (memoryGating != null) {
            memoryGating.destroy();
        }
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        if (panelAppStreamer != null) {
            panelAppStreamer.destroy();
            this.mPanelAppStreamer = null;
        }
        this.mEmojiUtil = null;
        this.mImageHandler.destroy();
        this.mDisposables.dispose();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        InputFrameOverride inputFrameOverride;
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        if (panelAppStreamer != null && (inputFrameOverride = panelAppStreamer.getInputFrameOverride(str, f, f2)) != null) {
            str = inputFrameOverride.mLayerName;
            f = inputFrameOverride.mCursorX;
            f2 = inputFrameOverride.mCursorY;
            j = inputFrameOverride.mButtons;
            j2 = InputFrameOverride.GAZE_VALID_AND_INSIDE;
            f3 = inputFrameOverride.mTouchX;
            f4 = inputFrameOverride.mTouchY;
        }
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            PanelAppStreamer panelAppStreamer2 = this.mPanelAppStreamer;
            if (panelAppStreamer2 != null) {
                panelAppStreamer2.handleSystemDialogEvent(dialogIPC);
            }
            this.mFrameCommandChannel.sendCommand(dialogIPC);
        }
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public final MessengerAPIManager getAPIManager() {
        return this.mMessengerApiManager;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public MessengerVrEmojiUtil getEmojiUtil() {
        return this.mEmojiUtil;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public ImageHandler getImageHandler() {
        return this.mImageHandler;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public IntegrityHelper getIntegrityHelper() {
        return new IntegrityHelper(this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public MemoryGating getMemoryGating() {
        return this.mMemoryGating;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public MessengerView getMessengerView() {
        return this.mMessengerView;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public MessengerViewModel getMessengerViewModel() {
        return this.mMessengerViewModel;
    }

    public boolean getTestDataEnabled() {
        return AndroidSystemProperties.getSystemPropertyBoolean("debug.messengervr.use_test_data", false);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    @Nullable
    public MessengerTheme getTheme() {
        return this.mTheme;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public boolean isControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    /* renamed from: lambda$onNetworkAvailabilityChange$0$com-oculus-panelapp-messenger-BaseMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m330x58479938(boolean z) {
        MessengerView messengerView = this.mMessengerView;
        if (messengerView != null) {
            messengerView.onInternetConnectionStatusChanged(z);
        }
    }

    public void maybeShowSmartCommsNuxDialog(Context context, MessengerType messengerType) {
        new SmartCommsNuxDialog(new SmartCommsNuxDialogConfig(this, context, messengerType), context).maybeShowSmartCommsNuxDialog();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        AtomicReference<String> atomicReference;
        if (str2 == null || str2.length() == 0) {
            return;
        }
        MessengerView messengerView = this.mMessengerView;
        if (messengerView != null) {
            messengerView.onShow(str2);
            atomicReference = this.mPendingDeeplinkUri;
            str2 = "";
        } else {
            atomicReference = this.mPendingDeeplinkUri;
        }
        atomicReference.set(str2);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onDeviceMountedStateChange(boolean z) {
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        HardwareAccelerationToggleUtil hardwareAccelerationToggleUtil = this.mHardwareAccelerationToggleUtil;
        if (hardwareAccelerationToggleUtil != null) {
            hardwareAccelerationToggleUtil.setHardwareAcceleration(!z);
        }
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkAvailabilityChange(final boolean z) {
        this.mIsNetworkAvailable = z;
        UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp$$ExternalSyntheticLambda2
            @Override // java.lang.Runnable
            public final void run() {
                BaseMessengerTabletPanelApp.this.m330x58479938(z);
            }
        });
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onNetworkBlockedStateChange(boolean z) {
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onScreenStateChange(boolean z) {
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    @Override // com.oculus.common.devicelifecycle.DeviceLifecycleObserver
    public void onUserPresent() {
    }

    public BaseMessengerTabletPanelApp(Application application, final Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mDialogManager = new DialogManager();
        this.mPendingDeeplinkUri = new AtomicReference<>("");
        this.mMailboxListener = null;
        this.mNotifiedUnreadThreadsCount = 0;
        this.mNotifiedUnreadThreadsCountTime = 0L;
        this.mDisposables = new C04130js();
        initializeMagicIsland(application.getApplicationContext());
        HorizonContent.build();
        ShellFeatureSets A0c = C1Gc.A0c(this);
        configureControlBar(getControlBarName());
        FBAccountManager.initialize(application);
        C1Ge.A0v(application);
        this.mGraphQLExecutor = BuildConfig.DEBUG ? new GraphQLExecutor(AndroidSystemProperties.getSystemPropertyString("debug.oculus.graphtier", null)) : new GraphQLExecutor();
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mIsControlBarEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        if (AndroidSystemProperties.getSystemPropertyBoolean("persist.oculus.debug.socialvr.use_noop_logger", false)) {
            this.mMessengerVrLogger = new NoOpMessengerVrLogger();
        } else {
            this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, getTelemetryTabletType());
        }
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.MIVR_MEMORY_LOGGING)) {
            this.mMemoryGating = new SocialTabletMemoryGating(context);
            this.mMemoryLogger = new MessengerMemoryLogger(getContext(), this, this.mMessengerVrLogger);
            if (getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_DISABLE_HW_ACCEL_UNDER_PRESSURE)) {
                this.mMemoryGating.addListener(this);
            }
        } else {
            this.mMemoryGating = new NoOpMessengerMemoryGating();
        }
        this.mMessengerVrLogger.setMemoryGating(this.mMemoryGating);
        this.mEmojiUtil = new MessengerVrEmojiUtil();
        this.mImageHandler = new ImageHandler(context);
        MessengerAPIManager messengerAPIManager = new MessengerAPIManager(this);
        this.mMessengerApiManager = messengerAPIManager;
        context.setTheme(C1Gd.A05(this, this.mIsQdsEnabled));
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, isControlBarEnabled() ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext().getTheme()));
        if (BuildConfig.DEBUG) {
            this.mPanelShotBroadcastReceiver = new PanelShotBroadcastReceiver(context, surface, DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH, 500);
        }
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
            MailboxListener mailboxListener = new MailboxListener() { // from class: com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp.1
                @Override // com.oculus.panelapp.messenger.api.MailboxListener
                public void onMailboxUpdate(List<MessengerThread> list) {
                    int count = (int) list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp$1$$ExternalSyntheticLambda0
                        @Override // java.util.function.Predicate
                        public final boolean test(Object obj) {
                            return ((MessengerThread) obj).isUnread();
                        }
                    }).count();
                    String updateUnreadThreadsCountNotificationType = BaseMessengerTabletPanelApp.this.getUpdateUnreadThreadsCountNotificationType();
                    if (TextUtils.isEmpty(updateUnreadThreadsCountNotificationType)) {
                        return;
                    }
                    long time = new Date().getTime();
                    BaseMessengerTabletPanelApp baseMessengerTabletPanelApp = BaseMessengerTabletPanelApp.this;
                    if (count != baseMessengerTabletPanelApp.mNotifiedUnreadThreadsCount || time - baseMessengerTabletPanelApp.mNotifiedUnreadThreadsCountTime > BaseMessengerTabletPanelApp.UNREAD_THREADS_COUNT_UPDATE_TIMEOUT) {
                        SocialNotificationSender.sendMessagingUpdateUnreadThreadsCountNotification(context, updateUnreadThreadsCountNotificationType, count);
                        BaseMessengerTabletPanelApp baseMessengerTabletPanelApp2 = BaseMessengerTabletPanelApp.this;
                        baseMessengerTabletPanelApp2.mNotifiedUnreadThreadsCount = count;
                        baseMessengerTabletPanelApp2.mNotifiedUnreadThreadsCountTime = time;
                    }
                }
            };
            this.mMailboxListener = mailboxListener;
            messengerAPIManager.registerMailboxListener(mailboxListener);
        }
        C12U.A00 = BaseMessengerTabletPanelApp$$ExternalSyntheticLambda1.INSTANCE;
    }

    private void configureControlBar(String str) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(FileProvider.DISPLAYNAME_FIELD, str);
            C1Gc.A1R(this, A11);
        } catch (JSONException e) {
            throw C1Ge.A0e("Invalid control bar configuration.", e);
        }
    }

    private void socialCapabilityGating() {
        if (CapabilitiesProviderHelper.isSystemCapabilityEnabled(getContext(), SystemCapability.SOCIAL_ALL)) {
            return;
        }
        actionNavigate(SystemUXRoute.MVAN_SOCIAL_RESTRICTED, "");
        C1Ge.A1E(this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public long getDeviceConfigLong(DeviceConfigMC deviceConfigMC) {
        return DeviceConfigHelper.getLong(getContext(), deviceConfigMC);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public String getLocalUserId() {
        return C1Gd.A0q(this);
    }

    @Override // com.oculus.magic.sdk.SystemDialogResultHandler
    public void handleSystemDialogResult(String str) {
        onSystemDialogResult(str);
    }

    /* renamed from: lambda$createMessengerView$1$com-oculus-panelapp-messenger-BaseMessengerTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m329xfb0f541b(View view) {
        C1Ge.A1E(this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        clickEventButtonId.toString();
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public void logSectionEntry(SectionTrackerEvent sectionTrackerEvent) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vrshell_aui_section_entry");
        analyticsEvent.setExtra("section_id", sectionTrackerEvent.getTelemetrySectionId());
        this.mMessengerVrLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        C1Ge.A1G(this);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        C1Ge.A1F(this);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        C1Gd.A1K(this);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        socialCapabilityGating();
    }

    public void quitApp() {
        C1Ge.A1E(this);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        super.setLayerSize(androidPanelLayer, i, i2);
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        if (panelAppStreamer != null) {
            panelAppStreamer.setLayerSize(androidPanelLayer.mSpec.name, i, i2);
        }
    }

    public void showMainLayer() {
        socialCapabilityGating();
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, C1Gd.A05(this, this.mIsQdsEnabled)), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.messenger.BaseMessengerTabletPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "messenger_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return BaseMessengerTabletPanelApp.this.createMainLayerView(context);
            }
        });
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp
    public void actionNavigate(String str) {
        this.mFrameCommandChannel.launch(str);
    }

    @Override // com.oculus.panelapp.messenger.MessengerPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        clickEventButtonId.toString();
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
