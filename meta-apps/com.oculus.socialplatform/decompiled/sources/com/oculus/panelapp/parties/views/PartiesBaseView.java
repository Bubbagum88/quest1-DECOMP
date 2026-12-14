package com.oculus.panelapp.parties.views;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Handler;
import android.util.AttributeSet;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryImpl;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.graphql.oculus.parties.FetchPartyLeaderHomeInstanceResponse;
import com.oculus.graphql.oculus.parties.PartyInviteInfo;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryImpl;
import com.oculus.graphql.oculus.parties.PartyInviteInfoWithPartyIdQueryResponse;
import com.oculus.graphql.oculus.parties.PartyInviteMeInfo;
import com.oculus.horizoncontent.social.SocialParty;
import com.oculus.panelapp.parties.PartiesTabletPanelApp;
import com.oculus.panelapp.parties.data.HomeGroupListener;
import com.oculus.panelapp.parties.utils.CreatePartyHandler;
import com.oculus.panelapp.parties.utils.JoinPartyHandler;
import com.oculus.panelapp.parties.views.PartiesBaseView;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.tablet.utils.PartiesBroadcastActions;
import com.oculus.tablet.view.BaseView;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2CT;
import kotlin.C3xa;

@SuppressLint({"NewOculusClassesAreDestroysafe"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class PartiesBaseView extends BaseView implements HomeGroupListener.HomeUpdateCallback, PartyDataObserver {
    public static final int CREATE_PARTY_MAX_REMAINING_SECONDS = 5;
    public static final String TAG = LoggingUtil.tag(PartiesBaseView.class);
    public boolean isLoading;

    @Nullable
    public CreatePartyHandler mCreatePartyHandler;
    public int mCreatePartyRemainingSeconds;
    public boolean mDelayHomeInstanceFetch;
    public Map<String, String> mExtraLoggingParams;

    @Nullable
    public Handler mHandler;

    @Nullable
    public HomeGroupListener mHomeGroupListener;
    public boolean mIsJoiningParty;

    @Nullable
    public JoinPartyHandler mJoinPartyHandler;

    @Nullable
    public FetchPartyLeaderHomeInstanceResponse mLatestHomeInstanceResponse;
    public PartiesTabletPanelApp mPanelApp;

    @Nullable
    public PartiesViewModel mPartiesViewModel;

    @Nullable
    public SocialParty mParty;
    public boolean mPreRingActive;

    @Nullable
    public PartiesPreRingView mPreRingView;

    @Nullable
    public String mSource;

    /* renamed from: com.oculus.panelapp.parties.views.PartiesBaseView$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<FetchMultipleUserProfilesQueryResponse>> {
        public AnonymousClass1() {
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartiesBaseView$1, reason: not valid java name */
        public /* synthetic */ void m608x9813e976(C28d c28d) {
            PartiesPreRingView partiesPreRingView = PartiesBaseView.this.mPreRingView;
            if (partiesPreRingView != null) {
                FetchMultipleUserProfilesQueryResponse fetchMultipleUserProfilesQueryResponse = (FetchMultipleUserProfilesQueryResponse) ((C28t) c28d).A00;
                partiesPreRingView.setUserQueryResponse(fetchMultipleUserProfilesQueryResponse);
                PartiesBaseView.this.mPreRingView.setPartyLeaderPresenceLocation(fetchMultipleUserProfilesQueryResponse);
                PartiesBaseView partiesBaseView = PartiesBaseView.this;
                partiesBaseView.mPanelApp.getLogger().logImpression(SurfaceType.PARTIES_PRE_RING_STATE, partiesBaseView.mPreRingView.getPreRingLoggingExtras());
            }
            PartiesBaseView partiesBaseView2 = PartiesBaseView.this;
            partiesBaseView2.mCreatePartyRemainingSeconds = 5;
            partiesBaseView2.mPreRingActive = true;
            partiesBaseView2.createPartyCountdownTick();
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            C0P1.A04(PartiesBaseView.TAG, "Error fetching user profiles", th);
            PartiesBaseView.this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.PARTIES_PRE_RING_STATE, C1Gf.A0Q("failed to fetch graphql data: ", th), PartiesBaseView.this.mExtraLoggingParams);
        }

        @Override // kotlin.C05Q
        public void onSuccess(final C28d<FetchMultipleUserProfilesQueryResponse> c28d) {
            PartiesBaseView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$1$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesBaseView.AnonymousClass1.this.m608x9813e976(c28d);
                }
            });
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesBaseView$2, reason: invalid class name */
    public class AnonymousClass2 implements C05Q<C28d<PartyInviteInfoWithPartyIdQueryResponse>> {
        public AnonymousClass2() {
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            MessengerVrLogger logger;
            C0P1.A04(PartiesBaseView.TAG, "Error joining party", th);
            PartiesTabletPanelApp partiesTabletPanelApp = PartiesBaseView.this.mPanelApp;
            if (partiesTabletPanelApp == null || (logger = partiesTabletPanelApp.getLogger()) == null) {
                return;
            }
            logger.logActionFailure(ActionId.PARTY_JOIN_THRU_PARTIES_TABLET, (ClickEventButtonId) null, SurfaceType.JOIN_PARTY, C1Gf.A0Q("failed to fetch graphql data: ", th), PartiesBaseView.this.mExtraLoggingParams);
        }

        @Override // kotlin.C05Q
        public void onSuccess(final C28d<PartyInviteInfoWithPartyIdQueryResponse> c28d) {
            PartiesBaseView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesBaseView.AnonymousClass2.this.m609x9813e977(c28d);
                }
            });
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartiesBaseView$2, reason: not valid java name */
        public /* synthetic */ void m609x9813e977(C28d c28d) {
            PartyInviteMeInfo partyInviteMeInfo = (PartyInviteMeInfo) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse) obj).getMe();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse.Me) obj).asPartyInviteMeInfo();
                }
            }).orElse(null);
            PartiesBaseView.this.joinParty((PartyInviteInfo.InlineParty) C1Ge.A0c(null, Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda6
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse) obj).getNode();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$2$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithPartyIdQueryResponse.Node) obj).asPartyInviteInfo();
                }
            }), PartiesBaseView$2$$ExternalSyntheticLambda2.INSTANCE), partyInviteMeInfo);
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesBaseView$3, reason: invalid class name */
    public class AnonymousClass3 implements C05Q<C28d<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse>> {
        public AnonymousClass3() {
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            MessengerVrLogger logger;
            C0P1.A04(PartiesBaseView.TAG, "Error joining party", th);
            PartiesBaseView partiesBaseView = PartiesBaseView.this;
            partiesBaseView.mJoinPartyHandler = null;
            PartiesTabletPanelApp partiesTabletPanelApp = partiesBaseView.mPanelApp;
            if (partiesTabletPanelApp == null || (logger = partiesTabletPanelApp.getLogger()) == null) {
                return;
            }
            logger.logActionFailure(ActionId.PARTY_JOIN_THRU_PARTIES_TABLET, (ClickEventButtonId) null, SurfaceType.JOIN_PARTY, C1Gf.A0Q("failed to fetch graphql data: ", th), PartiesBaseView.this.mExtraLoggingParams);
        }

        @Override // kotlin.C05Q
        public void onSuccess(final C28d<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> c28d) {
            PartiesBaseView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesBaseView.AnonymousClass3.this.m610x9813e978(c28d);
                }
            });
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartiesBaseView$3, reason: not valid java name */
        public /* synthetic */ void m610x9813e978(C28d c28d) {
            PartyInviteMeInfo partyInviteMeInfo = (PartyInviteMeInfo) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda5
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse) obj).getMe();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.Me) obj).asPartyInviteMeInfo();
                }
            }).orElse(null);
            PartiesBaseView.this.joinParty((PartyInviteInfo.InlineParty) C1Ge.A0c(null, Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse) obj).getDeeplinkTargetNode();
                }
            }).map(new Function() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$3$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse.DeeplinkTargetNode) obj).asPartyInviteInfo();
                }
            }), PartiesBaseView$2$$ExternalSyntheticLambda2.INSTANCE), partyInviteMeInfo);
        }
    }

    /* renamed from: com.oculus.panelapp.parties.views.PartiesBaseView$4, reason: invalid class name */
    public class AnonymousClass4 implements PartyActionHandler {
        public AnonymousClass4() {
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-parties-views-PartiesBaseView$4, reason: not valid java name */
        public /* synthetic */ void m611x9813e979() {
            PartiesBaseView.this.callLoadPartyData();
        }

        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
        public void onError() {
            PartiesBaseView partiesBaseView = PartiesBaseView.this;
            partiesBaseView.mCreatePartyHandler = null;
            partiesBaseView.mPanelApp.getLogger().logActionFailure(ActionId.PARTY_CREATE, (ClickEventButtonId) null, SurfaceType.PARTIES_PRE_RING_STATE, "couldn't create party", "source", partiesBaseView.mSource);
        }

        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
        public void onSuccess() {
            PartiesBaseView partiesBaseView = PartiesBaseView.this;
            partiesBaseView.mCreatePartyHandler = null;
            partiesBaseView.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$4$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesBaseView.AnonymousClass4.this.m611x9813e979();
                }
            });
            PartiesBaseView partiesBaseView2 = PartiesBaseView.this;
            partiesBaseView2.mPanelApp.getLogger().logActionSuccess(ActionId.PARTY_CREATE, (ClickEventButtonId) null, SurfaceType.PARTIES_PRE_RING_STATE, "source", partiesBaseView2.mSource);
        }
    }

    @VisibleForTesting
    /* renamed from: fetchHomeInstance, reason: merged with bridge method [inline-methods] */
    public abstract void m607x3b4d37c3();

    public void resetPartyTablet() {
        this.mDelayHomeInstanceFetch = true;
        this.mParty = null;
        this.mLatestHomeInstanceResponse = null;
    }

    public abstract void setHomeInfo(String str, int i, long j, boolean z);

    public abstract void updatePartyList();

    /* JADX INFO: Access modifiers changed from: private */
    public void callLoadPartyData() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
    }

    private void doExposureLoggingForMigrationExperiment() {
        this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.PARTIES_VERTS_TO_RP_MIGRATION);
    }

    private void maybeHandleCreateParty(String str) {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel == null || AnonymousClass001.A1W(partiesViewModel.mParty) || this.mCreatePartyHandler != null) {
            return;
        }
        CreatePartyHandler fromUri = CreatePartyHandler.fromUri(str, getContext(), C1Gd.A0q(this.mPanelApp));
        this.mCreatePartyHandler = fromUri;
        int max = Math.max(3, 2);
        if (fromUri != null) {
            String str2 = fromUri.mSource;
            this.mSource = str2;
            this.mExtraLoggingParams.put("source", str2);
            if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OC_PARTIES_SKIP_COUNTDOWN)) {
                createParty();
                this.mPreRingActive = false;
                return;
            }
            PartiesPreRingView partiesPreRingView = this.mPreRingView;
            if (partiesPreRingView != null) {
                partiesPreRingView.setSource(this.mSource);
                this.mPreRingView.setAudioOnly(this.mCreatePartyHandler.mAudioOnly);
            }
            this.mPanelApp.getGraphQLExecutor().fetchOculusResponse("fetchUserProfilesAndViewerPresence", new FetchMultipleUserProfilesQueryImpl.Builder().setIds(ImmutableList.A0A(this.mCreatePartyHandler.mIdsToInvite)).setFirst(Integer.valueOf(max)).build(), new AnonymousClass1());
        }
    }

    private void maybeHandleJoinParty(String str) {
        if (this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_PARTIES_SKIP_JOIN_DIALOG_EXPERIMENT_GK)) {
            JoinPartyHandler fromUri = JoinPartyHandler.fromUri(this.mPanelApp, getContext(), str);
            this.mJoinPartyHandler = fromUri;
            if (fromUri != null) {
                this.mIsJoiningParty = true;
                MessengerVrQplClient qplClient = this.mPanelApp.getQplClient();
                if (qplClient != null && this.isLoading) {
                    qplClient.markerPoint(911216930, "party_tablet_joining_party");
                }
                String str2 = this.mJoinPartyHandler.mSource;
                this.mSource = str2;
                this.mExtraLoggingParams.put("source", str2);
                JoinPartyHandler joinPartyHandler = this.mJoinPartyHandler;
                String str3 = joinPartyHandler.mPartyId;
                if (str3 != null) {
                    joinPartyWithPartyId(new PartyInviteInfoWithPartyIdQueryImpl.Builder().setPartyId(str3).build());
                    return;
                }
                String str4 = joinPartyHandler.mDeeplinkTargetId;
                if (str4 == null || joinPartyHandler.mLinkNonce == null) {
                    return;
                }
                joinPartyWithDeeplinkTargetId(new PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryImpl.Builder().setDeeplinkTargetId(str4).setLinkNonce(this.mJoinPartyHandler.mLinkNonce).build());
            }
        }
    }

    public void createParty() {
        PartiesViewModel partiesViewModel;
        if (this.mCreatePartyHandler == null || (partiesViewModel = this.mPartiesViewModel) == null) {
            return;
        }
        partiesViewModel.setIsPartyLoading(true);
        this.mCreatePartyHandler.createParty(getContext(), new AnonymousClass4(), this.mPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES), this.mPanelApp.isInOverlayMode());
    }

    @VisibleForTesting
    public void createPartyCountdownTick() {
        PartiesViewModel partiesViewModel;
        if (!this.mPreRingActive || (partiesViewModel = this.mPartiesViewModel) == null) {
            return;
        }
        if (AnonymousClass001.A1W(partiesViewModel.mParty)) {
            partiesViewModel.setIsPartyLoading(false);
            this.mPartiesViewModel.setShouldShowPreRing(false);
            return;
        }
        if (this.mCreatePartyRemainingSeconds <= 0) {
            if (this.mCreatePartyHandler != null) {
                partiesViewModel.setShouldShowPreRing(false);
                createParty();
                return;
            }
            return;
        }
        if (this.mPreRingView != null) {
            partiesViewModel.setIsPartyLoading(false);
            this.mPreRingView.setRemainingSeconds(this.mCreatePartyRemainingSeconds);
            this.mPartiesViewModel.setShouldShowPreRing(true);
        }
        this.mCreatePartyRemainingSeconds--;
        Handler handler = this.mHandler;
        if (handler != null) {
            handler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.parties.views.PartiesBaseView$$ExternalSyntheticLambda0
                @Override // java.lang.Runnable
                public final void run() {
                    PartiesBaseView.this.createPartyCountdownTick();
                }
            }, 1000L);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.removeObserver(this);
        }
        PartiesPreRingView partiesPreRingView = this.mPreRingView;
        if (partiesPreRingView != null) {
            partiesPreRingView.destroy();
            this.mPreRingView = null;
        }
        CreatePartyHandler createPartyHandler = this.mCreatePartyHandler;
        if (createPartyHandler != null) {
            createPartyHandler.destroy();
            this.mCreatePartyHandler = null;
        }
        JoinPartyHandler joinPartyHandler = this.mJoinPartyHandler;
        if (joinPartyHandler != null) {
            joinPartyHandler.destroy();
            this.mJoinPartyHandler = null;
        }
        Handler handler = this.mHandler;
        if (handler != null) {
            handler.removeCallbacksAndMessages(null);
            this.mHandler = null;
        }
    }

    @Initializer
    public void initialize(PartiesTabletPanelApp partiesTabletPanelApp, C3xa c3xa, Handler handler) {
        super.mPanelApp = partiesTabletPanelApp;
        markUsed();
        this.mPanelApp = partiesTabletPanelApp;
        this.mHandler = handler;
        this.mDelayHomeInstanceFetch = true;
        PartiesViewModel partiesViewModel = partiesTabletPanelApp.mPartiesViewModel;
        if (partiesViewModel != null) {
            this.mPartiesViewModel = partiesViewModel;
            partiesViewModel.registerObserver(this);
        }
        this.isLoading = true;
        PartiesTabletPanelApp partiesTabletPanelApp2 = this.mPanelApp;
        HomeGroupListener homeGroupListener = new HomeGroupListener(partiesTabletPanelApp2.getPresenceClient(), C1Gd.A0q(partiesTabletPanelApp2), this);
        this.mHomeGroupListener = homeGroupListener;
        homeGroupListener.initialize();
        doExposureLoggingForMigrationExperiment();
    }

    @VisibleForTesting
    public void joinParty(PartyInviteInfo.InlineParty inlineParty, PartyInviteMeInfo partyInviteMeInfo) {
        if (this.mJoinPartyHandler == null || inlineParty == null) {
            return;
        }
        Context context = getContext();
        context.sendBroadcast(C1Ge.A09(PartiesBroadcastActions.ACTION_PARTY_JOINED));
        JoinPartyHandler joinPartyHandler = this.mJoinPartyHandler;
        String str = joinPartyHandler.mPartyId;
        if (str != null || (str = joinPartyHandler.mDeeplinkTargetId) != null) {
            String retrieveCurrentPartyId = joinPartyHandler.retrieveCurrentPartyId(partyInviteMeInfo);
            if (retrieveCurrentPartyId != null && !str.equals(retrieveCurrentPartyId)) {
                this.mIsJoiningParty = true;
            }
            JoinPartyHandler joinPartyHandler2 = this.mJoinPartyHandler;
            getContext();
            joinPartyHandler2.joinParty(retrieveCurrentPartyId, str, joinPartyHandler2.installedGroupLaunchApplicationId(context, inlineParty), inlineParty);
        }
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
        this.mIsJoiningParty = false;
    }

    @VisibleForTesting
    public void joinPartyWithDeeplinkTargetId(C2CT<PartyInviteInfoWithDeeplinkTargetIdAndNonceQueryResponse> c2ct) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getGraphQLExecutor().fetchOculusResponse("fetchPartyInfoUsingDeeplinkTarget", c2ct, new AnonymousClass3());
        }
    }

    @VisibleForTesting
    public void joinPartyWithPartyId(C2CT<PartyInviteInfoWithPartyIdQueryResponse> c2ct) {
        PartiesTabletPanelApp partiesTabletPanelApp = this.mPanelApp;
        if (partiesTabletPanelApp != null) {
            partiesTabletPanelApp.getGraphQLExecutor().fetchOculusResponse("fetchPartyInfoUsingPartyId", c2ct, new AnonymousClass2());
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0020, code lost:
    
        if (r0.mID.equals(r5.mID) == false) goto L12;
     */
    @Override // com.oculus.panelapp.parties.views.PartyDataObserver
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onUpdateParty(@androidx.annotation.Nullable com.oculus.horizoncontent.social.SocialParty r5) {
        /*
            r4 = this;
            com.oculus.horizoncontent.social.SocialParty r0 = r4.mParty
            if (r5 != 0) goto L16
            if (r0 == 0) goto L22
            boolean r0 = r4.mIsJoiningParty
            if (r0 != 0) goto L22
            r0 = 0
            r4.mParty = r0
            r0 = 1
            r4.mDelayHomeInstanceFetch = r0
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r4.mPanelApp
            r0.quitApp()
            return
        L16:
            if (r0 == 0) goto L25
            java.lang.String r1 = r0.mID
            java.lang.String r0 = r5.mID
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L25
        L22:
            r4.resetPartyTablet()
        L25:
            com.oculus.panelapp.parties.PartiesTabletPanelApp r0 = r4.mPanelApp
            com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient r2 = r0.getQplClient()
            if (r2 == 0) goto L3a
            boolean r0 = r4.isLoading
            if (r0 == 0) goto L3a
            r1 = 911216930(0x36501122, float:3.1004388E-6)
            java.lang.String r0 = "party_tablet_received_party_data"
            r2.markerPoint(r1, r0)
        L3a:
            r4.mParty = r5
            com.oculus.panelapp.parties.PartiesTabletPanelApp r1 = r4.mPanelApp
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES
            r1.getDeviceConfig(r0)
            boolean r0 = r4.mDelayHomeInstanceFetch
            if (r0 == 0) goto L58
            android.os.Handler r3 = r4.mHandler
            if (r3 == 0) goto L58
            com.oculus.panelapp.parties.views.PartiesBaseView$$ExternalSyntheticLambda1 r2 = new com.oculus.panelapp.parties.views.PartiesBaseView$$ExternalSyntheticLambda1
            r2.<init>()
            r0 = 3000(0xbb8, double:1.482E-320)
            r3.postDelayed(r2, r0)
            r0 = 0
            r4.mDelayHomeInstanceFetch = r0
        L58:
            r4.m607x3b4d37c3()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.parties.views.PartiesBaseView.onUpdateParty(com.oculus.horizoncontent.social.SocialParty):void");
    }

    public void stopPreRing() {
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.setShouldShowPreRing(false);
        }
        this.mPreRingActive = false;
        CreatePartyHandler createPartyHandler = this.mCreatePartyHandler;
        if (createPartyHandler != null) {
            createPartyHandler.destroy();
            this.mCreatePartyHandler = null;
        }
    }

    public PartiesBaseView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mExtraLoggingParams = AnonymousClass001.A0p();
        this.isLoading = false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        maybeHandleCreateParty(str);
        maybeHandleJoinParty(str);
        PartiesViewModel partiesViewModel = this.mPartiesViewModel;
        if (partiesViewModel != null) {
            partiesViewModel.loadPartyData();
        }
    }
}
