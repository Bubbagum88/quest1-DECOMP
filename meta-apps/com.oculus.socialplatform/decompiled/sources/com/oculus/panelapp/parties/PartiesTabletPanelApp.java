package com.oculus.panelapp.parties;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.androidsystemproperties.AndroidSystemProperties;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.util.CommunicatorNavigationHelper;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCDropdown;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.panelapp.parties.data.PartyGraphQLManager;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainActivitiesCentricBinding;
import com.oculus.panelapp.parties.databinding.PartiesTabletMainBinding;
import com.oculus.panelapp.parties.utils.CreatePartyHandler;
import com.oculus.panelapp.parties.utils.PartyRequestHelper;
import com.oculus.panelapp.parties.views.PartiesBaseView;
import com.oculus.panelapp.parties.views.PartiesViewModel;
import com.oculus.presence.ITravelManager;
import com.oculus.presence.sdk.IServiceApiListener;
import com.oculus.presence.sdk.ServiceApiManager;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.IPresenceServiceApi;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.panelshot.PanelShotBroadcastReceiver;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.view.BaseView;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import okhttp3.OkHttpClient;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartiesTabletPanelApp extends LifecycleAwarePanelApp implements SocialTabletPanelApp {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final String ENVIRONMENT_ARG_MINIMAL_OVERLAY_VALUE = "minimal_overlay";
    public static final String ENVIRONMENT_ARG_SHELL_HOST_NAME = "_oc_shell_host";
    public static String TAG = LoggingUtil.tag(PartiesTabletPanelApp.class);
    public final DialogManager mDialogManager;

    @Nullable
    public GlideProfilePictureHelper mGlideProfilePictureHelper;
    public GraphQLExecutor mGraphQLExecutor;

    @Nullable
    public ImageHandler mImageHandler;
    public final boolean mIsCopresenceEnabled;
    public final boolean mIsCopresenceVersionPassing;
    public final boolean mIsQdsEnabled;
    public Context mLayoutContext;
    public MessengerVrLogger mMessengerVrLogger;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;

    @Nullable
    public PanelShotBroadcastReceiver mPanelShotBroadcastReceiver;

    @Nullable
    public BaseView mPartiesView;

    @Nullable
    public PartiesViewModel mPartiesViewModel;
    public PartyGraphQLManager mPartyGraphQLManager;
    public final PresenceClient mPresenceClient;
    public MessengerVrQplClient mQplClient;
    public final PartyRequestHelper mRequestHelper;
    public final ServiceApiManager mServiceApiManager;
    public final int mTabletHeight;
    public final int mTabletWidth;

    @Nullable
    public ITravelManager mTravelManager;

    public PartiesTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mDialogManager = new DialogManager();
        this.mLayoutContext = context;
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        this.mQplClient = messengerVrQplClient;
        messengerVrQplClient.markerStart(911216930);
        DeviceConfigHelper.enableDebugCache(20);
        DumpsysProxyClientService.register(context, PartiesTabletDumpService.class, PartiesTabletDumpService.DUMPSYS_PROVIDER_NAME);
        HorizonContent.build();
        ShellFeatureSets A0c = C1Gc.A0c(this);
        this.mIsCopresenceEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_COPRESENCE_V1);
        this.mIsCopresenceVersionPassing = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_COPRESENCE_VERSION_V1);
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mImageHandler = new ImageHandler(context);
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.PARTIES);
        String str = null;
        if (BuildConfig.DEBUG) {
            str = AndroidSystemProperties.getSystemPropertyString("debug.oculus.graphtier", null);
            this.mPanelShotBroadcastReceiver = new PanelShotBroadcastReceiver(context, surface, DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH, 500);
        }
        OkHttpClient buildDebugClient = !TextUtils.isEmpty(str) ? HttpClientUtil.buildDebugClient(context, 120L) : HttpClientUtil.buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        this.mOkHttpClient = buildDebugClient;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, buildDebugClient);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor(str);
        this.mGraphQLExecutor = graphQLExecutor;
        C1Ge.A0w(context, A0N, graphQLExecutor, this.mOkHttpClient);
        this.mPartyGraphQLManager = new PartyGraphQLManager(this.mGraphQLExecutor);
        PartyRequestHelper partyRequestHelper = new PartyRequestHelper(context);
        this.mRequestHelper = partyRequestHelper;
        this.mPresenceClient = new ServicePresenceClient(context);
        ServiceApiManager serviceApiManager = new ServiceApiManager(context, new IServiceApiListener() { // from class: com.oculus.panelapp.parties.PartiesTabletPanelApp.1
            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiAvailable(IPresenceServiceApi iPresenceServiceApi) {
                try {
                    PartiesTabletPanelApp.this.mTravelManager = iPresenceServiceApi.getTravelManager();
                } catch (RemoteException e) {
                    Log.e(PartiesTabletPanelApp.TAG, "error getting travel api", e);
                }
            }

            @Override // com.oculus.presence.sdk.IServiceApiListener
            public void onApiUnavailable() {
                PartiesTabletPanelApp.this.mTravelManager = null;
            }
        });
        this.mServiceApiManager = serviceApiManager;
        serviceApiManager.m971lambda$bind$0$comoculuspresencesdkServiceApiManager();
        PartiesViewModel partiesViewModel = new PartiesViewModel(context, this, this.mMessengerVrLogger, partyRequestHelper, C1Gd.A0q(this));
        this.mPartiesViewModel = partiesViewModel;
        addPanelFrameCallback(partiesViewModel);
        C1Gd.A13(context, this, C1Gd.A05(this, this.mIsQdsEnabled));
        PartiesTabletDumpService.INSTANCE.setPartiesTabletPanelApp(this);
        showMainLayer();
    }

    private native long nativeCreateInstance(long j, long j2);

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public MemoryGating getMemoryGating() {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mPartiesView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        this.mGlideProfilePictureHelper = new GlideProfilePictureHelper(context);
        boolean deviceConfig = getDeviceConfig(DeviceConfigSocialPlatformMC.ACTIVITIES_CENTRIC_PARTY_UI_ENABLED);
        LayoutInflater from = LayoutInflater.from(context);
        if (deviceConfig) {
            PartiesTabletMainActivitiesCentricBinding inflate = PartiesTabletMainActivitiesCentricBinding.inflate(from, null);
            PartiesBaseView partiesBaseView = (PartiesBaseView) inflate.mRoot;
            this.mPartiesView = partiesBaseView;
            partiesBaseView.initialize(this, inflate, C1Gc.A0K());
        } else {
            PartiesTabletMainBinding inflate2 = PartiesTabletMainBinding.inflate(from, null);
            PartiesBaseView partiesBaseView2 = (PartiesBaseView) inflate2.mRoot;
            this.mPartiesView = partiesBaseView2;
            partiesBaseView2.initialize(this, inflate2, C1Gc.A0K());
        }
        this.mPartiesView.onShow(C1Gf.A0O("uri", this.mEnvironmentArgs) == null ? "" : C1Gf.A0O("uri", this.mEnvironmentArgs));
        this.mPartiesView.setVisibility(0);
        this.mQplClient.markerPoint(911227169, "main_layer_created_parties_view_shown");
        return this.mPartiesView;
    }

    private int getPanelThemeId() {
        return C1Gd.A05(this, this.mIsQdsEnabled);
    }

    public OCDropdown createDropdown() {
        return new OCDropdown(this.mLayoutContext);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    public OCTooltip createTooltip() {
        return new OCTooltip(this.mLayoutContext);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        PanelShotBroadcastReceiver panelShotBroadcastReceiver = this.mPanelShotBroadcastReceiver;
        if (panelShotBroadcastReceiver != null) {
            panelShotBroadcastReceiver.destroy();
            this.mPanelShotBroadcastReceiver = null;
        }
        BaseView baseView = this.mPartiesView;
        if (baseView != null) {
            baseView.destroy();
            this.mPartiesView = null;
        }
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.destroy();
            this.mPartiesViewModel = null;
        }
        ImageHandler imageHandler = this.mImageHandler;
        if (imageHandler != null) {
            imageHandler.destroy();
            this.mImageHandler = null;
        }
        GraphQLExecutor graphQLExecutor = this.mGraphQLExecutor;
        if (graphQLExecutor != null) {
            graphQLExecutor.destroy();
        }
        this.mGlideProfilePictureHelper = null;
        this.mPresenceClient.close();
        this.mServiceApiManager.unbind();
        PartiesTabletDumpService.INSTANCE.clear();
        super.destroy();
    }

    public String dumpState() {
        StringBuilder A0j = AnonymousClass001.A0j("isCopresenceEnabled=");
        A0j.append(this.mIsCopresenceEnabled);
        String A0Z = AnonymousClass001.A0Z(LogCatCollector.NEWLINE, A0j);
        StringBuilder A0j2 = AnonymousClass001.A0j("isCopresenceVersionPassing=");
        A0j2.append(this.mIsCopresenceVersionPassing);
        return C03K.A05(A0Z, AnonymousClass001.A0Z(LogCatCollector.NEWLINE, A0j2));
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public GraphQLExecutor getGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public ImageHandler getImageHandler() {
        ImageHandler imageHandler = this.mImageHandler;
        if (imageHandler != null) {
            return imageHandler;
        }
        ImageHandler imageHandler2 = new ImageHandler(getContext());
        this.mImageHandler = imageHandler2;
        return imageHandler2;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    @Nullable
    public PartiesViewModel getPartiesViewModel() {
        return this.mPartiesViewModel;
    }

    public PartyGraphQLManager getPartyGraphQLManager() {
        return this.mPartyGraphQLManager;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public PresenceClient getPresenceClient() {
        return this.mPresenceClient;
    }

    public GlideProfilePictureHelper getProfilePictureHelper() {
        GlideProfilePictureHelper glideProfilePictureHelper = this.mGlideProfilePictureHelper;
        if (glideProfilePictureHelper != null) {
            return glideProfilePictureHelper;
        }
        Log.w(TAG, "getProfilePictureHelper: mGlideProfilePictureHelper is unexpectedly null.");
        GlideProfilePictureHelper glideProfilePictureHelper2 = new GlideProfilePictureHelper(getContext());
        this.mGlideProfilePictureHelper = glideProfilePictureHelper2;
        return glideProfilePictureHelper2;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public MessengerVrQplClient getQplClient() {
        return this.mQplClient;
    }

    public PartyRequestHelper getRequestHelper() {
        return this.mRequestHelper;
    }

    @Nullable
    public ITravelManager getTravelManager() {
        return this.mTravelManager;
    }

    public boolean isInOverlayMode() {
        return ENVIRONMENT_ARG_MINIMAL_OVERLAY_VALUE.equals(C1Gf.A0O(ENVIRONMENT_ARG_SHELL_HOST_NAME, this.mEnvironmentArgs));
    }

    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    public void launchApp(String str, String str2) {
        this.mFrameCommandChannel.launch(str, str2);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
    }

    public void quitApp() {
        this.mQplClient.markerEndFail(911227169, "PartiesTabletPanelApp.quitApp: social capability is not enabled");
        C1Ge.A1E(this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(SystemUXRoute systemUXRoute, String str) {
        this.mFrameCommandChannel.launch(systemUXRoute.path(), str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        C1Ge.A1C(this.mDialogManager, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    public Long getDeviceConfigLong(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return Long.valueOf(DeviceConfigHelper.getLong(getContext(), deviceConfigSocialPlatformMC));
    }

    public String getDeviceConfigString(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return DeviceConfigHelper.getString(getContext(), deviceConfigSocialPlatformMC);
    }

    public void getDeviceConfigSynchronizedAsync(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC, DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback) {
        C1Ge.A14(getDeviceBooleanCallback, deviceConfigSocialPlatformMC, this);
    }

    public String getLocalUserId() {
        return C1Gd.A0q(this);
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

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_CALL_ENABLED)) {
            CreatePartyHandler fromUri = CreatePartyHandler.fromUri(str2, getContext(), C1Gd.A0q(this));
            if (!TextUtils.isEmpty(str2) && fromUri != null) {
                actionNavigate(SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL, CommunicatorNavigationHelper.translateCreatePartyUri(Uri.parse(str2), getContext()).toString());
                return;
            }
        }
        BaseView baseView = this.mPartiesView;
        if (baseView != null) {
            baseView.onShow(str2);
        }
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.mSource = null;
            partiesViewModel.mCorrelationId = null;
        }
        if (str2 == null || str2.length() == 0) {
            return;
        }
        try {
            Uri parse = Uri.parse(str2);
            if (parse.getQueryParameterNames().contains("correlation_id")) {
                String queryParameter = parse.getQueryParameter("correlation_id");
                PartiesViewModel partiesViewModel2 = this.mPartiesViewModel;
                if (partiesViewModel2 != null) {
                    partiesViewModel2.mCorrelationId = queryParameter;
                }
            }
            if (parse.getQueryParameterNames().contains("source")) {
                String queryParameter2 = parse.getQueryParameter("source");
                PartiesViewModel partiesViewModel3 = this.mPartiesViewModel;
                if (partiesViewModel3 != null) {
                    partiesViewModel3.mSource = queryParameter2;
                }
            }
        } catch (Exception e) {
            C03K.A0K("onDeepLink: Failed to parse deeplink ", str2, e, TAG);
        }
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        super.onForeground();
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
    }

    public void showMainLayer() {
        if (CapabilitiesProviderHelper.isSystemCapabilityEnabled(getContext(), SystemCapability.SOCIAL_ALL)) {
            ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, C1Gd.A05(this, this.mIsQdsEnabled)), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.parties.PartiesTabletPanelApp.2
                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public String name() {
                    return "parties_#main";
                }

                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public View createView(Context context) {
                    PartiesTabletPanelApp partiesTabletPanelApp = PartiesTabletPanelApp.this;
                    partiesTabletPanelApp.mLayoutContext = context;
                    return partiesTabletPanelApp.createMainLayerView(context);
                }
            });
        } else {
            actionNavigate(SystemUXRoute.MVAN_SOCIAL_RESTRICTED, "");
            quitApp();
        }
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
