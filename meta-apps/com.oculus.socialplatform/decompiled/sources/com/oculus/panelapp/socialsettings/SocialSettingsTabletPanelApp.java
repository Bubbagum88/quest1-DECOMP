package com.oculus.panelapp.socialsettings;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.FileProvider;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.OVRAuthHelper;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.NoOpMessengerMemoryGating;
import com.oculus.common.socialtablet.navbar.NavBarType;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.socialsettings.databinding.SocialSettingsTabletMainBinding;
import com.oculus.panelapp.socialsettings.graphql.SocialSettingsGraphQL;
import com.oculus.panelapp.socialsettings.model.DeepLinkManager;
import com.oculus.panelapp.socialsettings.model.DeviceConfigProvider;
import com.oculus.panelapp.socialsettings.views.SocialSettingsView;
import com.oculus.panelapp.socialsettings.views.SocialSettingsViewModel;
import com.oculus.panelapp.socialsettings.views.SocialSettingsViewType;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2TX;
import kotlin.C34h;
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class SocialSettingsTabletPanelApp extends LifecycleAwarePanelApp implements SocialTabletPanelApp, OCEventHandler, MessengerArmadilloVersionCheckedPanelApp, OVRAuthHelper.OvrAuthTokenCallback {
    public static final String TAG = LoggingUtil.tag(SocialSettingsTabletPanelApp.class);

    @Nullable
    public OVRAuthHelper mAuthHelper;
    public final Context mContext;
    public final DeepLinkManager mDeepLinkManager;
    public final DeviceConfigProvider mDeviceConfigProvider;

    @Nullable
    public DialogManager mDialogManager;

    @Nullable
    public FBMessengerUnreadThreadsCountFetcher mFBMessengerUnreadThreadsCountFetcher;
    public final GraphQLExecutor mGraphQLExecutor;

    @Nullable
    public ImageHandler mImageHandler;
    public final boolean mIsControlBarEnabled;
    public boolean mIsMessengerAuthenticated;
    public final boolean mIsQdsEnabled;
    public boolean mIsTTILogged;

    @Nullable
    public MessengerVrLogger mMessengerVrLogger;

    @Nullable
    public OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;

    @Nullable
    public OkHttpClient mOkHttpClient;

    @Nullable
    public SocialSettingsGraphQL mSocialSettingsGraphQL;

    @Nullable
    @VisibleForTesting
    public SocialSettingsView mSocialSettingsView;

    @Nullable
    @VisibleForTesting
    public SocialSettingsViewModel mSocialSettingsViewModel;
    public SocialTabletBlendedPeopleSideNavViewModel mSocialTabletBlendedPeopleSideNavViewModel;
    public final int mTabletHeight;
    public final int mTabletWidth;

    @Nullable
    public UserAppScopedAuthHelper mUserAppScopedAuthHelper;

    private native long nativeCreateInstance(long j, long j2);

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public GraphQLExecutor getGraphQLExecutor() {
        return null;
    }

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

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mSocialSettingsView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        SocialSettingsTabletMainBinding inflate = SocialSettingsTabletMainBinding.inflate(C1Ge.A0H(context), null);
        inflate.socialSettingsSideNav.getLayoutParams().width = C1Gd.A0D(this).getDimensionPixelSize(com.oculus.socialplatform.R.dimen.people_tablet_new_user_card_view_width);
        SocialSettingsViewModel socialSettingsViewModel = new SocialSettingsViewModel(this);
        this.mSocialSettingsViewModel = socialSettingsViewModel;
        inflate.setViewModel(socialSettingsViewModel);
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = new SocialTabletBlendedPeopleSideNavViewModel(context, SocialTabletType.SETTINGS, this.mDeepLinkManager.getPanelViewType(), this.mOCChatsUnreadThreadsCountFetcher, this.mFBMessengerUnreadThreadsCountFetcher);
        this.mSocialTabletBlendedPeopleSideNavViewModel = socialTabletBlendedPeopleSideNavViewModel;
        SocialSettingsView socialSettingsView = (SocialSettingsView) inflate.mRoot;
        this.mSocialSettingsView = socialSettingsView;
        socialSettingsView.initialize(this, inflate, socialTabletBlendedPeopleSideNavViewModel, this.mGraphQLExecutor);
        this.mSocialSettingsView.onShow("");
        this.mSocialSettingsView.setVisibility(0);
        this.mDeepLinkManager.addPanelViewTypeChangeListener(new C34h() { // from class: com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp$$ExternalSyntheticLambda3
            @Override // kotlin.C34h
            public final Object invoke(Object obj) {
                return SocialSettingsTabletPanelApp.this.m949xd3f45166((NavBarType) obj);
            }
        });
        if (this.mIsTTILogged) {
            MessengerVrQplClient.getInstance(this.mContext).markerEndSuccessGated(this.mContext, 911217845);
        }
        return this.mSocialSettingsView;
    }

    private int getPanelThemeId() {
        return new OCTheme(this.mIsQdsEnabled).getThemeId(getContext());
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        SocialSettingsView socialSettingsView = this.mSocialSettingsView;
        if (socialSettingsView != null) {
            socialSettingsView.destroy();
        }
        OVRAuthHelper oVRAuthHelper = this.mAuthHelper;
        if (oVRAuthHelper != null) {
            oVRAuthHelper.removeAccessTokenListener(this);
            this.mAuthHelper.destroy();
        }
        this.mOkHttpClient.dispatcher.cancelAll();
        this.mUserAppScopedAuthHelper.destroy();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public Context getContext() {
        return this.mContext;
    }

    public DeepLinkManager getDeepLinkManager() {
        return this.mDeepLinkManager;
    }

    public DeviceConfigProvider getDeviceConfigProvider() {
        return this.mDeviceConfigProvider;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public DialogManager getDialogManager() {
        DialogManager dialogManager = this.mDialogManager;
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(dialogManager, "mDialogManager should not be null.");
        return dialogManager;
    }

    public SocialSettingsGraphQL getGraphQLHelper() {
        return this.mSocialSettingsGraphQL;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public ImageHandler getImageHandler() {
        ImageHandler imageHandler = this.mImageHandler;
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(imageHandler, "mImageHandler should not be null.");
        return imageHandler;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public MemoryGating getMemoryGating() {
        return new NoOpMessengerMemoryGating();
    }

    public boolean isControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    /* renamed from: lambda$createMainLayerView$2$com-oculus-panelapp-socialsettings-SocialSettingsTabletPanelApp, reason: not valid java name */
    public /* synthetic */ C2TX m949xd3f45166(NavBarType navBarType) {
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mSocialTabletBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.setNavBarType(navBarType);
        }
        return C2TX.A00;
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialsettings-SocialSettingsTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m950x44486703(String str) throws Exception {
        this.mGraphQLExecutor.m158x36bf4386(this.mContext, this.mOkHttpClient, str);
    }

    @Override // com.oculus.common.ocauth.OVRAuthHelper.OvrAuthTokenCallback
    public void onAccessTokenReceived(String str) {
        this.mSocialSettingsGraphQL = new SocialSettingsGraphQL(str, this.mOkHttpClient);
        SocialSettingsView socialSettingsView = this.mSocialSettingsView;
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(socialSettingsView, "mSocialSettingsView should not be null.");
        socialSettingsView.onGraphQLReady();
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        SocialSettingsView socialSettingsView = this.mSocialSettingsView;
        if (socialSettingsView != null) {
            socialSettingsView.setVisibility(4);
        }
        super.onBackground();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        this.mDeepLinkManager.update(str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        DialogManager dialogManager = this.mDialogManager;
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(dialogManager, "mDialogManager should not be null.");
        dialogManager.handleSystemDialogResult(str);
    }

    public void showMainLayer() {
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "socialsettings_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return SocialSettingsTabletPanelApp.this.createMainLayerView(context);
            }
        });
    }

    public void updateSocialSettingsViewType(SocialSettingsViewType socialSettingsViewType) {
        SocialSettingsViewModel socialSettingsViewModel = this.mSocialSettingsViewModel;
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(socialSettingsViewModel, "mSocialSettingsViewModel should not be null.");
        socialSettingsViewModel.setSelectedSetting(socialSettingsViewType);
    }

    public SocialSettingsTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        this.mContext = context;
        DeviceConfigProvider deviceConfigProvider = new DeviceConfigProvider(context);
        this.mDeviceConfigProvider = deviceConfigProvider;
        this.mDeepLinkManager = new DeepLinkManager(deviceConfigProvider.isAppSplitEnabled(), C1Gf.A0O("uri", this.mEnvironmentArgs));
        this.mIsTTILogged = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT);
        ShellFeatureSets A0c = C1Gc.A0c(this);
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        configureControlBar();
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mIsControlBarEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.SETTINGS);
        this.mDialogManager = new DialogManager();
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, A17);
        this.mUserAppScopedAuthHelper = A0N;
        this.mOCChatsUnreadThreadsCountFetcher = new OCChatsUnreadThreadsCountFetcher(graphQLExecutor);
        this.mFBMessengerUnreadThreadsCountFetcher = new FBMessengerUnreadThreadsCountFetcher(graphQLExecutor);
        C1Ge.A0w(context, A0N, graphQLExecutor, this.mOkHttpClient);
        if (new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mUserAppScopedAuthHelper).maybeShowMessengerArmadilloVersionGateDialog()) {
            return;
        }
        MessengerVrLogger logger = getLogger();
        SurfaceType surfaceType = SurfaceType.SETTINGS_INITIALIZING;
        logger.logImpression(surfaceType);
        HorizonContent.build();
        boolean isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(context);
        this.mIsMessengerAuthenticated = isMessengerAuthenticated;
        if (!isMessengerAuthenticated) {
            actionNavigate(SystemUXRoute.AUI_SOCIAL_REAUTH, "");
        }
        getLogger().logActionSuccess(ActionId.CHECK_WHETHER_MESSENGER_IS_AUTHENTICATED, ClickEventButtonId.NO_BUTTON, surfaceType);
        FBAccountManager.initialize(application);
        C1Ge.A0v(application);
        FBAuthManager.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialSettingsTabletPanelApp.this.m950x44486703((String) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialsettings.SocialSettingsTabletPanelApp$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(SocialSettingsTabletPanelApp.TAG, "Unable to query for access token.", (Throwable) obj);
            }
        });
        OVRAuthHelper oVRAuthHelper = new OVRAuthHelper(application);
        this.mAuthHelper = oVRAuthHelper;
        oVRAuthHelper.registerAccessTokenListener(this);
        this.mAuthHelper.fetchAccessToken();
        context.setTheme(getPanelThemeId());
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, this.mIsControlBarEnabled ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(context.getTheme()));
        this.mImageHandler = new ImageHandler(context);
        showMainLayer();
        getLogger().logImpression(SurfaceType.SETTINGS_INITIALIZED);
    }

    private void configureControlBar() {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(FileProvider.DISPLAYNAME_FIELD, C1Gd.A0D(this).getString(com.oculus.socialplatform.R.string.tablet_title_social_settings));
            C1Gc.A1R(this, A11);
        } catch (JSONException e) {
            throw C1Ge.A0e("Invalid control bar configuration.", e);
        }
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(SystemUXRoute systemUXRoute, String str) {
        actionNavigate(systemUXRoute.path(), str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        DialogManager dialogManager = this.mDialogManager;
        if (dialogManager != null) {
            C1Ge.A1C(dialogManager, this);
        }
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    public String getLocalUserId() {
        return C1Gd.A0q(this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        clickEventButtonId.toString();
        MessengerVrLogger logger = getLogger();
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(logger, "mMessengerVrLogger should not be null.");
        logger.logButtonClick(clickEventButtonId, surfaceType, strArr);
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
        new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mUserAppScopedAuthHelper).maybeShowMessengerArmadilloVersionGateDialog();
        boolean isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(this.mContext);
        this.mIsMessengerAuthenticated = isMessengerAuthenticated;
        if (!isMessengerAuthenticated) {
            actionNavigate(SystemUXRoute.AUI_SOCIAL_REAUTH, "");
            return;
        }
        SocialSettingsView socialSettingsView = this.mSocialSettingsView;
        if (socialSettingsView != null) {
            socialSettingsView.setVisibility(0);
        }
    }

    public void actionNavigate(String str, String str2) {
        this.mFrameCommandChannel.launch(str, str2);
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        clickEventButtonId.toString();
        MessengerVrLogger logger = getLogger();
        SocialSettingsTabletPanelApp$$ExternalSyntheticBackport0.m(logger, "mMessengerVrLogger should not be null.");
        logger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
