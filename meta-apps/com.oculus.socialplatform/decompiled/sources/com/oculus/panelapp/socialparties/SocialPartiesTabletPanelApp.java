package com.oculus.panelapp.socialparties;

import android.app.Application;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.core.content.FileProvider;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.NoOpMessengerMemoryGating;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCTooltip;
import com.oculus.panelapp.socialparties.databinding.SocialPartiesTabletMainBinding;
import com.oculus.panelapp.socialparties.fetchers.PreviousPartiesListFetcher;
import com.oculus.panelapp.socialparties.views.SocialPartiesView;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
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
import okhttp3.OkHttpClient;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPartiesTabletPanelApp extends LifecycleAwarePanelApp implements SocialTabletPanelApp, MessengerArmadilloVersionCheckedPanelApp {
    public static String TAG = LoggingUtil.tag(SocialPartiesTabletPanelApp.class);
    public final Context mContext;
    public final DialogManager mDialogManager;
    public final FBMessengerUnreadThreadsCountFetcher mFBMessengerUnreadThreadsCountFetcher;

    @Nullable
    public GlideProfilePictureHelper mGlideProfilePictureHelper;
    public final GraphQLExecutor mGraphQLExecutor;
    public final ImageHandler mImageHandler;
    public final boolean mIsControlBarEnabled;
    public final boolean mIsQdsEnabled;
    public final MessengerVrLogger mMessengerVrLogger;
    public final OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;
    public final OkHttpClient mOkHttpClient;

    @Nullable
    public SocialPartiesView mSocialPartiesView;
    public final int mTabletHeight;
    public final int mTabletWidth;

    private native long nativeCreateInstance(long j, long j2);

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
        if (this.mSocialPartiesView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        this.mGlideProfilePictureHelper = new GlideProfilePictureHelper(context);
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = new SocialTabletBlendedPeopleSideNavViewModel(context, SocialTabletType.PARTIES, this.mOCChatsUnreadThreadsCountFetcher, this.mFBMessengerUnreadThreadsCountFetcher);
        SocialPartiesTabletMainBinding inflate = SocialPartiesTabletMainBinding.inflate(C1Ge.A0H(context), null);
        SocialPartiesView socialPartiesView = (SocialPartiesView) inflate.mRoot;
        this.mSocialPartiesView = socialPartiesView;
        socialPartiesView.initialize(this, inflate, socialTabletBlendedPeopleSideNavViewModel);
        this.mSocialPartiesView.onShow("");
        this.mSocialPartiesView.setVisibility(0);
        return this.mSocialPartiesView;
    }

    private int getPanelThemeId() {
        return C1Gd.A05(this, this.mIsQdsEnabled);
    }

    private void showMainLayer() {
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, C1Gd.A05(this, this.mIsQdsEnabled)), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "socialparties_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return SocialPartiesTabletPanelApp.this.createMainLayerView(context);
            }
        });
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str) {
        String path;
        if (systemUXRoute == null || (path = systemUXRoute.path()) == null) {
            return;
        }
        this.mFrameCommandChannel.launch(path, str);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    public OCTooltip createTooltip() {
        return new OCTooltip(this.mContext);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        SocialPartiesView socialPartiesView = this.mSocialPartiesView;
        if (socialPartiesView != null) {
            socialPartiesView.destroy();
        }
        super.destroy();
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

    public boolean isControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    /* renamed from: lambda$new$0$com-oculus-panelapp-socialparties-SocialPartiesTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m925x77446977(String str) throws Exception {
        this.mGraphQLExecutor.m158x36bf4386(this.mContext, this.mOkHttpClient, str);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        SocialPartiesView socialPartiesView = this.mSocialPartiesView;
        if (socialPartiesView != null) {
            socialPartiesView.setVisibility(4);
        }
        super.onBackground();
    }

    public SocialPartiesTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        this.mDialogManager = new DialogManager();
        this.mContext = context;
        ShellFeatureSets A0c = C1Gc.A0c(this);
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        boolean A0g = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        this.mIsControlBarEnabled = A0g;
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.SOCIAL_PARTIES);
        getLogger().logImpression(SurfaceType.PARTIES_INITIALIZING);
        this.mImageHandler = new ImageHandler(context);
        context.setTheme(C1Gd.A05(this, this.mIsQdsEnabled));
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, A0g ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(getContext().getTheme()));
        configureControlBar();
        OkHttpClient A17 = C1Gc.A17();
        this.mOkHttpClient = A17;
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, A17);
        this.mOCChatsUnreadThreadsCountFetcher = new OCChatsUnreadThreadsCountFetcher(graphQLExecutor);
        this.mFBMessengerUnreadThreadsCountFetcher = new FBMessengerUnreadThreadsCountFetcher(graphQLExecutor);
        C1Ge.A0w(context, A0N, graphQLExecutor, A17);
        if (new MessengerArmadilloVersionGateDialog(this, A17, A0N).maybeShowMessengerArmadilloVersionGateDialog()) {
            return;
        }
        FBAccountManager.initialize(application);
        C1Ge.A0v(application);
        FBAuthManager.queryAccessToken().A0G(new C13Q() { // from class: com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                SocialPartiesTabletPanelApp.this.m925x77446977((String) obj);
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialparties.SocialPartiesTabletPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(SocialPartiesTabletPanelApp.TAG, "Unable to query for access token.", (Throwable) obj);
            }
        });
        getLogger().logImpression(SurfaceType.PARTIES_INITIALIZED);
        showMainLayer();
    }

    private void configureControlBar() {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(FileProvider.DISPLAYNAME_FIELD, C1Gd.A0D(this).getString(com.oculus.socialplatform.R.string.tablet_title_social_parties));
            C1Gc.A1R(this, A11);
        } catch (JSONException e) {
            throw C1Ge.A0e("Invalid control bar configuration.", e);
        }
    }

    public CoPresenceDemoUpsellVideoFetcher getCoPresenceDemoUpsellVideoFetcher() {
        return new CoPresenceDemoUpsellVideoFetcher(getGraphQLExecutor());
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    public PreviousPartiesListFetcher getPreviousPartiesListFetcher() {
        return new PreviousPartiesListFetcher(getGraphQLExecutor(), getLogger());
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
        SocialPartiesView socialPartiesView = this.mSocialPartiesView;
        if (socialPartiesView != null) {
            socialPartiesView.onShow("");
            this.mSocialPartiesView.setVisibility(0);
        }
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
