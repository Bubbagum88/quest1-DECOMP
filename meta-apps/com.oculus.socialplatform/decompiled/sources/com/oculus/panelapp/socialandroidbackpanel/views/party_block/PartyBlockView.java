package com.oculus.panelapp.socialandroidbackpanel.views.party_block;

import android.content.Context;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryImpl;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryResponse;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.PartyBlockBinding;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCallback;
import com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView;
import com.oculus.tablet.utils.GlideProfilePictureHelper;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.C05Q;
import kotlin.C16T;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyBlockView extends BaseView implements SocialAndroidBackPanelView {
    public static final String BLOCK_USER_IDS_PARAM = "block_user_ids";
    public static final String CORRELATION_ID_PARAM = "correlation_id";
    public static final String ID_LIST_DELIMITER = ":";
    public static final String INVITED_USER_IDS_PARAM = "invited_user_ids";
    public static final String IS_PARTY_LEADER_PARAM = "is_party_leader";
    public static final int MAX_NUMBER_OF_BLOCKED_USERS_TO_RETRIEVE = 1;
    public static final String PARTY_ID_PARAM = "party_id";
    public static final String SOURCE_PARAM = "source";
    public static final String TAG = LoggingUtil.tag(PartyBlockView.class);
    public PartyBlockBinding mBinding;
    public final Context mContext;
    public Map<String, String> mExtraLoggingParams;
    public GlideProfilePictureHelper mGlideProfilePictureHelper;

    @Nullable
    public List<String> mInvitedUsers;
    public boolean mIsPartyLeader;
    public SocialAndroidBackPanelApp mPanelApp;

    @Nullable
    public String mPartyId;

    @Nullable
    public String mSource;
    public PartyBlockViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1, reason: invalid class name */
    public class AnonymousClass1 implements C05Q<C28d<FetchMultipleUserProfilesQueryResponse>> {
        public AnonymousClass1() {
        }

        @Override // kotlin.C05Q
        public void onFailure(Throwable th) {
            Log.e(PartyBlockView.TAG, "Error fetching user profiles");
            SocialAndroidBackPanelApp socialAndroidBackPanelApp = PartyBlockView.this.mPanelApp;
            if (socialAndroidBackPanelApp != null) {
                socialAndroidBackPanelApp.getLogger().logImpressionFailure(SurfaceType.PARTY_BLOCK, C1Gf.A0Q("failed to fetch graphql data: ", th), PartyBlockView.this.mExtraLoggingParams);
            }
        }

        @Override // kotlin.C05Q
        public void onSuccess(final C28d<FetchMultipleUserProfilesQueryResponse> c28d) {
            SocialAndroidBackPanelApp socialAndroidBackPanelApp = PartyBlockView.this.mPanelApp;
            if (socialAndroidBackPanelApp != null) {
                socialAndroidBackPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        PartyBlockView.AnonymousClass1.this.m889xa63c8d9a(c28d);
                    }
                });
            }
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-party_block-PartyBlockView$1, reason: not valid java name */
        public /* synthetic */ void m889xa63c8d9a(C28d c28d) {
            List A0v;
            FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers multifetchListAnyUsers = (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers) Optional.ofNullable(c28d).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda1
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return C28t.A00(obj);
                }
            }).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda3
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((FetchMultipleUserProfilesQueryResponse) obj).getMultifetchListAnyUsers();
                }
            }).orElse(null);
            if (multifetchListAnyUsers == null || (A0v = AnonymousClass001.A0v(multifetchListAnyUsers.getEdges().stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda5
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }))) == null) {
                return;
            }
            List A0v2 = AnonymousClass001.A0v(A0v.stream().map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda2
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges) obj).getNode();
                }
            }).filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$1$$ExternalSyntheticLambda4
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return AnonymousClass001.A1W(obj);
                }
            }).limit(1L));
            if (A0v2.isEmpty()) {
                return;
            }
            FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node node = (FetchMultipleUserProfilesQueryResponse.MultifetchListAnyUsers.Edges.Node) A0v2.get(0);
            if (node.getAlias() != null) {
                PartyBlockView.this.mViewModel.setProfileName(node.getAlias());
            }
            C1Ge.A12(PartyBlockView.this.mBinding.blockUserProfile.mProfilePhoto, PartyBlockView.this.mPanelApp.getProfilePictureHelper(), node.getProfilePhoto() != null ? node.getProfilePhoto().getUri() : null, false);
            PartyBlockView partyBlockView = PartyBlockView.this;
            SocialAndroidBackPanelApp socialAndroidBackPanelApp = partyBlockView.mPanelApp;
            if (socialAndroidBackPanelApp != null) {
                socialAndroidBackPanelApp.getLogger().logImpression(SurfaceType.PARTY_BLOCK, partyBlockView.mExtraLoggingParams);
            }
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        this.mSource = null;
        this.mPartyId = null;
        this.mIsPartyLeader = false;
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        return false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    private void fetchBlockedUserInformation(String str) {
        if (str == null || this.mPanelApp == null) {
            return;
        }
        this.mPanelApp.mGraphQLExecutor.fetchOculusResponse("fetchUserProfilesAndViewerPresence", new FetchMultipleUserProfilesQueryImpl.Builder().setIds(ImmutableList.A0C(str.split(":"))).setFirst(1).build(), new AnonymousClass1());
    }

    private void initializePrimaryButton() {
        OCButton oCButton = this.mBinding.partyBlockPrimaryCtaButton;
        if (oCButton != null) {
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$$ExternalSyntheticLambda0
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyBlockView.this.m887xd8e1340d(view);
                }
            };
        }
    }

    private void initializeSecondaryButton() {
        OCButton oCButton = this.mBinding.partyBlockSecondaryCtaButton;
        if (oCButton != null) {
            oCButton.mEventHandler = this.mPanelApp;
            oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.party_block.PartyBlockView$$ExternalSyntheticLambda1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    PartyBlockView.this.m888x63cf5840(view);
                }
            };
        }
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, C3xa c3xa, ErrorCallback errorCallback) {
        super.mPanelApp = socialAndroidBackPanelApp;
        markUsed();
        this.mPanelApp = socialAndroidBackPanelApp;
        PartyBlockBinding partyBlockBinding = (PartyBlockBinding) c3xa;
        this.mBinding = partyBlockBinding;
        PartyBlockViewModel partyBlockViewModel = this.mViewModel;
        partyBlockViewModel.mPanelApp = socialAndroidBackPanelApp;
        partyBlockBinding.setViewModel(partyBlockViewModel);
    }

    /* renamed from: lambda$initializePrimaryButton$0$com-oculus-panelapp-socialandroidbackpanel-views-party_block-PartyBlockView, reason: not valid java name */
    public /* synthetic */ void m887xd8e1340d(View view) {
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.PARTY_BLOCK_CANCEL, SurfaceType.PARTY_BLOCK, this.mExtraLoggingParams);
        this.mPanelApp.actionNavigate(SystemUXRoute.AUI_SOCIAL_PARTIES, null);
    }

    /* renamed from: lambda$initializeSecondaryButton$1$com-oculus-panelapp-socialandroidbackpanel-views-party_block-PartyBlockView, reason: not valid java name */
    public /* synthetic */ void m888x63cf5840(View view) {
        boolean z = this.mIsPartyLeader;
        MessengerVrLogger logger = this.mPanelApp.getLogger();
        if (z) {
            logger.logButtonClick(ClickEventButtonId.PARTY_BLOCK_RESTART_PARTY, SurfaceType.PARTY_BLOCK, this.mExtraLoggingParams);
            List<String> list = this.mInvitedUsers;
            if (list != null && !list.isEmpty()) {
                PartyLaunchHelper.startParty(this.mPanelApp, this.mInvitedUsers, null, this.mSource);
            }
        } else {
            logger.logButtonClick(ClickEventButtonId.PARTY_BLOCK_JOIN_PARTY, SurfaceType.PARTY_BLOCK, this.mExtraLoggingParams);
            this.mViewModel.partyInviteWithPartyId(this.mPartyId, this.mSource);
        }
        this.mBinding.partyBlockSecondaryCtaButton.setLoading(true);
        this.mBinding.partyBlockPrimaryCtaButton.setEnabled(false);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(@Nullable String str) {
        Uri A00;
        String queryParameter;
        if (str == null || (queryParameter = (A00 = C16T.A00(str)).getQueryParameter(BLOCK_USER_IDS_PARAM)) == null) {
            this.mPanelApp.quitApp();
            return;
        }
        fetchBlockedUserInformation(queryParameter);
        String queryParameter2 = A00.getQueryParameter("invited_user_ids");
        boolean parseBoolean = Boolean.parseBoolean(A00.getQueryParameter(IS_PARTY_LEADER_PARAM));
        this.mIsPartyLeader = parseBoolean;
        this.mViewModel.mIsPartyLeader = parseBoolean;
        this.mPartyId = A00.getQueryParameter("party_id");
        this.mSource = A00.getQueryParameter("source");
        if (queryParameter2 != null) {
            this.mInvitedUsers = Arrays.asList(queryParameter2.split(":"));
        }
        this.mExtraLoggingParams.put("source", this.mSource);
        this.mExtraLoggingParams.put("correlation_id", A00.getQueryParameter("correlation_id"));
        this.mViewModel.mExtraLoggingParams = this.mExtraLoggingParams;
        initializePrimaryButton();
        initializeSecondaryButton();
    }

    @VisibleForTesting
    public void setViewModel(PartyBlockViewModel partyBlockViewModel) {
        this.mViewModel = partyBlockViewModel;
    }

    public PartyBlockView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
        this.mGlideProfilePictureHelper = new GlideProfilePictureHelper(context);
        this.mViewModel = new PartyBlockViewModel(context);
        this.mExtraLoggingParams = AnonymousClass001.A0p();
    }
}
