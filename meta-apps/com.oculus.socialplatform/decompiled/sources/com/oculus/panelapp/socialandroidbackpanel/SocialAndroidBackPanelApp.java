package com.oculus.panelapp.socialandroidbackpanel;

import android.app.Application;
import android.content.Context;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.fbauth.FBAuthManager;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.TabletType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocauth.UserAppScopedAuthHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fbauth.FBAccountManager;
import com.oculus.common.socialtablet.fbauth.FBUser;
import com.oculus.common.socialtablet.util.CommunicatorNavigationHelper;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.ocui.OCTheme;
import com.oculus.os.DumpsysProxyClientService;
import com.oculus.os.MemoryUtils;
import com.oculus.os.Version;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesBaseViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CallDeviceTransferViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.CreatePartyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationGatingViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.FacebookBlockDialogBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.JoinPartyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MessengerIntegrityDialogBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.MultiplayerErrorViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyBlockBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyDebugViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyFeedbackMainViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyInviteViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyPrivacyViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.RejoinViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.UpdateCallDestinationViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.graphql.SocialUserRequestFactory;
import com.oculus.panelapp.socialandroidbackpanel.integrity.MessengerIntegrityDialog;
import com.oculus.panelapp.socialandroidbackpanel.integrity.block.FacebookBlockDialog;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialOverlayPanelViewType;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView;
import com.oculus.panelapp.socialandroidbackpanel.views.call_device_transfer.CallDeviceTransferView;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyRequestFactory;
import com.oculus.panelapp.socialandroidbackpanel.views.create_party.CreatePartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_gating.DestinationGatingView;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyRequestFactory;
import com.oculus.panelapp.socialandroidbackpanel.views.join_party.JoinPartyView;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import com.oculus.panelapp.socialandroidbackpanel.views.multiplayer_error.MultiplayerErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_debug.PartyDebugView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_invite.PartyInviteView;
import com.oculus.panelapp.socialandroidbackpanel.views.party_privacy.PartyPrivacyView;
import com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView;
import com.oculus.panelapp.socialandroidbackpanel.views.update_call_destination.UpdateCallDestinationView;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.util.constants.OculusConstants;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.KeyboardHandler;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C10482ji;
import kotlin.C13Q;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C3xa;
import kotlin.InterfaceC067413f;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialAndroidBackPanelApp extends LifecycleAwarePanelApp implements ISocialAndroidBackPanelApp {
    public static final int ROSTER_INVITE_DIALOG_HEIGHT_V2 = 670;
    public static final int ROSTER_INVITE_DIALOG_WIDTH_V2 = 525;
    public static final String TAG = LoggingUtil.tag(SocialAndroidBackPanelApp.class);
    public int MAIN_LAYER_HEIGHT;
    public final int MAIN_LAYER_HEIGHT_QDS;
    public int MAIN_LAYER_WIDTH;
    public final int MAIN_LAYER_WIDTH_QDS;
    public final Application mApplication;

    @Nullable
    @VisibleForTesting
    public SocialAndroidBackPanelView mCurrentView;

    @Nullable
    @VisibleForTesting
    public SocialOverlayPanelViewType mCurrentViewType;

    @Nullable
    public GlideProfilePictureHelper mGlideProfilePictureHelper;
    public GraphQLExecutor mGraphQLExecutor;
    public GraphQLService mGraphQLService;
    public ImageHandler mImageHandler;
    public final boolean mIsQdsEnabled;
    public MessengerVrLogger mMessengerVrLogger;
    public final UserAppScopedAuthHelper mOcAuthHelper;
    public final OkHttpClient mOkHttpClient;
    public PresenceClient mPresenceClient;

    @Nullable
    public MessengerVrQplClient mQplClient;

    @Nullable
    public InterfaceC067413f mQueryUserDisposable;

    @Nullable
    public Presence mViewerPresence;

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public SocialAndroidBackPanelView createMainLayerView(Context context, SocialOverlayPanelViewType socialOverlayPanelViewType, String str) {
        destroyCurrentView();
        this.mGlideProfilePictureHelper = new GlideProfilePictureHelper(context);
        switch (socialOverlayPanelViewType.ordinal()) {
            case 0:
                JoinPartyViewBinding inflate = JoinPartyViewBinding.inflate(C1Ge.A0H(context), null);
                JoinPartyView joinPartyView = (JoinPartyView) inflate.mRoot;
                LoadingContainer wrap = LoadingContainer.wrap(joinPartyView, this);
                joinPartyView.initialize(this, inflate, new JoinPartyRequestFactory(context), wrap);
                joinPartyView.onShow(str);
                wrap.waitFor(joinPartyView.getObservablesForLoading());
                return wrap;
            case 1:
                PartyDebugViewBinding inflate2 = PartyDebugViewBinding.inflate(C1Ge.A0H(context), null);
                PartyDebugView partyDebugView = (PartyDebugView) inflate2.mRoot;
                LoadingContainer wrap2 = LoadingContainer.wrap(partyDebugView, this);
                partyDebugView.initialize(this, (C3xa) inflate2);
                partyDebugView.onShow(str);
                wrap2.waitFor(inflate2.mPartyDebugViewModel);
                return wrap2;
            case 2:
                PartyPrivacyViewBinding inflate3 = PartyPrivacyViewBinding.inflate(C1Ge.A0H(context), null);
                PartyPrivacyView partyPrivacyView = (PartyPrivacyView) inflate3.mRoot;
                LoadingContainer wrap3 = LoadingContainer.wrap(partyPrivacyView, this);
                partyPrivacyView.initialize(this, inflate3, wrap3);
                partyPrivacyView.onShow(str);
                wrap3.waitFor(inflate3.mPartyPrivacyViewModel);
                return wrap3;
            case 3:
                ApplicationInvitesBaseViewBinding inflate4 = ApplicationInvitesBaseViewBinding.inflate(C1Ge.A0H(context), null);
                ApplicationInvitesView applicationInvitesView = (ApplicationInvitesView) inflate4.mRoot;
                LoadingContainer wrap4 = LoadingContainer.wrap(applicationInvitesView, this);
                applicationInvitesView.initialize(this, inflate4, wrap4, getFrescoProfilePictureHelper(), str);
                return wrap4;
            case 4:
                FacebookBlockDialogBinding inflate5 = FacebookBlockDialogBinding.inflate(C1Ge.A0H(context), null);
                FacebookBlockDialog facebookBlockDialog = (FacebookBlockDialog) inflate5.mRoot;
                facebookBlockDialog.initialize(this.mApplication, this, inflate5, new UnifiedMessengerVrLogger(getContext(), TabletType.DIALOG), str);
                return facebookBlockDialog;
            case 5:
                CreatePartyViewBinding inflate6 = CreatePartyViewBinding.inflate(C1Ge.A0H(context), null);
                CreatePartyView createPartyView = (CreatePartyView) inflate6.mRoot;
                LoadingContainer wrap5 = LoadingContainer.wrap(createPartyView, this);
                createPartyView.initialize(this, inflate6, new CreatePartyRequestFactory(context), new SocialUserRequestFactory(context), wrap5, str);
                wrap5.waitFor(createPartyView.getObservablesForLoading());
                return wrap5;
            case 6:
                MessengerIntegrityDialogBinding inflate7 = MessengerIntegrityDialogBinding.inflate(C1Ge.A0H(context), null);
                MessengerIntegrityDialog messengerIntegrityDialog = (MessengerIntegrityDialog) inflate7.mRoot;
                messengerIntegrityDialog.initialize(this.mApplication, this, inflate7, new UnifiedMessengerVrLogger(getContext(), TabletType.DIALOG), str);
                return messengerIntegrityDialog;
            case 7:
                MultiplayerErrorViewBinding inflate8 = MultiplayerErrorViewBinding.inflate(C1Ge.A0H(context), null);
                MultiplayerErrorView multiplayerErrorView = (MultiplayerErrorView) inflate8.mRoot;
                LoadingContainer wrap6 = LoadingContainer.wrap(multiplayerErrorView, this);
                multiplayerErrorView.initialize(this, inflate8, wrap6, str);
                return wrap6;
            case 8:
                DestinationGatingViewBinding inflate9 = DestinationGatingViewBinding.inflate(C1Ge.A0H(context), null);
                DestinationGatingView destinationGatingView = (DestinationGatingView) inflate9.mRoot;
                LoadingContainer wrap7 = LoadingContainer.wrap(destinationGatingView, this);
                destinationGatingView.initialize(this, inflate9, wrap7, str);
                return wrap7;
            case 9:
                RejoinViewBinding inflate10 = RejoinViewBinding.inflate(C1Ge.A0H(context), null);
                RejoinView rejoinView = (RejoinView) inflate10.mRoot;
                LoadingContainer wrap8 = LoadingContainer.wrap(rejoinView, this);
                rejoinView.initialize(this, inflate10, wrap8, str);
                return wrap8;
            case 10:
                UpdateCallDestinationViewBinding inflate11 = UpdateCallDestinationViewBinding.inflate(C1Ge.A0H(context), null);
                UpdateCallDestinationView updateCallDestinationView = (UpdateCallDestinationView) inflate11.mRoot;
                LoadingContainer wrap9 = LoadingContainer.wrap(updateCallDestinationView, this);
                try {
                    updateCallDestinationView.initialize(this, inflate11, str);
                    return wrap9;
                } catch (IllegalArgumentException e) {
                    Log.e(TAG, "Update call destination arguments are not valid", e);
                    return null;
                }
            case 11:
                PartyInviteViewBinding inflate12 = PartyInviteViewBinding.inflate(C1Ge.A0H(context), null);
                PartyInviteView partyInviteView = (PartyInviteView) inflate12.mRoot;
                LoadingContainer wrap10 = LoadingContainer.wrap(partyInviteView, this);
                partyInviteView.initialize(this, inflate12, wrap10, str);
                partyInviteView.onShow(str);
                return wrap10;
            case 12:
                PartyFeedbackMainViewBinding inflate13 = PartyFeedbackMainViewBinding.inflate(C1Ge.A0H(context), null);
                PartyFeedbackView partyFeedbackView = (PartyFeedbackView) inflate13.mRoot;
                LoadingContainer wrap11 = LoadingContainer.wrap(partyFeedbackView, this);
                partyFeedbackView.initialize(this, inflate13, wrap11, str);
                return wrap11;
            case 13:
                CallDeviceTransferViewBinding inflate14 = CallDeviceTransferViewBinding.inflate(C1Ge.A0H(context), null);
                CallDeviceTransferView callDeviceTransferView = (CallDeviceTransferView) inflate14.mRoot;
                LoadingContainer wrap12 = LoadingContainer.wrap(callDeviceTransferView, this);
                callDeviceTransferView.initialize(this, inflate14, wrap12, str);
                return wrap12;
            case 14:
                PartyBlockBinding inflate15 = PartyBlockBinding.inflate(C1Ge.A0H(context), null);
                PartyBlockView partyBlockView = (PartyBlockView) inflate15.mRoot;
                LoadingContainer wrap13 = LoadingContainer.wrap(partyBlockView, this);
                partyBlockView.initialize(this, inflate15, wrap13);
                partyBlockView.onShow(str);
                return wrap13;
            default:
                return null;
        }
    }

    private native long nativeCreateInstance(long j, long j2);

    public void closeDialog() {
    }

    public synchronized FrescoProfilePictureHelper getFrescoProfilePictureHelper() {
        return new FrescoProfilePictureHelper(getContext());
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$SocialOverlayPanelViewType;

        static {
            int[] iArr = new int[SocialOverlayPanelViewType.values().length];
            $SwitchMap$com$oculus$panelapp$socialandroidbackpanel$views$SocialOverlayPanelViewType = iArr;
            try {
                iArr[SocialOverlayPanelViewType.APPLICATION_INVITES.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialOverlayPanelViewType.REJOIN.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialOverlayPanelViewType.MULTIPLAYER_ERROR.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[SocialOverlayPanelViewType.CREATE_PARTY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[SocialOverlayPanelViewType.MESSENGER_INTEGRITY.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[SocialOverlayPanelViewType.FACEBOOK_BLOCK.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[SocialOverlayPanelViewType.JOIN_PARTY.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_DEBUG.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_PRIVACY.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_INVITE.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                iArr[SocialOverlayPanelViewType.DESTINATION_GATING.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                iArr[SocialOverlayPanelViewType.UPDATE_CALL_DESTINATION.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_FEEDBACK.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                iArr[SocialOverlayPanelViewType.CALL_DEVICE_TRANSFER.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                iArr[SocialOverlayPanelViewType.PARTY_BLOCK.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
        }
    }

    private AndroidPanelLayer.Spec getMainLayerSpec() {
        int i = this.MAIN_LAYER_WIDTH;
        int i2 = this.MAIN_LAYER_HEIGHT;
        return new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, i, i2, i2 == 0 ? AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT : AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, getPanelThemeId());
    }

    private int getPanelThemeId() {
        return new OCTheme(this.mIsQdsEnabled).getThemeId(getContext());
    }

    private SocialOverlayPanelViewType getViewType(@Nullable String str) {
        if (str == null || Uri.parse(str).getLastPathSegment() == null) {
            Log.w(TAG, C03K.A05("null or invalid uri:", str));
            return SocialOverlayPanelViewType.UNKNOWN;
        }
        try {
            return SocialOverlayPanelViewType.fromString(Uri.parse(str).getLastPathSegment());
        } catch (Exception e) {
            C03K.A0K("Error parsing uri: ", str, e, TAG);
            return SocialOverlayPanelViewType.UNKNOWN;
        }
    }

    public static /* synthetic */ void lambda$new$0(FBUser fBUser) throws Exception {
    }

    private boolean perhapsRedirectFlow(String str, SocialOverlayPanelViewType socialOverlayPanelViewType) {
        if (!isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_CALL_ENABLED)) {
            return false;
        }
        Uri parse = Uri.parse(str);
        if (socialOverlayPanelViewType != SocialOverlayPanelViewType.CREATE_PARTY) {
            return false;
        }
        if (TextUtils.isEmpty(parse.getQueryParameter("thread_key"))) {
            actionNavigate(SystemUXRoute.AUI_PEOPLE_BLENDED, null);
        } else {
            actionNavigate(SystemUXRoute.AUI_OCULUS_COMMUNICATOR_CALL, CommunicatorNavigationHelper.startCallUri(ImmutableList.A06(parse.getQueryParameter("thread_key")), null, getContext()).toString());
        }
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public KeyboardHandler createKeyboardHandler() {
        return new BackPanelAppKeyboardHandler(this);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp
    public long createNativeInstanceImpl() {
        return nativeCreateInstance(0L, 0L);
    }

    public GraphQLExecutor getGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.ISocialAndroidBackPanelApp
    public GraphQLService getGraphQLService() {
        return this.mGraphQLService;
    }

    @Nullable
    public ImageHandler getImageHandler() {
        return this.mImageHandler;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.ISocialAndroidBackPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    public String getOCViewerID() {
        String A0O = C1Gf.A0O("_oc_userid", this.mEnvironmentArgs);
        return A0O == null ? "" : A0O;
    }

    @Nullable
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

    @Override // com.oculus.panelapp.socialandroidbackpanel.ISocialAndroidBackPanelApp
    @Nullable
    public MessengerVrQplClient getQplClient() {
        return this.mQplClient;
    }

    @Nullable
    public Presence getViewerPresence() {
        return this.mViewerPresence;
    }

    public boolean isActive() {
        return AnonymousClass001.A1W(this.mCurrentView);
    }

    public boolean isTravelInvitesV2Enabled() {
        return isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK);
    }

    @VisibleForTesting
    public boolean isTrimHwuiCachesSupported() {
        return C1Gd.A1S(Version.CURRENT_SDK_VERSION, 73);
    }

    public void launchApp(String str, String str2) {
        this.mFrameCommandChannel.launch(str, str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        SocialAndroidBackPanelView socialAndroidBackPanelView = this.mCurrentView;
        if (socialAndroidBackPanelView == null || !socialAndroidBackPanelView.onControllerBackButton()) {
            return true;
        }
        C1Ge.A1G(this);
        return true;
    }

    public void setViewerPresence(Presence presence) {
        this.mViewerPresence = presence;
    }

    public void trimHwuiCachesSafe() {
        if (C1Gd.A1S(Version.CURRENT_SDK_VERSION, 73)) {
            MemoryUtils.trimHwuiCaches(MemoryUtils.HwuiTrimMode.UI_HIDDEN);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public SocialAndroidBackPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.MAIN_LAYER_HEIGHT = 0;
        this.MAIN_LAYER_WIDTH = 512;
        this.MAIN_LAYER_HEIGHT_QDS = 500;
        int i = 384;
        this.MAIN_LAYER_WIDTH_QDS = 384;
        DeviceConfigHelper.enableDebugCache(10);
        DumpsysProxyClientService.register(context, SocialAndroidBackPanelDumpService.class, SocialAndroidBackPanelDumpService.DUMPSYS_PROVIDER_NAME);
        HorizonContent.build();
        this.mApplication = application;
        OkHttpClient buildClient = HttpClientUtil.buildClient(context, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
        this.mOkHttpClient = buildClient;
        FBAccountManager.initialize(application);
        this.mQueryUserDisposable = C1Gc.A0g(FBAccountManager.queryUser()).A0G(new C13Q() { // from class: com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp$$ExternalSyntheticLambda0
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
            }
        }, new C13Q() { // from class: com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                Log.e(SocialAndroidBackPanelApp.TAG, "fetchFBProfile: error fetching FB profile");
            }
        });
        C1Ge.A0v(application);
        this.mGraphQLService = new GraphQLService(application);
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, TabletType.OVERLAY_PANEL);
        this.mQplClient = MessengerVrQplClient.getInstance(context);
        this.mPresenceClient = new ServicePresenceClient(context);
        this.mImageHandler = new ImageHandler(context);
        this.mIsQdsEnabled = C1Gf.A0g(new ShellFeatureSets(C1Gf.A0O(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS, this.mEnvironmentArgs)), ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        UserAppScopedAuthHelper A0N = C1Ge.A0N(application, buildClient);
        this.mOcAuthHelper = A0N;
        GraphQLExecutor graphQLExecutor = new GraphQLExecutor();
        this.mGraphQLExecutor = graphQLExecutor;
        C1Ge.A0w(context, A0N, graphQLExecutor, buildClient);
        String A0O = C1Gf.A0O("uri", this.mEnvironmentArgs);
        switch (getViewType(A0O).ordinal()) {
            case 3:
                this.mMessengerVrLogger.setActionLogToTravel();
                if (isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
                    this.MAIN_LAYER_HEIGHT = ROSTER_INVITE_DIALOG_HEIGHT_V2;
                    i = 525;
                } else {
                    this.MAIN_LAYER_HEIGHT = 500;
                }
                this.MAIN_LAYER_WIDTH = i;
                this.mMessengerVrLogger.setActionLogToTravel();
                break;
            case 7:
            case 9:
                this.mMessengerVrLogger.setActionLogToTravel();
                break;
        }
        C10482ji.A01(context, null, null);
        showMainLayer(A0O);
        context.setTheme(getPanelThemeId());
    }

    private void destroyCurrentView() {
        trimHwuiCachesSafe();
        SocialAndroidBackPanelView socialAndroidBackPanelView = this.mCurrentView;
        if (socialAndroidBackPanelView != null) {
            socialAndroidBackPanelView.destroy();
            this.mCurrentView = null;
            this.mCurrentViewType = null;
        }
    }

    private void showMainLayer(@Nullable final String str) {
        final SocialOverlayPanelViewType viewType = getViewType(str);
        if (str != null && viewType != SocialOverlayPanelViewType.UNKNOWN) {
            if (SocialOverlayPanelViewType.isPartyPanel(viewType) && !CapabilitiesProviderHelper.isSystemCapabilityEnabled(getContext(), SystemCapability.SOCIAL_ALL)) {
                actionNavigate(SystemUXRoute.MVAN_SOCIAL_RESTRICTED, null);
            } else if (!perhapsRedirectFlow(str, viewType)) {
                if (this.mCurrentView != null && this.mCurrentViewType == viewType) {
                    destroyCurrentView();
                }
                AndroidPanelApp.ViewCreator viewCreator = new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp.1
                    @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                    public String name() {
                        return "socialandroidbackpanel_#main";
                    }

                    /* JADX WARN: Multi-variable type inference failed */
                    @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                    public View createView(Context context) {
                        SocialAndroidBackPanelView createMainLayerView = SocialAndroidBackPanelApp.this.createMainLayerView(context, viewType, str);
                        if (createMainLayerView == 0) {
                            throw AnonymousClass002.A05(String.format("View uri is not handled by SocialAndroidBackPanelApp: %s", str));
                        }
                        SocialAndroidBackPanelApp socialAndroidBackPanelApp = SocialAndroidBackPanelApp.this;
                        socialAndroidBackPanelApp.mCurrentViewType = viewType;
                        socialAndroidBackPanelApp.mCurrentView = createMainLayerView;
                        View view = (View) createMainLayerView;
                        socialAndroidBackPanelApp.attachDefaultKeyboardHandler(view);
                        return view;
                    }
                };
                AndroidPanelLayer.Spec mainLayerSpec = getMainLayerSpec();
                AndroidPanelLayer ensurePanelLayer = ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, mainLayerSpec, viewCreator);
                if (ensurePanelLayer == null || this.MAIN_LAYER_HEIGHT != 0) {
                    return;
                }
                attachResizeLayoutListener(ensurePanelLayer, mainLayerSpec.resizeBehavior);
                return;
            }
        }
        quitApp();
    }

    public void actionNavigate(SystemUXRoute systemUXRoute, @Nullable String str) {
        this.mFrameCommandChannel.launch(systemUXRoute.path(), str);
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        destroyCurrentView();
        FBAuthManager.destroy();
        FBAccountManager.destroy();
        this.mGraphQLService.destroy();
        GraphQLExecutor graphQLExecutor = this.mGraphQLExecutor;
        if (graphQLExecutor != null) {
            graphQLExecutor.destroy();
        }
        PresenceClient presenceClient = this.mPresenceClient;
        if (presenceClient != null) {
            presenceClient.close();
        }
        InterfaceC067413f interfaceC067413f = this.mQueryUserDisposable;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        ImageHandler imageHandler = this.mImageHandler;
        if (imageHandler != null) {
            imageHandler.destroy();
        }
        this.mGlideProfilePictureHelper = null;
        this.mQplClient = null;
        super.destroy();
    }

    public long getGKValue(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return DeviceConfigHelper.getLong(getContext(), deviceConfigSocialPlatformMC);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.ISocialAndroidBackPanelApp
    public boolean isDeviceConfigEnabled(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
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
        showMainLayer(str2);
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.ISocialAndroidBackPanelApp
    public void quitApp() {
        destroyCurrentView();
        C1Ge.A1E(this);
    }
}
