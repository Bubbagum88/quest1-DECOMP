package com.oculus.panelapp.people;

import android.content.Context;
import android.os.Handler;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import androidx.core.content.FileProvider;
import com.facebook.hyperspace.api2.CallObserver;
import com.facebook.hyperspace.api2.HyperspaceClient;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistantcontextusered.AssistantContextualTipNavigationUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable;
import com.oculus.common.fbaccountsmanager.MessengerVrAccountsContentProviderClient;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.fetchers.CoPresenceDemoUpsellVideoFetcher;
import com.oculus.common.socialtablet.fetchers.FBMessengerUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCChatsUnreadThreadsCountFetcher;
import com.oculus.common.socialtablet.fetchers.OCFollowersLoader;
import com.oculus.common.socialtablet.fetchers.OCFollowsLoader;
import com.oculus.common.socialtablet.fetchers.OCRecentlyMetFetcher;
import com.oculus.common.socialtablet.fetchers.models.FriendRequestSource;
import com.oculus.common.socialtablet.panelapp.BasePanelAppInitializer;
import com.oculus.common.socialtablet.prefs.KeysKt;
import com.oculus.common.socialtablet.user.AccountType;
import com.oculus.common.socialtablet.user.SimileAccountUtil;
import com.oculus.common.socialtablet.user.UnsupportedUserHelper;
import com.oculus.common.socialtablet.util.ReauthToaster;
import com.oculus.graphql.executor.FBGraphQLExecutor;
import com.oculus.graphql.executor.GraphQLExecutor;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.horizoncontent.social.SocialUser;
import com.oculus.horizoncontent.social.SocialUserProfileType;
import com.oculus.horizoncontent.utils.AsyncQueryHandle;
import com.oculus.panelapp.people.PanelAppInitializer;
import com.oculus.panelapp.people.actions.ActionsManager;
import com.oculus.panelapp.people.coroutines.DispatchersProvider;
import com.oculus.panelapp.people.data.AppState;
import com.oculus.panelapp.people.data.LinkedIdentitiesNetworkDataSource;
import com.oculus.panelapp.people.data.OCGraphQLManager;
import com.oculus.panelapp.people.di.DiGraph;
import com.oculus.panelapp.people.domain.IsUserActivatedUsecase;
import com.oculus.panelapp.people.fetchers.BaseFetcher;
import com.oculus.panelapp.people.fetchers.IFriendsListFilterFetcher;
import com.oculus.panelapp.people.fetchers.ISearchFetcher;
import com.oculus.panelapp.people.fetchers.ViewerSocialPartyFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendListFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedFriendsFetcher;
import com.oculus.panelapp.people.fetchers.blended.BlendedPeopleFetcherCacheHelper;
import com.oculus.panelapp.people.fetchers.blended.BlendedSearchFetcher;
import com.oculus.panelapp.people.fetchers.blended.OCFollowersFetcher;
import com.oculus.panelapp.people.fetchers.blended.OCFollowsFetcher;
import com.oculus.panelapp.people.fetchers.blended.RecentlyMetDataProvider;
import com.oculus.panelapp.people.fetchers.oc.OCConnectionRequestsFetcher;
import com.oculus.panelapp.people.fetchers.oc.OCPYMKFetcher;
import com.oculus.panelapp.people.model.SimileSocialUser;
import com.oculus.panelapp.people.views.PeopleEmptyAdapterItemType;
import com.oculus.panelapp.people.views.PeopleTabletMainView;
import com.oculus.panelapp.people.views.PeopleUserAdapterItem;
import com.oculus.panelapp.people.views.PeopleViewType;
import com.oculus.panelapp.people.views.actions.PeopleUserAction;
import com.oculus.panelapp.people.views.actions.PeopleUserActionHandler;
import com.oculus.panelapp.people.views.actions.fb.FBChat;
import com.oculus.panelapp.people.views.actions.oc.OCChat;
import com.oculus.panelapp.socialandroidbackpanel.views.party_feedback.PartyFeedbackViewModel;
import com.oculus.socialdialogs.messengerarmadilloversiongate.MessengerArmadilloVersionGateDialog;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Optional;
import kotlin.AbstractC04210k0;
import kotlin.AbstractC04230k2;
import kotlin.AnonymousClass001;
import kotlin.C01210Bs;
import kotlin.C03750jC;
import kotlin.C04130js;
import kotlin.C05s;
import kotlin.C0C9;
import kotlin.C10242av;
import kotlin.C12U;
import kotlin.C13E;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13L;
import kotlin.C13Q;
import kotlin.C13V;
import kotlin.C157530j;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2TX;
import kotlin.C34h;
import kotlin.InterfaceC068513y;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(30)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BlendedPeopleTabletPanelApp extends PeopleTabletPanelApp implements CallObserver {
    public static final String DEBUG_DEV_SERVER = "debug.oculus.graphtier";
    public static final long NO_ACTIVE_CALL_HANDLE = -1;

    @Nullable
    public AccountType mAccountType;
    public final ActionsManager mActionsManager;
    public AppState mAppState;

    @Nullable
    public BlendedPeopleFetcherCacheHelper mBlendedPeopleFetcherCacheHelper;
    public final Context mContext;
    public final C04130js mDisposables;
    public final FBMessengerUnreadThreadsCountFetcher mFBMessengerUnreadThreadsCountFetcher;
    public final OCFollowsLoader mFollowListFetcher;
    public final OCFollowersLoader mFollowerListFetcher;
    public final OCFollowersFetcher mFollowersFetcher;
    public final OCFollowsFetcher mFollowsFetcher;
    public final BlendedFriendListFetcher mFriendListFetcher;
    public final BlendedFriendsFetcher mFriendsFetcher;
    public final GraphQLExecutor mGraphQLExecutor;
    public Handler mHandler;

    @Nullable
    public HyperspaceClient mHyperspaceClient;
    public boolean mInitialized;

    @Nullable
    public CallInfo mLatestHyperspaceCallInfo;
    public final OCChatsUnreadThreadsCountFetcher mOCChatsUnreadThreadsCountFetcher;
    public final OCConnectionRequestsFetcher mOCConnectionRequestsFetcher;
    public final OCGraphQLManager mOCGraphQLManager;
    public final OCPYMKFetcher mPYMKFetcher;
    public final ReauthToaster mReauthToaster;
    public final BlendedSearchFetcher mSearchFetcher;

    @Nullable
    public AsyncQueryHandle mSendMessageAsyncQueryHandle;
    public boolean mShouldShowPartyUpsell;
    public final boolean shouldShowMainLayerInstantly;
    public static final String TAG = LoggingUtil.tag(BlendedPeopleTabletPanelApp.class);
    public static final FriendRequestSource OC_PYMK_SOURCE = FriendRequestSource.PEOPLE_YOU_MAY_KNOW;

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void addUserToFriendsList(SocialUser socialUser) {
    }

    @Override // com.facebook.hyperspace.api2.CallObserver
    public synchronized void onCallUpdated(CallInfo callInfo) {
        this.mLatestHyperspaceCallInfo = callInfo;
        PeopleTabletMainView peopleTabletMainView = this.mPeopleTabletMainView;
        if (peopleTabletMainView != null) {
            peopleTabletMainView.onCallUpdated();
        }
        CallInfo callInfo2 = this.mLatestHyperspaceCallInfo;
        if (callInfo2 != null && callInfo2.status == 5) {
            this.mLatestHyperspaceCallInfo = null;
        }
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void releaseLinkedAccountsInfoFetcher() {
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void removeUserFromFriendsList(SocialUser socialUser) {
    }

    /* renamed from: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp$4, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass4 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$horizoncontent$social$SocialUserProfileType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType;

        static {
            int[] iArr = new int[SocialUserProfileType.values().length];
            $SwitchMap$com$oculus$horizoncontent$social$SocialUserProfileType = iArr;
            try {
                iArr[SocialUserProfileType.FACEBOOK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialUserProfileType.OCULUS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[PeopleViewType.values().length];
            $SwitchMap$com$oculus$panelapp$people$views$PeopleViewType = iArr2;
            try {
                iArr2[PeopleViewType.RECENTLY_MET.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr2[PeopleViewType.FRIENDS.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[PeopleViewType.FOLLOWING.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[PeopleViewType.FOLLOWERS.ordinal()] = 4;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[PeopleViewType.SEARCH.ordinal()] = 5;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[PeopleViewType.SUGGESTIONS.ordinal()] = 6;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                iArr2[PeopleViewType.REQUESTS.ordinal()] = 7;
            } catch (NoSuchFieldError unused9) {
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0186, code lost:
    
        if (kotlin.C1Gc.A07(r2.second) != 0) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BlendedPeopleTabletPanelApp(android.app.Application r18, android.content.Context r19, android.view.Surface r20, java.util.Map<java.lang.String, android.view.Surface> r21, android.os.Bundle r22) {
        /*
            Method dump skipped, instructions count: 408
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp.<init>(android.app.Application, android.content.Context, android.view.Surface, java.util.Map, android.os.Bundle):void");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void addToActiveHyperspaceCall(String str) {
        if (this.mHyperspaceClient != null) {
            List<String> singletonList = Collections.singletonList(str);
            HyperspaceClient hyperspaceClient = this.mHyperspaceClient;
            CallInfo callInfo = this.mLatestHyperspaceCallInfo;
            hyperspaceClient.addUsersToCall(callInfo == null ? -1L : callInfo.callHandle, singletonList);
        }
    }

    private long getActiveCallHandle(@Nullable CallInfo callInfo) {
        if (callInfo == null) {
            return -1L;
        }
        return callInfo.callHandle;
    }

    private void initializeWhenNetworkAvailable() {
        C04130js c04130js = this.mDisposables;
        InterfaceC068513y initialize = getInitializer(this.mContext, getLogger()).initialize();
        C13L<Object> c13l = C13G.A04;
        AbstractC04230k2 A2j = initialize instanceof C13E ? ((C13E) initialize).A2j() : C12U.A01(new C01210Bs(initialize));
        C13F.A04(c13l, "predicate is null");
        AbstractC04210k0 A00 = C12U.A02(new C0C9(C12U.A01(new C05s(A2j, c13l, 3L)))).A00(C10242av.A00());
        C13Q c13q = new C13Q() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp$$ExternalSyntheticLambda1
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                BlendedPeopleTabletPanelApp.this.m637x76f42ed1((PanelAppInitializer.Result) obj);
            }
        };
        C13Q c13q2 = new C13Q() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp$$ExternalSyntheticLambda2
            @Override // kotlin.C13Q
            public final void accept(Object obj) {
                BlendedPeopleTabletPanelApp.this.m638x782a81b0((Throwable) obj);
            }
        };
        C13V c13v = C13G.A00;
        C13F.A04(c13q2, "onError is null");
        C13F.A04(c13v, "onComplete is null");
        C03750jC c03750jC = new C03750jC(c13v, c13q, c13q2);
        A00.A9Q(c03750jC);
        c04130js.A1B(c03750jC);
    }

    private boolean shouldShowFollowSplit() {
        return DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_FRIENDS_SEPARATION);
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public BaseFetcher acquireFollowersFetcher() {
        OCFollowersFetcher oCFollowersFetcher = this.mFollowersFetcher;
        oCFollowersFetcher.incrementRefCount();
        return oCFollowersFetcher;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public BaseFetcher acquireFollowingFetcher() {
        OCFollowsFetcher oCFollowsFetcher = this.mFollowsFetcher;
        oCFollowsFetcher.incrementRefCount();
        return oCFollowsFetcher;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public BaseFetcher acquireFriendRequestFetcher() {
        OCConnectionRequestsFetcher oCConnectionRequestsFetcher = this.mOCConnectionRequestsFetcher;
        oCConnectionRequestsFetcher.incrementRefCount();
        return oCConnectionRequestsFetcher;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public BaseFetcher acquireFriendsFetcher() {
        FriendToFollowerUtils.isFollowModelEnabled(this.mContext);
        BlendedFriendsFetcher blendedFriendsFetcher = this.mFriendsFetcher;
        blendedFriendsFetcher.incrementRefCount();
        return blendedFriendsFetcher;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public BaseFetcher acquirePYMKFetcher() {
        OCPYMKFetcher oCPYMKFetcher = this.mPYMKFetcher;
        oCPYMKFetcher.incrementRefCount();
        return oCPYMKFetcher;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public ISearchFetcher acquireSearchFetcher() {
        BlendedSearchFetcher blendedSearchFetcher = this.mSearchFetcher;
        blendedSearchFetcher.incrementRefCount();
        return blendedSearchFetcher;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public AppState getAppState() {
        AppState appState = this.mAppState;
        if (appState != null) {
            return appState;
        }
        AppState appState2 = new AppState();
        this.mAppState = appState2;
        return appState2;
    }

    @Nullable
    @VisibleForTesting
    public BlendedPeopleFetcherCacheHelper getBlendedPeopleFetcherCacheHelper() {
        if (C1Gc.A1Z(DeviceConfigSocialPlatformMC.VRPEOPLEUX_ENABLE_PEOPLE_CACHE, this) && this.mBlendedPeopleFetcherCacheHelper == null) {
            this.mBlendedPeopleFetcherCacheHelper = new BlendedPeopleFetcherCacheHelper(this.mContext, this.mBgThreadExecutor, getUiThreadExecutor());
        }
        return this.mBlendedPeopleFetcherCacheHelper;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public PeopleEmptyAdapterItemType getEmptyType(PeopleViewType peopleViewType) {
        PeopleEmptyAdapterItemType peopleEmptyAdapterItemType = PeopleEmptyAdapterItemType.ERROR;
        switch (peopleViewType.ordinal()) {
            case 1:
                return PeopleEmptyAdapterItemType.NO_FB_FRIENDS_ALL_CONNECTIONS;
            case 2:
                return PeopleEmptyAdapterItemType.NO_FOLLOWS;
            case 3:
                return PeopleEmptyAdapterItemType.NO_FOLLOWERS;
            case 4:
                return FriendToFollowerUtils.isFollowModelEnabled(this.mContext) ? PeopleEmptyAdapterItemType.NO_FOLLOW_REQUESTS : PeopleEmptyAdapterItemType.NO_REQUESTS;
            case 5:
                return C1Gf.A0f(this.mContext) ? PeopleEmptyAdapterItemType.EMPTY_SEARCH : PeopleEmptyAdapterItemType.EMPTY_SEARCH_LANDING_PAGE;
            case 6:
                return PeopleEmptyAdapterItemType.NO_SUGGESTIONS;
            case 7:
                return PeopleEmptyAdapterItemType.NO_RECENTLY_MET;
            default:
                return peopleEmptyAdapterItemType;
        }
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    @Nullable
    public FBMessengerUnreadThreadsCountFetcher getFBMessengerUnreadThreadsCountFetcher() {
        return this.mFBMessengerUnreadThreadsCountFetcher;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public IFriendsListFilterFetcher getFriendsFilterFetcher() {
        return this.mFriendsFetcher;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.common.socialtablet.panelapp.SocialTabletPanelApp
    public GraphQLExecutor getGraphQLExecutor() {
        return this.mGraphQLExecutor;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public boolean getIsSimileEnabled() {
        return SimileAccountUtil.isSimileAccount(this.mContext);
    }

    @Nullable
    public CallInfo getLatestHyperspaceCallInfo() {
        return this.mLatestHyperspaceCallInfo;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    @Nullable
    public OCChatsUnreadThreadsCountFetcher getOCChatsUnreadThreadsCountFetcher() {
        return this.mOCChatsUnreadThreadsCountFetcher;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public PeopleTabletType getPeopleTabletType() {
        return PeopleTabletType.BLENDED;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public List<PeopleUserAction> getPossibleActions(PeopleUserAdapterItem peopleUserAdapterItem) {
        return this.mActionsManager.createPossibleActions(peopleUserAdapterItem.user);
    }

    public List<PeopleUserAction> getPrimaryCTAAction(SocialUser socialUser, PeopleViewType peopleViewType) {
        return this.mActionsManager.createPrimaryCTAActions(socialUser, this.mLatestHyperspaceCallInfo, peopleViewType, new C34h<String, C2TX>() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp.3
            @Override // kotlin.C34h
            public /* bridge */ /* synthetic */ C2TX invoke(String str) {
                BlendedPeopleTabletPanelApp.this.addToActiveHyperspaceCall(str);
                return C2TX.A00;
            }

            /* renamed from: invoke, reason: avoid collision after fix types in other method */
            public C2TX invoke2(String str) {
                BlendedPeopleTabletPanelApp.this.addToActiveHyperspaceCall(str);
                return C2TX.A00;
            }
        });
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public boolean getShouldShowPartyUpsell() {
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.VR_PEOPLE_UX_FOLLOWERS_LIST_VIEW_PARAM) || getAppState().isCommunicatorEnabled) {
            return false;
        }
        return this.mShouldShowPartyUpsell;
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public String getViewerID(@Nullable SocialUser socialUser) {
        return socialUser == null ? "" : socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK ? C1Gd.A0s("", this.mAccountManager.getFBId()) : C1Gd.A0q(this);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public boolean isInitialized() {
        return this.mInitialized;
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$0$com-oculus-panelapp-people-BlendedPeopleTabletPanelApp, reason: not valid java name */
    public /* synthetic */ C2TX m636x75bddbf2(Boolean bool) {
        this.preferencesManager.set(KeysKt.IS_PEOPLE_TABLET_USER_ACTIVATED, bool.booleanValue() ? 1 : 2);
        if (this.shouldShowMainLayerInstantly) {
            return null;
        }
        showMainLayer();
        return null;
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$1$com-oculus-panelapp-people-BlendedPeopleTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m637x76f42ed1(PanelAppInitializer.Result result) throws Exception {
        String str;
        FriendToFollowerUtils.isFollowModelEnabled(this.mContext);
        SimileAccountUtil.isSimileAccount(this.mContext);
        this.mAccountType = result.accountType;
        getAppState().isFBLinked = result.isFBLinked;
        getAppState().isMessengerAuthenticated = result.isMessengerAuthenticated;
        getAppState().notifyFBObservers();
        getGraphQLExecutor().m160x273870(this.mContext, this.mOkHttpClient, result.accounts.ocAccessToken);
        if (getAppState().isFBLinked && (str = result.accounts.fbAccessToken) != null) {
            getGraphQLExecutor().m158x36bf4386(this.mContext, this.mOkHttpClient, str);
        }
        if (shouldShowFollowSplit()) {
            this.mFollowsFetcher.loadFollows();
            this.mFollowersFetcher.loadFollowers();
            addPanelFrameCallback(this.mFollowsFetcher);
            addPanelFrameCallback(this.mFollowersFetcher);
        } else {
            this.mFriendsFetcher.loadFriends();
            addPanelFrameCallback(this.mFriendsFetcher);
        }
        this.mSearchFetcher.fetchAllFriends();
        this.mOCConnectionRequestsFetcher.loadFriendRequests();
        this.mPYMKFetcher.fetchPYMK();
        addPanelFrameCallback(this.mOCConnectionRequestsFetcher);
        addPanelFrameCallback(this.mPYMKFetcher);
        this.mReauthToaster.maybeShowReauthRemovalNuxToast(this.mAccountType);
        if (getDeviceConfig(DeviceConfigSocialPlatformMC.PEOPLE_UX_PEOPLE_HUB_V2) && !isUserActivated()) {
            Context context = this.mContext;
            BlendedFriendsFetcher blendedFriendsFetcher = this.mFriendsFetcher;
            OCConnectionRequestsFetcher oCConnectionRequestsFetcher = this.mOCConnectionRequestsFetcher;
            LinkedIdentitiesNetworkDataSource linkedIdentitiesNetworkDataSource = new LinkedIdentitiesNetworkDataSource(this);
            RecentlyMetDataProvider recentlyMetDataProvider = getRecentlyMetDataProvider();
            DispatchersProvider dispatchersProvider = DispatchersProvider.INSTANCE;
            new IsUserActivatedUsecase(context, blendedFriendsFetcher, oCConnectionRequestsFetcher, linkedIdentitiesNetworkDataSource, recentlyMetDataProvider, C157530j.A01(dispatchersProvider.getIO())).isActivatedSubscribe(C157530j.A01(dispatchersProvider.getMain()), new C34h() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp$$ExternalSyntheticLambda3
                @Override // kotlin.C34h
                public final Object invoke(Object obj) {
                    return BlendedPeopleTabletPanelApp.this.m636x75bddbf2((Boolean) obj);
                }
            });
        }
        this.mInitialized = true;
        getLogger().logImpression(SurfaceType.BLENDED_PEOPLE_INITIALIZED);
    }

    /* renamed from: lambda$subscribeToActiveCall$3$com-oculus-panelapp-people-BlendedPeopleTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m639x6350fee5(CallInfo callInfo) {
        this.mLatestHyperspaceCallInfo = callInfo;
        this.mContext.getMainExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp.2
            @Override // java.lang.Runnable
            public void run() {
                BlendedPeopleTabletPanelApp blendedPeopleTabletPanelApp = BlendedPeopleTabletPanelApp.this;
                CallInfo callInfo2 = blendedPeopleTabletPanelApp.mLatestHyperspaceCallInfo;
                if (callInfo2 != null) {
                    blendedPeopleTabletPanelApp.onCallUpdated(callInfo2);
                }
            }
        });
    }

    @VisibleForTesting
    public void mockFriendsFetcher(BlendedFriendsFetcher blendedFriendsFetcher) {
        this.mActionsManager.mockFetcher(blendedFriendsFetcher);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public boolean paginationSupportedForView(@Nullable PeopleViewType peopleViewType) {
        return peopleViewType == PeopleViewType.SEARCH || peopleViewType == PeopleViewType.FRIENDS || peopleViewType == PeopleViewType.FOLLOWING || peopleViewType == PeopleViewType.FOLLOWERS;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public void releaseFollowersFetcher() {
        this.mFollowersFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public void releaseFollowingFetcher() {
        this.mFollowsFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public void releaseFriendRequestFetcher() {
        this.mOCConnectionRequestsFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public void releaseFriendsFetcher() {
        this.mFriendsFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public void releasePYMKFetcher() {
        this.mPYMKFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void releaseSearchFetcher() {
        this.mSearchFetcher.decrementRefCount();
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void removeUserFromFriendRequestsList(SocialUser socialUser) {
        this.mOCConnectionRequestsFetcher.removeUserFriendRequest(socialUser);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void removeUserFromPYMKsList(SocialUser socialUser) {
        this.mPYMKFetcher.removeUserFromPYMK(socialUser);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void sendMessage(@Nullable SocialUser socialUser, String str, PeopleUserActionHandler peopleUserActionHandler) {
        if (socialUser != null) {
            if (socialUser.mDisplayProfileType == SocialUserProfileType.FACEBOOK) {
                FBChat.sendMessage(socialUser.getDisplayProfileID(), str, this.mContext, peopleUserActionHandler, this.mDisposables, this.mOkHttpClient, this.mHandler, this.mAccountManager.mFBAccessTokenFetcher);
                return;
            }
            boolean z = DeviceConfigHelper.getBoolean(this.mContext, DeviceConfigSocialPlatformMC.MIVR_OC_COMMUNICATOR_READ);
            String displayProfileID = socialUser.getDisplayProfileID();
            OCGraphQLExecutor oCGraphQLExecutor = getOCGraphQLExecutor();
            Handler handler = this.mHandler;
            if (z) {
                OCChat.sendMessage(displayProfileID, str, peopleUserActionHandler, oCGraphQLExecutor, handler);
            } else {
                OCChat.oldSendMessage(displayProfileID, str, peopleUserActionHandler, oCGraphQLExecutor, handler);
            }
        }
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void setShouldShowPartyUpsell(boolean z) {
        this.mShouldShowPartyUpsell = z;
    }

    public void subscribeToActiveCall() {
        HyperspaceClient acquireInstance = HyperspaceClient.acquireInstance(this.mContext, true);
        this.mHyperspaceClient = acquireInstance;
        acquireInstance.subscribeToActiveCall(new CallObserver() { // from class: com.oculus.panelapp.people.BlendedPeopleTabletPanelApp$$ExternalSyntheticLambda0
            @Override // com.facebook.hyperspace.api2.CallObserver
            public final void onCallUpdated(CallInfo callInfo) {
                BlendedPeopleTabletPanelApp.this.m639x6350fee5(callInfo);
            }
        });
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

    private String[] getSearchExtraLogFields(String... strArr) {
        ISearchFetcher peopleSearchViewActiveFetcher = getPeopleSearchViewActiveFetcher();
        ArrayList A11 = C1Gc.A11(strArr);
        A11.addAll(Arrays.asList(LoggingConstants.SEARCH_STRING, peopleSearchViewActiveFetcher.getSearchString(), LoggingConstants.SEARCH_SESSION_ID, peopleSearchViewActiveFetcher.getSearchSessionID(), "source", SourceConstants.BLENDED_PEOPLE_SEARCH_REFERRER_ROUTE));
        return C1Gd.A1b(A11);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void actionNavigateToProfile(SocialUser socialUser) {
        String str;
        String displayProfileID;
        str = "/fb";
        if (FriendToFollowerUtils.isFollowModelEnabled(getContext()) && (socialUser instanceof SimileSocialUser)) {
            SimileSocialUser simileSocialUser = (SimileSocialUser) socialUser;
            if (simileSocialUser.isFBFriend && socialUser.getDisplayProfileID().equals("")) {
                displayProfileID = simileSocialUser.fbUserID;
                actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath(str).appendPath(displayProfileID), SystemUXRoute.AUI_PEOPLE_BLENDED).appendQueryParameter("entrypoint", "aui_blended_people_tablet")));
            }
        }
        str = socialUser.mDisplayProfileType.ordinal() != 0 ? "/vr" : "/fb";
        displayProfileID = socialUser.getDisplayProfileID();
        actionNavigate(SystemUXRoute.AUI_PROFILE, C1Gc.A0s(C1Ge.A0D(C1Ge.A0C().encodedPath(str).appendPath(displayProfileID), SystemUXRoute.AUI_PEOPLE_BLENDED).appendQueryParameter("entrypoint", "aui_blended_people_tablet")));
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        if (shouldShowFollowSplit()) {
            removePanelFrameCallback(this.mFollowsFetcher);
            removePanelFrameCallback(this.mFollowersFetcher);
        } else {
            removePanelFrameCallback(this.mFriendsFetcher);
        }
        this.mFriendsFetcher.destroy();
        this.mSearchFetcher.destroy();
        this.mFollowsFetcher.destroy();
        this.mFollowersFetcher.destroy();
        removePanelFrameCallback(this.mOCConnectionRequestsFetcher);
        this.mOCConnectionRequestsFetcher.destroy();
        removePanelFrameCallback(this.mPYMKFetcher);
        this.mPYMKFetcher.destroy();
        AsyncQueryHandle asyncQueryHandle = this.mSendMessageAsyncQueryHandle;
        if (asyncQueryHandle != null) {
            asyncQueryHandle.destroy();
            this.mSendMessageAsyncQueryHandle.destroy();
            this.mSendMessageAsyncQueryHandle = null;
        }
        getGraphQLExecutor().destroy();
        if (this.mHyperspaceClient != null) {
            HyperspaceClient.releaseInstance();
            this.mHyperspaceClient = null;
        }
        this.mDisposables.dispose();
        this.mOkHttpClient.dispatcher.cancelAll();
        this.mHandler.removeCallbacksAndMessages(null);
        DiGraph.instance = null;
        super.destroy();
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.panelapp.people.views.ServiceProvider
    public CoPresenceDemoUpsellVideoFetcher getCoPresenceDemoUpsellVideoFetcher() {
        return new CoPresenceDemoUpsellVideoFetcher(getGraphQLExecutor());
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public ViewerSocialPartyFetcher getCurrentPartyFetcher() {
        return shouldShowFollowSplit() ? this.mFollowsFetcher : this.mFriendsFetcher;
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public FBGraphQLExecutor getFBGraphQLExecutor() {
        return getGraphQLExecutor();
    }

    @VisibleForTesting
    public PanelAppInitializer getInitializer(Context context, MessengerVrLogger messengerVrLogger) {
        UnsupportedUserHelper unsupportedUserHelper = new UnsupportedUserHelper(this, context, getDialogManager());
        return new PanelAppInitializer(context, this.mAccountManager, messengerVrLogger, new BasePanelAppInitializer(RxNetworkAvailabilityObservable.create(context), new MessengerArmadilloVersionGateDialog(this, this.mOkHttpClient, this.mAccountManager.mOcAccessTokenFetcher), unsupportedUserHelper));
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public String getLocalUserId() {
        return C1Gd.A0q(this);
    }

    @Override // com.oculus.panelapp.people.views.ServiceProvider
    public OCGraphQLExecutor getOCGraphQLExecutor() {
        return getGraphQLExecutor();
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.panelapp.people.views.ServiceProvider
    public RecentlyMetDataProvider getRecentlyMetDataProvider() {
        return new RecentlyMetDataProvider(getContext(), getLogger(), getMemoryGating(), new OCRecentlyMetFetcher(getGraphQLExecutor()));
    }

    /* renamed from: lambda$initializeWhenNetworkAvailable$2$com-oculus-panelapp-people-BlendedPeopleTabletPanelApp, reason: not valid java name */
    public /* synthetic */ void m638x782a81b0(Throwable th) throws Exception {
        String str;
        try {
            StringBuilder A0j = AnonymousClass001.A0j(C1Gd.A0s("", Optional.ofNullable(th.getMessage())));
            for (StackTraceElement stackTraceElement : th.getStackTrace()) {
                A0j.append("\n  at ");
                A0j.append(stackTraceElement);
            }
            getLogger().logImpressionFailure(SurfaceType.BLENDED_PEOPLE_INITIALIZING, A0j.toString());
            str = TAG;
        } finally {
            try {
                Log.e(str, "Failed to initialize", th);
                this.mFrameCommandChannel.sendCommand(PartyFeedbackViewModel.CLOSE_FEEDBACK);
            } catch (Throwable th2) {
            }
        }
        Log.e(str, "Failed to initialize", th);
        this.mFrameCommandChannel.sendCommand(PartyFeedbackViewModel.CLOSE_FEEDBACK);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public void logButtonClick(ClickEventButtonId clickEventButtonId, String... strArr) {
        if (getCurrentViewType() != PeopleViewType.SEARCH || getPeopleSearchViewActiveFetcher().getSearchString() == null || getPeopleSearchViewActiveFetcher().getSearchString().isEmpty()) {
            super.logButtonClick(clickEventButtonId, strArr);
        } else {
            getLogger().logButtonClick(clickEventButtonId, getCurrentViewType().getLoggingSurfaceType(), getSearchExtraLogFields(strArr));
        }
    }

    @VisibleForTesting
    public void mockState(boolean z) {
        getAppState().isMessengerAuthenticated = z;
        getAppState().isFBLinked = z;
    }

    @Override // com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        super.onBackground();
        AssistantContextualTipNavigationUtil.socialPanelClosed(getContext());
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp, com.oculus.lifecycleaware.panelapp.LifecycleAwarePanelApp, com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        AccountType accountType;
        super.onForeground();
        getAppState().isMessengerAuthenticated = MessengerVrAccountsContentProviderClient.isMessengerAuthenticated(this.mContext);
        if (this.mInitialized && (accountType = this.mAccountType) != null && !accountType.equals(AccountType.SIMILE) && !getAppState().isFBLinked) {
            C1Ge.A1E(this);
        }
        AssistantContextualTipNavigationUtil.socialPanelOpen(getContext());
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public boolean userHasNoConnections() {
        return !shouldShowFollowSplit() && this.mInitialized && this.mFriendsFetcher.hasNoData() && this.mOCConnectionRequestsFetcher.hasNoData();
    }

    public List<PeopleUserAction> getPossibleActions(SocialUser socialUser) {
        return this.mActionsManager.createPossibleActions(socialUser);
    }

    @Override // com.oculus.panelapp.people.PeopleTabletPanelApp
    public List<PeopleUserAction> getPrimaryCTAAction(PeopleUserAdapterItem peopleUserAdapterItem) {
        return getPrimaryCTAAction(peopleUserAdapterItem.user, getCurrentViewType());
    }
}
