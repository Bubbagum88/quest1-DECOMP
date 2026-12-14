package com.oculus.panelapp.socialreauth;

import android.annotation.SuppressLint;
import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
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
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.NoOpMessengerMemoryGating;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.unifiednux.UnifiedNuxDialogManager;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.common.socialtablet.user.UnsupportedUserHelper;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.socialreauth.databinding.SocialReauthTabletMainBinding;
import com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher;
import com.oculus.panelapp.socialreauth.views.SocialReauthNuxDialogManager;
import com.oculus.panelapp.socialreauth.views.SocialReauthView;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.systemdialog.DialogManager;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC04210k0;
import kotlin.C004505l;
import kotlin.C04130js;
import kotlin.C10242av;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13M;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialReauthTabletPanelApp extends AndroidPanelApp implements SocialTabletPanelApp, OCEventHandler, MessengerArmadilloVersionCheckedPanelApp {
    public static final String FB_LINKING_ACTION = "load_messenger_reauth_tablet";
    public static final String FB_LINKING_SURFACE = "messenger_reauth_tablet";
    public static final String TAG = LoggingUtil.tag(SocialReauthTabletPanelApp.class);
    public final UserAppScopedAuthHelper mAuthHelper;
    public final AtomicReference<String> mCallbackDeeplinkUri;
    public final DialogManager mDialogManager;
    public final C04130js mDisposables;
    public ImageHandler mImageHandler;
    public boolean mInitialized;
    public boolean mIsFBLinked;
    public final boolean mIsQdsEnabled;
    public MessengerAcknowledgedFetcher mMessengerAcknowledgedFetcher;
    public MessengerVrLogger mMessengerVrLogger;

    @Nullable
    public SocialReauthNuxDialogManager mNuxDialogManager;
    public OkHttpClient mOkHttpClient;

    @Nullable
    public SocialReauthView mSocialReauthView;
    public final int mTabletHeight;
    public final int mTabletWidth;

    @Nullable
    public InterfaceC067413f mTokenDisposable;

    public static /* synthetic */ void lambda$finishInitialization$2(String str) throws Exception {
    }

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

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public UiThreadExecutor getUiThreadExecutor() {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayerView(Context context) {
        if (this.mSocialReauthView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        SocialReauthTabletMainBinding inflate = SocialReauthTabletMainBinding.inflate(C1Ge.A0H(context), null);
        SocialReauthView socialReauthView = (SocialReauthView) inflate.mRoot;
        this.mSocialReauthView = socialReauthView;
        socialReauthView.initialize(this, inflate, true);
        this.mSocialReauthView.onShow("");
        this.mSocialReauthView.setVisibility(0);
        attachDefaultKeyboardHandler(this.mSocialReauthView);
        return this.mSocialReauthView;
    }

    private int getPanelThemeId() {
        return new OCTheme(this.mIsQdsEnabled).getThemeId(getContext());
    }

    @SuppressLint({"HardwareIds"})
    private void handleNux() {
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_MESSENGER_REAUTH_REMOVAL) || MessengerVrAccountsContentProviderClient.isMessengerSignedOut()) {
            return;
        }
        if (MessengerVrAccountsContentProviderClient.hasCheckedHasAcknowledgedMessenger(getContext())) {
            maybeShowUnifiedNuxDialog();
        } else {
            MessengerVrAccountsContentProviderClient.setHasCheckedHasAcknowledgedMessenger(getContext(), true);
            this.mMessengerAcknowledgedFetcher.query(Build.SERIAL, new MessengerAcknowledgedFetcher.IsMessengerAcknowledgedSuccessCallback() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda1
                @Override // com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher.IsMessengerAcknowledgedSuccessCallback
                public final void onSuccess(boolean z) {
                    SocialReauthTabletPanelApp.this.m930xafa8f370(z);
                }
            }, new MessengerAcknowledgedFetcher.IsMessengerAcknowledgedFailureCallback() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda0
                @Override // com.oculus.panelapp.socialreauth.fetchers.MessengerAcknowledgedFetcher.IsMessengerAcknowledgedFailureCallback
                public final void onFailure(Throwable th) {
                    Log.e(SocialReauthTabletPanelApp.TAG, "Error fetching whether user has acknowledged Messenger on device", th);
                }
            });
        }
    }

    private void maybeShowNuxDialogs(boolean z) {
        SocialReauthNuxDialogManager socialReauthNuxDialogManager = this.mNuxDialogManager;
        if (socialReauthNuxDialogManager == null) {
            Context context = getContext();
            socialReauthNuxDialogManager = new SocialReauthNuxDialogManager(context, getLogger(), context.getResources(), this.mDialogManager, new SocialReauthNuxDialogManager.NavigateCallback() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda2
                @Override // com.oculus.panelapp.socialreauth.views.SocialReauthNuxDialogManager.NavigateCallback
                public final void navigate(SystemUXRoute systemUXRoute, String str) {
                    SocialReauthTabletPanelApp.this.actionNavigate(systemUXRoute, str);
                }
            });
            this.mNuxDialogManager = socialReauthNuxDialogManager;
        }
        if (socialReauthNuxDialogManager.maybeShowNuxDialog(z)) {
            return;
        }
        maybeShowUnifiedNuxDialog();
    }

    private boolean maybeShowUnifiedNuxDialog() {
        return new UnifiedNuxDialogManager(this.mDialogManager, getContext(), getLogger()).maybeShowDialog();
    }

    private void maybeSkipReauth(boolean z) {
        if (z) {
            MessengerVrAccountsContentProviderClient.setIsMessengerAuthenticated(getContext(), true);
            getLogger().logActionSuccess(ActionId.REAUTH_SKIP, ClickEventButtonId.NO_BUTTON, SurfaceType.REAUTH);
        }
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str) {
        String path;
        if (systemUXRoute == null || (path = systemUXRoute.path()) == null) {
            return;
        }
        this.mFrameCommandChannel.launch(path, str);
    }

    public void actionNavigateToSocialTablet() {
        actionNavigate(SystemUXRoute.AUI_SOCIAL_V2, this.mCallbackDeeplinkUri.getAndSet(""));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        this.mDisposables.dispose();
        SocialReauthView socialReauthView = this.mSocialReauthView;
        if (socialReauthView != null) {
            socialReauthView.destroy();
            this.mSocialReauthView = null;
        }
        FBAccountManager.destroy();
        FBAuthManager.destroy();
        this.mImageHandler.destroy();
        InterfaceC067413f interfaceC067413f = this.mTokenDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        MessengerAcknowledgedFetcher messengerAcknowledgedFetcher = this.mMessengerAcknowledgedFetcher;
        if (messengerAcknowledgedFetcher != null) {
            messengerAcknowledgedFetcher.destroy();
        }
        this.mOkHttpClient.dispatcher.cancelAll();
        UserAppScopedAuthHelper userAppScopedAuthHelper = this.mAuthHelper;
        if (userAppScopedAuthHelper != null) {
            userAppScopedAuthHelper.destroy();
        }
        SocialReauthNuxDialogManager socialReauthNuxDialogManager = this.mNuxDialogManager;
        if (socialReauthNuxDialogManager != null) {
            socialReauthNuxDialogManager.destroy();
        }
        super.destroy();
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    @VisibleForTesting
    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    public OkHttpClient getHttpClient() {
        return this.mOkHttpClient;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public ImageHandler getImageHandler() {
        return this.mImageHandler;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public MemoryGating getMemoryGating() {
        return new NoOpMessengerMemoryGating();
    }

    public UserAppScopedAuthHelper getOcAuthHelper() {
        return this.mAuthHelper;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        if (str2 == null || str2.length() == 0) {
            return;
        }
        this.mCallbackDeeplinkUri.set(str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        if (new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mAuthHelper).maybeShowMessengerArmadilloVersionGateDialog()) {
            return;
        }
        if (this.mIsFBLinked && this.mInitialized) {
            return;
        }
        C1Ge.A1E(this);
    }

    public void showMainLayer() {
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "socialreauth_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return SocialReauthTabletPanelApp.this.createMainLayerView(context);
            }
        });
    }

    public SocialReauthTabletPanelApp(Application application, final Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mCallbackDeeplinkUri = new AtomicReference<>("");
        C04130js c04130js = new C04130js();
        this.mDisposables = c04130js;
        ShellFeatureSets shellFeatureSets = new ShellFeatureSets(C1Gf.A0O(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS, this.mEnvironmentArgs));
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mIsQdsEnabled = C1Gf.A0g(shellFeatureSets, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        if (C1Gf.A0g(shellFeatureSets, ShellFeatureSets.FEATURE_SET_LOADING_STATE_V1)) {
            this.mMainLayerLoadingStateEnabled = true;
        }
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.REAUTH);
        getLogger().logImpression(SurfaceType.REAUTH_INITIALIZING);
        this.mFrameCommandChannel.sendCommand("inhibitScreenCapture");
        HorizonContent.build();
        FBAccountManager.initialize(application);
        C1Ge.A0v(application);
        context.setTheme(getPanelThemeId());
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(context.getTheme()));
        this.mImageHandler = new ImageHandler(context);
        this.mDialogManager = new DialogManager();
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, A17);
        this.mAuthHelper = A0N;
        OkHttpClient okHttpClient = this.mOkHttpClient;
        this.mMessengerAcknowledgedFetcher = new MessengerAcknowledgedFetcher(okHttpClient, A0N);
        if (new MessengerArmadilloVersionGateDialog(this, okHttpClient, A0N).maybeShowMessengerArmadilloVersionGateDialog()) {
            return;
        }
        c04130js.A1B(initializeUserAccountSupport(context).A00(C10242av.A00()).A01(new C13Q() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda3
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialReauthTabletPanelApp.this.m931x7f47aec3(context, (Boolean) obj);
            }
        }));
    }

    private void finishInitialization(Context context) {
        if (MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(context)) {
            actionNavigateToSocialTablet();
            return;
        }
        this.mTokenDisposable = FBAuthManager.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda4
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda5
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(SocialReauthTabletPanelApp.TAG, "Exception thrown while getting access token");
            }
        });
        showMainLayer();
        getLogger().logImpression(SurfaceType.REAUTH_INITIALIZED);
        handleNux();
        this.mInitialized = true;
    }

    private AbstractC04210k0<Boolean> initializeUserAccountSupport(Context context) {
        AbstractC04210k0<AccountType> maybeRedirectUnsupportedUser = getUnsupportedUserHelper(context).maybeRedirectUnsupportedUser(FB_LINKING_SURFACE, FB_LINKING_ACTION);
        SocialReauthTabletPanelApp$$ExternalSyntheticLambda6 socialReauthTabletPanelApp$$ExternalSyntheticLambda6 = new C13M() { // from class: com.oculus.panelapp.socialreauth.SocialReauthTabletPanelApp$$ExternalSyntheticLambda6
            @Override // kotlin.C13M
            public final Object apply(Object obj) {
                return Boolean.valueOf(((AccountType) obj).isSupportedBySocialPlatform);
            }
        };
        C13F.A04(socialReauthTabletPanelApp$$ExternalSyntheticLambda6, "mapper is null");
        return C12U.A02(new C004505l(maybeRedirectUnsupportedUser, socialReauthTabletPanelApp$$ExternalSyntheticLambda6));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        C1Ge.A1C(getDialogManager(), this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    @VisibleForTesting
    public UnsupportedUserHelper getUnsupportedUserHelper(Context context) {
        return new UnsupportedUserHelper(this, context, getDialogManager());
    }

    /* renamed from: lambda$handleNux$4$com-oculus-panelapp-socialreauth-SocialReauthTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m930xafa8f370(boolean z) {
        if (MessengerVrAccountsContentProviderClient.hasSeenNewUserAuthenticationDialog(getContext())) {
            return;
        }
        maybeSkipReauth(z);
        maybeShowNuxDialogs(z);
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialreauth-SocialReauthTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m931x7f47aec3(Context context, Boolean bool) throws Exception {
        this.mIsFBLinked = bool.booleanValue();
        finishInitialization(context);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        clickEventButtonId.toString();
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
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
    public void onSystemDialogResult(String str) {
        getDialogManager().handleSystemDialogResult(str);
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        clickEventButtonId.toString();
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
