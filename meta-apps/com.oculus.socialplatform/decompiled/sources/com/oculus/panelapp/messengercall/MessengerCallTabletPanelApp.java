package com.oculus.panelapp.messengercall;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.os.Looper;
import android.text.TextUtils;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.infer.annotation.Cleanup;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.NoOpMessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.messengercall.data.GraphQlManager;
import com.oculus.panelapp.messengercall.data.MessengerCallManager;
import com.oculus.panelapp.messengercall.interfaces.ICallActions;
import com.oculus.panelapp.messengercall.interfaces.ICallFeatureToggleConfig;
import com.oculus.panelapp.messengercall.interfaces.IGraphQlProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallDataProvider;
import com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp;
import com.oculus.panelapp.messengercall.interfaces.IParticipantActions;
import com.oculus.panelapp.messengercall.service.RingBackHandler;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.messengercall.util.FBCallActions;
import com.oculus.panelapp.messengercall.util.FBCallFeatureToggleConfig;
import com.oculus.panelapp.messengercall.util.NotificationIconCreator;
import com.oculus.panelapp.messengercall.views.MessengerCallMainView;
import com.oculus.panelapp.messengercall.views.StartCallScheduler;
import com.oculus.panelapp.messengercall.views.databinding.MessengerCallMainViewBinding;
import com.oculus.panelapp.messengercall.views.roster.FBParticipantActions;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.systemdialog.DialogManager;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C13G;
import kotlin.C13L;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

/* loaded from: classes2.dex */
public class MessengerCallTabletPanelApp extends LifecycleAwarePanelApp implements IMessengerCallPanelApp {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String TAG = LoggingUtil.tag(MessengerCallTabletPanelApp.class);
    public final ICallFeatureToggleConfig mCallFeatureToggleConfig;

    @Nullable
    public String mDeeplinkUriToShow;
    public final DialogManager mDialogManager;
    public GraphQLExecutor mGraphQLExecutor;
    public GraphQlManager mGraphQlManager;
    public NotificationIconCreator mIconCreator;
    public ImageHandler mImageHandler;
    public final boolean mIsPanelAdaptabilityEnabled;
    public boolean mIsPanelDestroyed;
    public final boolean mIsQdsEnabled;

    @Nullable
    public MessengerCallMainView mMessengerCallMainView;

    @Nullable
    public MessengerCallManager mMessengerCallManager;
    public MessengerVrLogger mMessengerVrLogger;

    @Nullable
    public MessengerVrQplClient mMessengerVrQplClient;

    @Nullable
    public InterfaceC067413f mNetworkAvailabilityDisposable;

