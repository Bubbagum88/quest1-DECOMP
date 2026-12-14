package com.oculus.panelapp.people;

import android.app.Application;
import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import android.util.Pair;
import android.view.Surface;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.certificatepinning.FbCertificatePinnerFactory;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.integrity.IntegrityHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.UnifiedMessengerVrLogger;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.ocpymklogger.OcPymkLogger;
import com.oculus.common.ocpymklogger.OcPymkLoggerData;
import com.oculus.common.ocpymklogger.OcPymkLoggerEventName;
import com.oculus.common.ocpymklogger.OcPymkLoggerPlacement;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.memory.HardwareAccelerationToggleUtil;
import com.oculus.common.socialtablet.memory.MemoryGating;
import com.oculus.common.socialtablet.memory.SocialTabletMemoryGating;
import com.oculus.common.socialtablet.navbar.SocialTabletBlendedPeopleSideNavViewModel;
import com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.common.socialtablet.util.SocialTabletType;
import com.oculus.common.socialtablet.util.SocialToaster;
import com.oculus.deviceconfigclient.DeviceConfigMC;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.horizoncontent.horizon.HorizonContent;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderHelper;
import com.oculus.identitymanagement.capabilities.contentprovider.SystemCapability;
import com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp;
import com.oculus.magic.panelapps.sdk.PanelAppKeyInputHandlerLoader;
import com.oculus.magic.sdk.InputFrameOverride;
import com.oculus.magic.sdk.LayerType;
import com.oculus.magic.sdk.MagicIslandLoader;
import com.oculus.magic.sdk.PanelAppStreamer;
import com.oculus.magic.sdk.SystemDialogResultHandler;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.ocui.OCConstants;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.people.cache.PeopleAdapterItemCache;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.data.PeopleAccountManager;
import com.oculus.panelapp.people.databinding.PeopleTabletMainViewBinding;
import com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher;
import com.oculus.panelapp.people.fetchers.ISearchFetcher;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.panelapp.people.model.IViewerSocialParty;
import com.oculus.panelapp.people.peoplehub.PeopleHubMainView;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType;
import com.oculus.panelapp.people.views.PeopleMiniProfilePopup;
import com.oculus.panelapp.people.views.PeopleQuickMessagePopup;
import com.oculus.panelapp.people.views.PeopleTabletMainContainer;
import com.oculus.panelapp.people.views.PeopleTabletMainView;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.ServiceProvider;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp;
import com.oculus.systemdialog.DialogManager;
import com.oculus.tablet.panelshot.PanelShotBroadcastReceiver;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.ShellFeatureSets;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass001;
import kotlin.C0EV;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import okhttp3.OkHttpClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PeopleTabletPanelApp extends LifecycleAwarePanelApp implements SocialTabletPanelApp, OCEventHandler, MessengerArmadilloVersionCheckedPanelApp, ServiceProvider, MemoryGating.MemoryPressureGateListener, SystemDialogResultHandler {
    public static final int DEFAULT_NUM_USERS = 10;
    public static final int DEFAULT_NUM_USERS_FOR_FRIENDS_VIEW = 20;
    public static final String TAG = LoggingUtil.tag(PeopleTabletPanelApp.class);
    public final PeopleAccountManager mAccountManager;
    public final DialogManager mDialogManager;

    @Nullable
    public GlideProfilePictureHelper mGlideProfilePictureHelper;
    public HardwareAccelerationToggleUtil mHardwareAccelerationToggleUtil;
    public ImageHandler mImageHandler;
    public final boolean mIsControlBarEnabled;
    public final boolean mIsQdsEnabled;
    public boolean mIsTTILogged;
    public SocialTabletMemoryGating mMemoryGating;
    public MessengerVrLogger mMessengerVrLogger;

    @Nullable
    public PeopleMiniProfilePopup mMiniProfilePopup;

    @Nullable
    public SocialToaster mNotificationHelper;
    public OcPymkLogger mOcPymkLogger;
    public final Map<String, OcPymkLoggerData> mOcPymkUsersSeen;
    public final OkHttpClient mOkHttpClient;

    @Nullable
    public PanelAppStreamer mPanelAppStreamer;

    @Nullable
    public PanelShotBroadcastReceiver mPanelShotBroadcastReceiver;
    public PeopleAdapterItemCache mPeopleAdapterItemCache;

    @Nullable
    @VisibleForTesting(otherwise = 4)
    public PeopleTabletMainView mPeopleTabletMainView;

    @Nullable
    public PeopleQuickMessagePopup mQuickMessagePopup;

    @Nullable
    public SocialTabletBlendedPeopleSideNavViewModel mSocialTabletBlendedPeopleSideNavViewModel;
    public final int mTabletHeight;
    public final int mTabletWidth;
    public PeopleTabletMainContainer mainLayout;

    @Nullable
    @VisibleForTesting(otherwise = 4)
    public PeopleHubMainView peopleHubMainView;
    public final PreferencesManager preferencesManager;

    private native long nativeCreateInstance(long j, long j2);

    private native boolean nativeGetFbRequestsEnabled();

    public abstract ISearchFetcher acquireSearchFetcher();

    public abstract void actionNavigateToProfile(SocialUser socialUser);

    public abstract void addUserToFriendsList(SocialUser socialUser);

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public Surface configureSurface(Surface surface, String str, AndroidPanelLayer.Spec spec) {
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        return panelAppStreamer != null ? panelAppStreamer.registerLayerSurface(surface, str, Integer.valueOf(this.mTabletWidth), Integer.valueOf(this.mTabletHeight), Float.valueOf(spec.translateXInPixels), Float.valueOf(spec.translateYInPixels), null, LayerType.PANEL_APP) : surface;
    }

    public AndroidPanelApp getAndroidPanelApp() {
        return this;
    }

    public abstract AppState getAppState();

    public abstract ViewerSocialPartyFetcher getCurrentPartyFetcher();

    public abstract PeopleEmptyAdapterItemType getEmptyType(PeopleViewType peopleViewType);

    @Nullable
    public abstract FBMessengerUnreadThreadsCountFetcher getFBMessengerUnreadThreadsCountFetcher();

    public abstract IFriendsListFilterFetcher getFriendsFilterFetcher();

    public abstract GraphQLExecutor getGraphQLExecutor();

    public abstract String getLocalUserId();

    @Nullable
    public abstract OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher();

    public abstract PeopleTabletType getPeopleTabletType();

    public abstract List<PeopleUserAction> getPossibleActions(PeopleUserAdapterItem peopleUserAdapterItem);

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public PresenceClient getPresenceClient() {
        return null;
    }

    public abstract List<PeopleUserAction> getPrimaryCTAAction(PeopleUserAdapterItem peopleUserAdapterItem);

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    @Nullable
    public MessengerVrQplClient getQplClient() {
        return null;
    }

    public boolean getShouldShowPartyUpsell() {
        return true;
    }

    public abstract String getViewerID(@Nullable SocialUser socialUser);

    public abstract boolean isInitialized();

    public abstract boolean paginationSupportedForView(@Nullable PeopleViewType peopleViewType);

    public abstract void releaseLinkedAccountsInfoFetcher();

    public abstract void releaseSearchFetcher();

    public abstract void removeUserFromFriendRequestsList(SocialUser socialUser);

    public abstract void removeUserFromFriendsList(SocialUser socialUser);

    public abstract void removeUserFromPYMKsList(SocialUser socialUser);

    public abstract void sendMessage(@Nullable SocialUser socialUser, String str, PeopleUserActionHandler peopleUserActionHandler);

    public void setShouldShowPartyUpsell(boolean z) {
    }

    public abstract boolean userHasNoConnections();

    /* renamed from: com.oculus.panelapp.people.PeopleTabletPanelApp$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType;

        static {
            int[] iArr = new int[PeopleViewType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType = iArr;
            try {
                iArr[PeopleViewType.SUGGESTIONS.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PeopleViewType.RECENTLY_MET.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PeopleViewType.SEARCH.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PeopleViewType.FRIENDS.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Initializer
    public View createMainLayerView(Context context) {
        if (this.mPeopleTabletMainView != null) {
            throw C1Gd.A0t("Trying to recreate main layer!");
        }
        this.mGlideProfilePictureHelper = new GlideProfilePictureHelper(context);
        PeopleTabletMainContainer peopleTabletMainContainer = new PeopleTabletMainContainer(context);
        this.mainLayout = peopleTabletMainContainer;
        this.mHardwareAccelerationToggleUtil = new HardwareAccelerationToggleUtil(peopleTabletMainContainer, true);
        onDeepLink(context.getPackageName(), C1Gf.A0O("uri", this.mEnvironmentArgs));
        attachDefaultKeyboardHandler(this.mainLayout);
        return this.mainLayout;
    }

    public static int getMaxUserCardNum(PeopleViewType peopleViewType) {
        return (peopleViewType == PeopleViewType.FRIENDS || peopleViewType == PeopleViewType.FOLLOWING || peopleViewType == PeopleViewType.FOLLOWERS) ? 20 : 10;
    }

    private int getPanelThemeId() {
        return new OCTheme(this.mIsQdsEnabled).getThemeId(getContext());
    }

    private PeopleHubMainView getPeopleHubMainViewInstance() {
        PeopleHubMainView peopleHubMainView = this.peopleHubMainView;
        if (peopleHubMainView != null && peopleHubMainView.mLifecycleRegistry.A02 != C0EV.DESTROYED) {
            return peopleHubMainView;
        }
        PeopleHubMainView peopleHubMainView2 = new PeopleHubMainView(getContext());
        this.peopleHubMainView = peopleHubMainView2;
        return peopleHubMainView2;
    }

    private PeopleTabletMainView getPeopleTabletMainViewInstance() {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        if (peopleTabletMainView == null || peopleTabletMainView.destroyed) {
            PeopleTabletMainViewBinding inflate = PeopleTabletMainViewBinding.inflate(C1Ge.A0H(getContext()), null);
            PeopleTabletMainView peopleTabletMainView2 = (PeopleTabletMainView) inflate.mRoot;
            this.mPeopleTabletMainView = peopleTabletMainView2;
            peopleTabletMainView2.initialize(this, inflate);
        }
        return this.mPeopleTabletMainView;
    }

    private void initializeMagicIsland(Context context) {
        if (BuildConfig.ENABLE_MAGIC_ISLAND) {
            this.mPanelAppStreamer = MagicIslandLoader.getPanelAppStreamer(context, PanelAppKeyInputHandlerLoader.getPanelAppKeyInputHandler(this.mKeyboardHandler, this), this);
        }
    }

    private boolean shouldShowPeopleHub2(@Nullable Uri uri) {
        boolean deviceConfig = getDeviceConfig(DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2);
        if (getIsSimileEnabled() && isUserActivated() && deviceConfig) {
            return uri == null || uri.getPathSegments().size() == 0 || AnonymousClass001.A0e(uri.getPathSegments(), 0).equals(SocialTabletType.PEOPLE_HUB.name());
        }
        return false;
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

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        PanelShotBroadcastReceiver panelShotBroadcastReceiver = this.mPanelShotBroadcastReceiver;
        if (panelShotBroadcastReceiver != null) {
            panelShotBroadcastReceiver.destroy();
            this.mPanelShotBroadcastReceiver = null;
        }
        this.mGlideProfilePictureHelper = null;
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        if (peopleTabletMainView != null) {
            peopleTabletMainView.destroy();
        }
        PeopleHubMainView peopleHubMainView = this.peopleHubMainView;
        if (peopleHubMainView != null) {
            peopleHubMainView.destroy();
        }
        this.mImageHandler.destroy();
        this.mHardwareAccelerationToggleUtil.destroy();
        this.mMemoryGating.removeListener(this);
        this.mMemoryGating.destroy();
        PeopleMiniProfilePopup peopleMiniProfilePopup = this.mMiniProfilePopup;
        if (peopleMiniProfilePopup != null) {
            peopleMiniProfilePopup.dismiss();
            this.mMiniProfilePopup.destroy();
            this.mMiniProfilePopup = null;
        }
        PeopleQuickMessagePopup peopleQuickMessagePopup = this.mQuickMessagePopup;
        if (peopleQuickMessagePopup != null) {
            peopleQuickMessagePopup.dismiss();
            this.mQuickMessagePopup.destroy();
            this.mQuickMessagePopup = null;
        }
        SocialTabletBlendedPeopleSideNavViewModel socialTabletBlendedPeopleSideNavViewModel = this.mSocialTabletBlendedPeopleSideNavViewModel;
        if (socialTabletBlendedPeopleSideNavViewModel != null) {
            socialTabletBlendedPeopleSideNavViewModel.destroy();
        }
        PanelAppStreamer panelAppStreamer = this.mPanelAppStreamer;
        if (panelAppStreamer != null) {
            panelAppStreamer.destroy();
            this.mPanelAppStreamer = null;
        }
        this.mainLayout.destroy();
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

    public CoPresenceDemoUpsellVideoFetcher getCoPresenceDemoUpsellVideoFetcher() {
        throw C1Gd.A0t("CoPresenceDemoUpsellVideoFetcher not available");
    }

    public PeopleViewType getCurrentViewType() {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        return peopleTabletMainView != null ? peopleTabletMainView.peopleViewType : PeopleViewType.PEOPLE_HUB_GENERIC_SURFACE;
    }

    public PeopleViewType getDefaultLocation() {
        return getDeviceConfig(DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2) ? PeopleViewType.PEOPLE_HUB : getDeviceConfig(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION) ? PeopleViewType.FOLLOWING : PeopleViewType.FRIENDS;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    public boolean getFbSearchEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.AUI_PEOPLE_TAB_SHOW_FB_SEARCH);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public ImageHandler getImageHandler() {
        return this.mImageHandler;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public IntegrityHelper getIntegrityHelper() {
        return new IntegrityHelper(this);
    }

    public boolean getIsSimileEnabled() {
        throw C1Gd.A0t("Simile specific implementation not available");
    }

    public boolean getIsTTILogged() {
        return this.mIsTTILogged;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp, com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp
    public MessengerVrLogger getLogger() {
        return this.mMessengerVrLogger;
    }

    public PeopleMiniProfilePopup getMiniProfilePopup(Context context) {
        PeopleMiniProfilePopup peopleMiniProfilePopup = this.mMiniProfilePopup;
        if (peopleMiniProfilePopup != null) {
            return peopleMiniProfilePopup;
        }
        PeopleMiniProfilePopup peopleMiniProfilePopup2 = new PeopleMiniProfilePopup(context, this);
        this.mMiniProfilePopup = peopleMiniProfilePopup2;
        return peopleMiniProfilePopup2;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public SocialToaster getNotificationHelper() {
        SocialToaster socialToaster = this.mNotificationHelper;
        if (socialToaster != null) {
            return socialToaster;
        }
        SocialToaster socialToaster2 = new SocialToaster(getContext());
        this.mNotificationHelper = socialToaster2;
        return socialToaster2;
    }

    public PeopleAdapterItemCache getPeopleAdapterItemCache() {
        return this.mPeopleAdapterItemCache;
    }

    public ISearchFetcher getPeopleSearchViewActiveFetcher() {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(peopleTabletMainView, "mPeopleTabletMainView should not be null.");
        return peopleTabletMainView.getPeopleSearchViewActiveFetcher();
    }

    public PeopleViewType getPeopleViewCurrentViewType() {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(peopleTabletMainView, "mPeopleTabletMainView should not be null.");
        return peopleTabletMainView.getPeopleViewCurrentViewType();
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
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

    public PeopleQuickMessagePopup getQuickMessagePopup(Context context) {
        PeopleQuickMessagePopup peopleQuickMessagePopup = this.mQuickMessagePopup;
        if (peopleQuickMessagePopup != null) {
            return peopleQuickMessagePopup;
        }
        PeopleQuickMessagePopup peopleQuickMessagePopup2 = new PeopleQuickMessagePopup(context, this);
        this.mQuickMessagePopup = peopleQuickMessagePopup2;
        return peopleQuickMessagePopup2;
    }

    public RecentlyMetDataProvider getRecentlyMetDataProvider() {
        throw C1Gd.A0t("RecentlyMetDataProvider not available");
    }

    public boolean isControlBarEnabled() {
        return this.mIsControlBarEnabled;
    }

    public boolean isQdsEnabled() {
        return this.mIsQdsEnabled;
    }

    public boolean isUserActivated() {
        Pair integer = this.preferencesManager.getInteger(KeysKt.IS_PEOPLE_TABLET_USER_ACTIVATED);
        return AnonymousClass001.A1Y(integer.first) && C1Gc.A07(integer.second) == 1;
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType, String... strArr) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
    }

    public void logOcPymkTabOpen(OcPymkLoggerPlacement ocPymkLoggerPlacement) {
        this.mOcPymkLogger.logPeopleTabOpened(ocPymkLoggerPlacement);
    }

    public void logOcPymkUserEvent(OcPymkLoggerEventName ocPymkLoggerEventName, String str, OcPymkLoggerPlacement ocPymkLoggerPlacement) {
        if (this.mOcPymkUsersSeen.containsKey(str)) {
            this.mOcPymkLogger.logUserEvent(ocPymkLoggerEventName, this.mOcPymkUsersSeen.get(str), ocPymkLoggerPlacement);
        }
    }

    public void logOcPymkUserImpression(OcPymkLoggerData ocPymkLoggerData, OcPymkLoggerPlacement ocPymkLoggerPlacement) {
        if (this.mOcPymkUsersSeen.containsKey(ocPymkLoggerData.mUserId)) {
            return;
        }
        this.mOcPymkUsersSeen.put(ocPymkLoggerData.mUserId, ocPymkLoggerData);
        this.mOcPymkLogger.logUserImpression(ocPymkLoggerData, ocPymkLoggerPlacement);
    }

    public void logOculusClickEvent(String str, String str2) {
        this.mMessengerVrLogger.logOculusEngagementClickEvent(str, str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, @Nullable String str2) {
        BaseView peopleTabletMainViewInstance;
        if (shouldShowPeopleHub2(str2 == null ? null : Uri.parse(str2))) {
            peopleTabletMainViewInstance = getPeopleHubMainViewInstance();
            this.mainLayout.setSideBar(SocialTabletType.PEOPLE_HUB);
        } else {
            peopleTabletMainViewInstance = getPeopleTabletMainViewInstance();
            this.mainLayout.setSideBar(SocialTabletType.BLENDED_PEOPLE);
        }
        this.mainLayout.addViewToContainer(peopleTabletMainViewInstance);
        if (str2 == null) {
            str2 = "";
        }
        peopleTabletMainViewInstance.onShow(str2);
    }

    @Override // com.oculus.common.socialtablet.memory.MemoryGating.MemoryPressureGateListener
    public void onMemoryGatingUpdate(boolean z) {
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.PEOPLE_HARDWARE_ACCELERATION_MEMORY_OPTIMIZATIONS)) {
            this.mHardwareAccelerationToggleUtil.setHardwareAcceleration(!z);
        }
        this.mainLayout.onMemoryGatingUpdate(z);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    public void onUpdateCurrentPeopleViewType() {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(peopleTabletMainView, "mPeopleTabletMainView should not be null.");
        peopleTabletMainView.onUpdateCurrentPeopleViewType();
    }

    public void updatePeopleViewType(PeopleViewType peopleViewType) {
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(peopleTabletMainView, "mPeopleTabletMainView should not be null.");
        peopleTabletMainView.onUpdatePeopleViewType(peopleViewType);
    }

    public PeopleTabletPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mDialogManager = new DialogManager();
        this.mOcPymkUsersSeen = AnonymousClass001.A0p();
        initializeMagicIsland(application.getApplicationContext());
        ShellFeatureSets A0c = C1Gc.A0c(this);
        HorizonContent.build();
        this.mTabletWidth = DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH;
        this.mTabletHeight = 500;
        this.mIsQdsEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2);
        this.mIsControlBarEnabled = C1Gf.A0g(A0c, ShellFeatureSets.FEATURE_SET_CONTROL_BAR_V1);
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        builder.readTimeout(5L, TimeUnit.MINUTES);
        OkHttpClient okHttpClient = new OkHttpClient(builder);
        this.mOkHttpClient = okHttpClient;
        this.mAccountManager = PeopleAccountManager.initialize(application, okHttpClient);
        this.mImageHandler = new ImageHandler(context);
        context.setTheme(getPanelThemeId());
        configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, this.mIsControlBarEnabled ? AndroidPanelLayer.BorderRadiusType.Top : AndroidPanelLayer.BorderRadiusType.All, OCConstants.getPanelBorderRadiusPx(context.getTheme()));
        this.mMessengerVrLogger = new UnifiedMessengerVrLogger(context, getPeopleTabletType().getLoggingTabletType());
        this.mOcPymkLogger = new OcPymkLogger(context);
        this.mMemoryGating = new SocialTabletMemoryGating(context);
        this.mIsTTILogged = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT);
        if (BuildConfig.DEBUG) {
            this.mPanelShotBroadcastReceiver = new PanelShotBroadcastReceiver(context, surface, DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH, 500);
        }
        this.mPeopleAdapterItemCache = new PeopleAdapterItemCache();
        getMemoryGating().addListener(this);
        this.preferencesManager = new PreferencesManager();
    }

    private void socialCapabilityGating() {
        if (CapabilitiesProviderHelper.isSystemCapabilityEnabled(getContext(), SystemCapability.SOCIAL_ALL)) {
            return;
        }
        actionNavigate(SystemUXRoute.MVAN_SOCIAL_RESTRICTED, "");
        this.mFrameCommandChannel.quit();
    }

    @VisibleForTesting
    public PeopleAccountManager createPeopleAccountManager(Application application, OkHttpClient okHttpClient) {
        return PeopleAccountManager.initialize(application, okHttpClient);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public boolean getDeviceConfig(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    public void getDeviceConfigSynchronizedAsync(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC, DeviceConfigHelper.GetDeviceBooleanCallback getDeviceBooleanCallback) {
        C1Ge.A14(getDeviceBooleanCallback, deviceConfigSocialPlatformMC, this);
    }

    public boolean getFbRequestsEnabled() {
        return nativeGetFbRequestsEnabled();
    }

    public boolean getIsDPUFoAMetaDataQe() {
        return DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.VR_SOCIAL_GRAPH_PEOPLE_DPU_FOA_METADATA);
    }

    public boolean getIsDiscoverPeoplePanelQe() {
        return DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.VRSG_SEE_DISCOVER_PEOPLE_PANEL) && getIsSimileEnabled();
    }

    public boolean getIsDiscoverPeopleSeeMorePageQe() {
        return DeviceConfigHelper.getBoolean(getContext(), DeviceConfigSocialPlatformMC.VRSG_DISCOVER_PEOPLE_PANEL_SEE_MORE_PAGE);
    }

    public String getLoggingSurface() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(getPeopleTabletType().getLoggingTabletType());
        A0g.append("_");
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        ApiConfig$Builder$$ExternalSyntheticBackport0.m(peopleTabletMainView, "mPeopleTabletMainView should not be null.");
        return AnonymousClass001.A0Z(peopleTabletMainView.peopleViewType.name(), A0g);
    }

    public String getPartyPresenceOverride(Context context, PeopleUserAdapterItem peopleUserAdapterItem) {
        Resources resources;
        int i;
        ViewerSocialPartyFetcher currentPartyFetcher = getCurrentPartyFetcher();
        if (currentPartyFetcher == null) {
            return "";
        }
        IViewerSocialParty viewerSocialParty = currentPartyFetcher.getViewerSocialParty();
        if (viewerSocialParty != null) {
            if (viewerSocialParty.getUserPartyMembership(peopleUserAdapterItem.user) == SocialParty.PartyMembership.MEMBER) {
                resources = context.getResources();
                i = com.oculus.socialplatform.R.string.people_tablet_in_party_subtitle;
            } else if (viewerSocialParty.isViewerInvitedToParty(peopleUserAdapterItem.user.mCurrentPartyID)) {
                resources = context.getResources();
                i = com.oculus.socialplatform.R.string.people_tablet_waiting_for_you_party_subtitle;
            } else if (viewerSocialParty.getUserPartyMembership(peopleUserAdapterItem.user) == SocialParty.PartyMembership.INVITED) {
                resources = context.getResources();
                i = com.oculus.socialplatform.R.string.people_tablet_invited_to_party_subtitle;
            }
            return resources.getString(i);
        }
        if (!peopleUserAdapterItem.user.isInJoinableParty()) {
            return "";
        }
        resources = context.getResources();
        i = com.oculus.socialplatform.R.string.people_tablet_joinable_party_subtitle;
        return resources.getString(i);
    }

    public OcPymkLoggerPlacement getPlacementFromPeopleViewType(PeopleViewType peopleViewType) {
        switch (peopleViewType.ordinal()) {
            case 1:
                return OcPymkLoggerPlacement.FRIENDS_TAB;
            case 2:
            case 3:
            case 4:
            default:
                return OcPymkLoggerPlacement.UNKNOWN;
            case 5:
                return acquireSearchFetcher().getSearchString() == null ? OcPymkLoggerPlacement.SEARCH_NULL_STATE : OcPymkLoggerPlacement.SEARCH;
            case 6:
                return OcPymkLoggerPlacement.SUGGESTIONS_TAB;
            case 7:
                return OcPymkLoggerPlacement.RECENTLY_MET_TAB;
        }
    }

    @Override // com.oculus.magic.sdk.SystemDialogResultHandler
    public void handleSystemDialogResult(String str) {
        onSystemDialogResult(str);
    }

    public boolean isGKEnabled(DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC) {
        return C1Gc.A1Z(deviceConfigSocialPlatformMC, this);
    }

    public boolean isViewerInParty() {
        IViewerSocialParty viewerSocialParty = getCurrentPartyFetcher().getViewerSocialParty();
        return (viewerSocialParty == null || viewerSocialParty.getId() == null) ? false : true;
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
        ensurePanelLayer(AndroidPanelApp.MAIN_LAYER, new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, this.mTabletWidth, this.mTabletHeight, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getPanelThemeId()), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.people.PeopleTabletPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "people_#main";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return PeopleTabletPanelApp.this.createMainLayerView(context);
            }
        });
    }

    public void actionNavigate(String str) {
        this.mFrameCommandChannel.launch(str);
    }

    @Override // com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces.MessengerArmadilloVersionCheckedPanelApp, com.oculus.smartcomms.SmartCommsNuxPanelApp
    public boolean getDeviceConfig(DeviceConfigMC deviceConfigMC) {
        return C1Gc.A1Z(deviceConfigMC, this);
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public SocialTabletMemoryGating getMemoryGating() {
        return this.mMemoryGating;
    }

    public void logButtonClick(ClickEventButtonId clickEventButtonId, String... strArr) {
        SurfaceType surfaceType;
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        if (peopleTabletMainView != null) {
            surfaceType = peopleTabletMainView.peopleViewType.getLoggingSurfaceType();
        } else {
            surfaceType = SurfaceType.PEOPLE_HUB_GENERIC_SURFACE;
        }
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType, strArr);
    }

    public void logOcPymkUserEvent(OcPymkLoggerEventName ocPymkLoggerEventName, String str) {
        if (this.mOcPymkUsersSeen.containsKey(str)) {
            this.mOcPymkLogger.logUserEvent(ocPymkLoggerEventName, this.mOcPymkUsersSeen.get(str), getPlacementFromPeopleViewType(getCurrentViewType()));
        }
    }

    public void logOcPymkUserImpression(OcPymkLoggerData ocPymkLoggerData) {
        if (!this.mOcPymkUsersSeen.containsKey(ocPymkLoggerData.mUserId)) {
            this.mOcPymkUsersSeen.put(ocPymkLoggerData.mUserId, ocPymkLoggerData);
            this.mOcPymkLogger.logUserImpression(ocPymkLoggerData, getPlacementFromPeopleViewType(getCurrentViewType()));
        }
    }

    @Override // com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, SurfaceType surfaceType) {
        this.mMessengerVrLogger.logButtonClick(clickEventButtonId, surfaceType);
    }
}