    @Nullable
    public UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;
    public boolean mPassesCallLoggingGK;
    public final PresenceClient mPresenceClient;
    public int mTabletHeight;
    public int mTabletWidth;
    public InterfaceC067413f mTokenDisposable;

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context, IMessengerCallDataProvider iMessengerCallDataProvider) {
        if (this.mMessengerCallMainView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        MessengerCallMainViewBinding inflate = MessengerCallMainViewBinding.inflate(C1Ge.A0H(context), null);
        MessengerCallMainView messengerCallMainView = (MessengerCallMainView) inflate.mRoot;
        this.mMessengerCallMainView = messengerCallMainView;
        messengerCallMainView.initialize(this, iMessengerCallDataProvider, inflate, new StartCallScheduler(), new CallNotificationHelper(getContext(), this.mIconCreator));
        attachDefaultKeyboardHandler(this.mMessengerCallMainView);
        iMessengerCallDataProvider.registerActiveCallChangedCallback(new RingBackHandler(getContext()));
        String str = this.mDeeplinkUriToShow;
        if (str != null) {
            this.mMessengerCallMainView.onShow(str);
            this.mDeeplinkUriToShow = null;
        } else if (this.mIsPanelAdaptabilityEnabled) {
            this.mMessengerCallMainView.onShow(C1Gf.A0O("uri", this.mEnvironmentArgs));
        }
        this.mMessengerCallMainView.setVisibility(0);
        return this.mMessengerCallMainView;
    }

    private native long nativeCreateInstance(long j, long j2);

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    @Cleanup
    public void destroy() {
        this.mIsPanelDestroyed = true;
        MessengerCallMainView messengerCallMainView = this.mMessengerCallMainView;
        if (messengerCallMainView != null) {
            messengerCallMainView.destroy();
        }
        MessengerCallManager messengerCallManager = this.mMessengerCallManager;
        if (messengerCallManager != null) {
            messengerCallManager.destroy();
        }
        this.mTokenDisposable.dispose();
        this.mGraphQlManager.destroy();
        this.mGraphQlManager = null;
        this.mMessengerVrQplClient = null;
        InterfaceC067413f interfaceC067413f = this.mNetworkAvailabilityDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        OkHttpClient okHttpClient = this.mOkHttpClient;
        if (okHttpClient != null) {
            okHttpClient.dispatcher.cancelAll();
        }
        FBAuthManager.destroy();
        this.mIconCreator.destroy();
        this.mGraphQLExecutor.destroy();
        super.destroy();
    }

    private int getPanelThemeId() {
        return C1Gd.A05(this, this.mIsQdsEnabled);
    }

    private void initializeCallPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mPassesCallLoggingGK = getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_CALLING_UX_LOGGING);
        this.mOcAuthHelper = C1Ge.A0N(application, this.mOkHttpClient);
        this.mNetworkAvailabilityDisposable = C1Gc.A0g(RxNetworkAvailabilityObservable.create(context).A0J(new C13L() { // from class: com.oculus.panelapp.messengercall.MessengerCallTabletPanelApp$$ExternalSyntheticLambda2
            @Override // kotlin.C13L
            public final boolean test(Object obj) {
                return AnonymousClass001.A1Y(obj);
            }
        }).A0N()).A0G(new C13Q() { // from class: com.oculus.panelapp.messengercall.MessengerCallTabletPanelApp$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerCallTabletPanelApp.this.m537xd921a151((Boolean) obj);
            }
        }, C13G.A02);
        C1Ge.A0v(application);
        this.mTokenDisposable = this.mGraphQLExecutor.initializeFbExecutorAsync(context, this.mOkHttpClient, FBAuthManager.queryAccessToken().A0B(new C13Q() { // from class: com.oculus.panelapp.messengercall.MessengerCallTabletPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                MessengerCallTabletPanelApp.this.m538xccb12592((Throwable) obj);
            }
        }));
        C1Ge.A0w(context, this.mOcAuthHelper, this.mGraphQLExecutor, this.mOkHttpClient);
        this.mGraphQlManager.setPassesCallLoggingGK(this.mPassesCallLoggingGK);
        MessengerCallManager messengerCallManager = new MessengerCallManager(HyperspaceClient.acquireInstance(context, false), this, this.mGraphQlManager, 0);
        this.mMessengerCallManager = messengerCallManager;
        messengerCallManager.mIsTravelEnabled = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MESSENGER_VR_ENABLE_CALLING_TRAVEL_FEATURES);
        this.mMessengerCallManager.mPassesE2eeGK = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MESSENGER_VR_ARMADILLO_ONE_ON_ONE_CALL_ENABLED);
        C1Gd.A13(context, this, C1Gd.A05(this, this.mIsQdsEnabled));
        showMainLayer(this.mMessengerCallManager);
    }

    private void showMainLayer(final IMessengerCallDataProvider iMessengerCallDataProvider) {
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, C1Gd.A05(this, this.mIsQdsEnabled)), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.messengercall.MessengerCallTabletPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "messengercall_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return MessengerCallTabletPanelApp.this.createMainLayerView(context, iMessengerCallDataProvider);
            }
        });
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void actionNavigate(@Nullable String str, @Nullable String str2) {
        if (str == null) {
            str = SystemUXRoute.AUI_TABLET_NONE.path();
        }
        if (!this.mIsPanelAdaptabilityEnabled || !str.equals(SystemUXRoute.AUI_TABLET_NONE.path())) {
            this.mFrameCommandChannel.launch(str, str2);
        }
        if (this.mIsPanelAdaptabilityEnabled) {
            quitAndHide();
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public ICallActions getCallActions() {
        return new FBCallActions(this);
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public ICallFeatureToggleConfig getFeatureToggleConfig() {
        return this.mCallFeatureToggleConfig;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public IGraphQlProvider getGraphQlProvider() {
        return this.mGraphQlManager;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public ImageHandler getImageHandler() {
        return this.mImageHandler;
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return !this.mPassesCallLoggingGK ? new NoOpMessengerVrLogger() : this.mMessengerVrLogger;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public PresenceClient getPresenceClient() {
        return this.mPresenceClient;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    @Nullable
    public MessengerVrQplClient getQplClient() {
        if (this.mPassesCallLoggingGK) {
            return this.mMessengerVrQplClient;
        }
        return null;
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    /* renamed from: lambda$initializeCallPanelApp$1$com-oculus-panelapp-messengercall-MessengerCallTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m537xd921a151(Boolean bool) throws Exception {
        new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mOcAuthHelper).maybeShowMessengerArmadilloVersionGateDialog();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        MessengerCallMainView messengerCallMainView = this.mMessengerCallMainView;
        if (messengerCallMainView != null) {
            messengerCallMainView.onHide();
        }
        super.onBackground();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        if (str2 == null || str2.length() == 0) {
            return;
        }
        MessengerCallMainView messengerCallMainView = this.mMessengerCallMainView;
        if (messengerCallMainView == null) {
            this.mDeeplinkUriToShow = str2;
        } else {
            messengerCallMainView.onShow(str2);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    public MessengerCallTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mCallFeatureToggleConfig = new FBCallFeatureToggleConfig();
        this.mDialogManager = new DialogManager();
        DeviceConfigHelper.enableDebugCache(10);
        DumpsysProxyClientService.register(context, MessengerCallTabletDumpService.class, MessengerCallTabletDumpService.DUMPSYS_PROVIDER_NAME);
        ShellFeatureSets A0c = C1Gc.A0c(this);
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.MESSENGER_CALL);
        this.mMessengerVrQplClient = MessengerVrQplClient.getInstance(context);
        this.mImageHandler = new ImageHandler(context);
        this.mIconCreator = new NotificationIconCreator(context, null);
        String systemPropertyString = BuildConfig.DEBUG ? AndroidSystemProperties.getSystemPropertyString("debug.oculus.graphtier", null) : null;
        this.mOkHttpClient = !TextUtils.isEmpty(systemPropertyString) ? HttpClientUtil.buildDebugClient(context, 120L) : HttpClientUtil.buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor(systemPropertyString);
        this.mGraphQLExecutor = graphQLExecutor;
        this.mGraphQlManager = new GraphQlManager(this.mMessengerVrQplClient, graphQLExecutor);
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mIsPanelAdaptabilityEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_SHELL_PANEL_ADAPTABILITY_V1);
        this.mIsPanelDestroyed = false;
        this.mPresenceClient = new ServicePresenceClient(context);
        initializeCallPanelApp(application, context, surface, map, bundle);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        C1Ge.A1C(this.mDialogManager, this);
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    public void getDeviceConfigSynchronizedAsync(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC, DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback) {
        C1Ge.A14(getDeviceBooleanCallback, deviceConfigSocialPlatformMC, this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public IParticipantActions getParticipantActions() {
        return new FBParticipantActions(getContext(), this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public String getViewerOculusId() {
        return C1Gd.A0q(this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public boolean isPanelDestroyed() {
        return Looper.getMainLooper().isCurrentThread() && this.mIsPanelDestroyed;
    }

    /* renamed from: lambda$initializeCallPanelApp$2$com-oculus-panelapp-messengercall-MessengerCallTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m538xccb12592(Throwable th) throws Exception {
        MessengerVrLogger logger = getLogger();
        ActionId actionId = ActionId.GET_FB_USER_CREDENTIALS;
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.NO_BUTTON;
        SurfaceType surfaceType = SurfaceType.GENERAL_GRAPHQL_ERROR;
        String str = TAG;
        logger.logActionFailure(actionId, clickEventButtonId, surfaceType, C03K.A05("Error fetching FB user or access token for ", str));
        C0P1.A04(str, "Error generating FB access token", th);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void logActionFailure(ActionId actionId, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String str) {
        getLogger().logActionFailure(actionId, clickEventButtonId, surfaceType, str);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void logActionSuccess(ActionId actionId, ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        getLogger().logActionSuccess(actionId, clickEventButtonId, surfaceType);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        getLogger().logButtonClick(clickEventButtonId, surfaceType);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void markerEndCancel(int i) {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerEndCancel(i);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void markerEndFail(int i) {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerEndFail(i);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void markerEndSuccess(int i) {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerEndSuccess(i);
        }
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void markerPoint(int i, String str) {
        MessengerVrQplClient qplClient = getQplClient();
        if (qplClient != null) {
            qplClient.markerPoint(i, str);
        }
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

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void quitAndHide() {
        C1Ge.A1E(this);
    }

    @Override // com.oculus.panelapp.messengercall.interfaces.IMessengerCallPanelApp
    public void actionNavigate(String str) {
        if (str != null) {
            this.mFrameCommandChannel.launch(str);
        }
        if (this.mIsPanelAdaptabilityEnabled) {
            quitAndHide();
        }
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str) {
        String str2;
        if (systemUXRoute != null) {
            str2 = systemUXRoute.path();
        } else {
            str2 = null;
        }
        actionNavigate(str2, str);
    }
}
