package com.oculus.panelapp.socialandroidbackpanel.views.rejoin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.google.common.collect.ImmutableMap;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ActionId;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.LoggingConstants;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.databinding.RejoinViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService;
import com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.graphql.RejoinQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import com.oculus.socialplatform.R;
import com.oculus.tablet.view.BaseView;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class RejoinView extends BaseView implements SocialAndroidBackPanelView {
    public static final String DESTINATION_ID_KEY = "destination_api_name";
    public static final String LOBBY_SESSION_ID_KEY = "lobby_session_id";
    public static final String MATCH_SESSION_ID_KEY = "match_session_id";
    public static final String MULTIPLAYER_REJOIN_RESULT = "com.oculus.multiplayer_rejoin_result";
    public static final String REJOIN_ACCEPT_KEY = "accepted_rejoin";
    public static final String REQUEST_ID_KEY = "platform_request_id";
    public static final String TAG = LoggingUtil.tag(RejoinView.class);
    public boolean mAccepted;
    public String mApplicationId;
    public RejoinViewBinding mBinding;
    public final Context mContext;
    public String mDestinationApiName;
    public String mLobbySessionId;
    public String mMatchSessionId;
    public SocialAndroidBackPanelApp mPanelApp;
    public String mRequestId;
    public RejoinViewModel mViewModel;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$1, reason: invalid class name */
    public class AnonymousClass1 implements RejoinQueryHelper.RosterCountQueryCallback {
        public final /* synthetic */ Callback val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass1(Callback callback, Callback callback2) {
            this.val$success = callback;
            this.val$error = callback2;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.RejoinQueryHelper.RosterCountQueryCallback
        public void onFailure(String str) {
            this.val$error.execute(str);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.RejoinQueryHelper.RosterCountQueryCallback
        public void onSuccess(int i, Presence presence, String str) {
            this.val$success.execute("Success fetching application info from presence");
            RejoinView rejoinView = RejoinView.this;
            rejoinView.mApplicationId = presence.applicationID;
            if (i == 0) {
                rejoinView.mPanelApp.quitApp();
            }
            String A0C = C03K.A0C(RejoinView.this.mContext.getResources().getQuantityString(R.plurals.rejoin_message, i, Integer.valueOf(i)), " • ", presence.applicationName);
            if (str != null && !str.isEmpty()) {
                A0C = C03K.A0C(A0C, " - ", str);
            }
            RejoinView.this.mViewModel.setMessage(A0C);
            RejoinView.this.mViewModel.setLoading(false);
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$2, reason: invalid class name */
    public class AnonymousClass2 implements JoinIntentQueryHelper.JoinIntentQueryCallback {
        public final /* synthetic */ Callback val$error;
        public final /* synthetic */ Callback val$success;

        public AnonymousClass2(Callback callback, Callback callback2) {
            this.val$success = callback;
            this.val$error = callback2;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper.JoinIntentQueryCallback
        public void onFailure(String str) {
            this.val$error.execute(str);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.JoinIntentQueryHelper.JoinIntentQueryCallback
        public void onSuccess() {
            this.val$success.execute("Success sending join intent");
        }
    }

    @FunctionalInterface
    public interface Callback {
        void execute(String str);
    }

    private void onAccept() {
        this.mAccepted = true;
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.REJOIN_ACCEPT, SurfaceType.REJOIN);
        sendJoinIntent();
    }

    private void onCancel() {
        this.mAccepted = false;
        this.mPanelApp.getLogger().logButtonClick(ClickEventButtonId.REJOIN_CANCEL, SurfaceType.REJOIN);
        this.mPanelApp.quitApp();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        return false;
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
    }

    private JoinIntentQueryHelper.JoinIntentQueryCallback joinIntentQueryCallback(Callback callback, Callback callback2) {
        return new AnonymousClass2(callback, callback2);
    }

    private RejoinQueryHelper.RosterCountQueryCallback rosterCountQueryCallback(Callback callback, Callback callback2) {
        return new AnonymousClass1(callback, callback2);
    }

    @VisibleForTesting
    public void broadcastOnDismissIntent(boolean z) {
        Intent A09 = C1Ge.A09(MULTIPLAYER_REJOIN_RESULT);
        A09.putExtra(REJOIN_ACCEPT_KEY, z);
        String str = this.mRequestId;
        if (str != null) {
            A09.putExtra("platform_request_id", Long.parseLong(str));
        }
        this.mContext.sendBroadcast(A09);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        broadcastOnDismissIntent(this.mAccepted);
    }

    public String getDestinationApiName() {
        return this.mDestinationApiName;
    }

    public String getLobbySessionId() {
        return this.mLobbySessionId;
    }

    public String getMatchSessionId() {
        return this.mMatchSessionId;
    }

    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, RejoinViewBinding rejoinViewBinding, LoadingContainer loadingContainer, String str) {
        this.mViewModel = new RejoinViewModel();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mBinding = rejoinViewBinding;
        initializeParameters(str);
        initializeContent();
        this.mBinding.setViewModel(this.mViewModel);
        RejoinViewBinding rejoinViewBinding2 = this.mBinding;
        OCButton oCButton = rejoinViewBinding2.rejoinViewAcceptButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCButton.mEventHandler = socialAndroidBackPanelApp2;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                RejoinView.this.m919x8f6b2c44(view);
            }
        };
        OCButton oCButton2 = rejoinViewBinding2.rejoinViewCancelButton;
        oCButton2.mEventHandler = socialAndroidBackPanelApp2;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                RejoinView.this.m920x2bd928a3(view);
            }
        };
    }

    @VisibleForTesting
    public void initializeContent() {
        this.mViewModel.setLoading(true);
        fetchRosterCount();
    }

    /* renamed from: lambda$fetchRosterCount$2$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m917xde6c1068(long j, String str) {
        this.mPanelApp.getLogger().logActionSuccess(ActionId.REJOIN_FETCH_ROSTER_COUNT, ClickEventButtonId.NO_BUTTON, SurfaceType.REJOIN, buildLogParams(Long.valueOf(AnonymousClass001.A07(j))));
    }

    /* renamed from: lambda$fetchRosterCount$3$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m918x7ada0cc7(long j, String str) {
        Log.e(TAG, str);
        this.mPanelApp.getLogger().logActionFailure(ActionId.REJOIN_FETCH_ROSTER_COUNT, ClickEventButtonId.NO_BUTTON, SurfaceType.REJOIN, str, buildLogParams(Long.valueOf(AnonymousClass001.A07(j))));
        this.mPanelApp.quitApp();
    }

    /* renamed from: lambda$sendJoinIntent$4$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m921x2081482(long j, String str) {
        this.mPanelApp.getLogger().logActionSuccess(ActionId.SEND_JOIN_INTENT, ClickEventButtonId.NO_BUTTON, SurfaceType.REJOIN, buildLogParams(Long.valueOf(AnonymousClass001.A07(j))));
        this.mPanelApp.quitApp();
    }

    /* renamed from: lambda$sendJoinIntent$5$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m922x9e7610e1(long j, String str) {
        Log.e(TAG, str);
        this.mPanelApp.getLogger().logActionFailure(ActionId.SEND_JOIN_INTENT, ClickEventButtonId.NO_BUTTON, SurfaceType.REJOIN, str, buildLogParams(Long.valueOf(AnonymousClass001.A07(j))));
        this.mPanelApp.quitApp();
    }

    public RejoinView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mRequestId = null;
        this.mLobbySessionId = "";
        this.mMatchSessionId = "";
        this.mDestinationApiName = "";
        this.mApplicationId = "";
        this.mAccepted = false;
        this.mContext = getContext();
    }

    @SuppressLint({"CatchGeneralException"})
    private Map<String, String> buildLogParams(Long l) {
        ImmutableMap.Builder<String, String> logParams = getLogParams();
        try {
            logParams.put(LoggingConstants.TIME_TO_COMPLETE_MS, Long.toString(l.longValue()));
            logParams.put(LoggingConstants.TARGET_USERID, this.mPanelApp.getOCViewerID());
        } catch (Exception e) {
            Log.e(TAG, "Exception occured while building log parameters", e);
        }
        return logParams.build();
    }

    private void fetchRosterCount() {
        final long currentTimeMillis = System.currentTimeMillis();
        GraphQLService graphQLService = this.mPanelApp.getGraphQLService();
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(new Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda2
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView.Callback
            public final void execute(String str) {
                RejoinView.this.m917xde6c1068(currentTimeMillis, str);
            }
        }, new Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda3
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView.Callback
            public final void execute(String str) {
                RejoinView.this.m918x7ada0cc7(currentTimeMillis, str);
            }
        });
        String str = this.mLobbySessionId;
        String str2 = this.mMatchSessionId;
        String str3 = this.mDestinationApiName;
        if (str3 == null) {
            str3 = "";
        }
        RejoinQueryHelper.getRosterCount(graphQLService, anonymousClass1, str, str2, str3);
    }

    @SuppressLint({"CatchGeneralException"})
    private ImmutableMap.Builder<String, String> getLogParams() {
        ImmutableMap.Builder<String, String> A0O = C1Gd.A0O();
        try {
            A0O.put("source", this.mApplicationId);
            String str = this.mDestinationApiName;
            if (str != null && !str.isEmpty()) {
                A0O.put(LoggingConstants.DESTINATION, str);
            }
            A0O.put(LoggingConstants.LOBBY_ID, this.mLobbySessionId);
            A0O.put(LoggingConstants.MATCH_ID, this.mMatchSessionId);
            return A0O;
        } catch (Exception e) {
            Log.e(TAG, "Exception occured while building log parameters", e);
            return A0O;
        }
    }

    private void sendJoinIntent() {
        final long currentTimeMillis = System.currentTimeMillis();
        SocialAndroidBackPanelApp socialAndroidBackPanelApp = this.mPanelApp;
        JoinIntentQueryHelper.emitJoinIntent(socialAndroidBackPanelApp.getGraphQLService(), new AnonymousClass2(new Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda4
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView.Callback
            public final void execute(String str) {
                RejoinView.this.m921x2081482(currentTimeMillis, str);
            }
        }, new Callback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView$$ExternalSyntheticLambda5
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.rejoin.RejoinView.Callback
            public final void execute(String str) {
                RejoinView.this.m922x9e7610e1(currentTimeMillis, str);
            }
        }), this.mLobbySessionId, this.mMatchSessionId, this.mDestinationApiName, this.mApplicationId, socialAndroidBackPanelApp.getOCViewerID());
    }

    @VisibleForTesting
    public void initializeParameters(@Nullable String str) {
        String str2;
        try {
            Uri parse = Uri.parse(str);
            this.mLobbySessionId = parse.getQueryParameter("lobby_session_id");
            this.mMatchSessionId = parse.getQueryParameter("match_session_id");
            this.mDestinationApiName = parse.getQueryParameter("destination_api_name");
            this.mRequestId = parse.getQueryParameter("platform_request_id");
        } catch (Exception e) {
            String A05 = C03K.A05("Failed while parsing URI parameters for: ", str);
            Log.e(TAG, A05, e);
            this.mPanelApp.getLogger().logImpressionFailure(SurfaceType.REJOIN, A05);
        }
        String str3 = this.mLobbySessionId;
        if ((str3 == null || str3.isEmpty()) && ((str2 = this.mMatchSessionId) == null || str2.isEmpty())) {
            Log.e(TAG, "Both lobbySessionId and matchSessionId are empty");
            this.mPanelApp.quitApp();
        }
        if (this.mLobbySessionId == null) {
            this.mLobbySessionId = "";
        }
        if (this.mMatchSessionId == null) {
            this.mMatchSessionId = "";
        }
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m919x8f6b2c44(View view) {
        onAccept();
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-rejoin-RejoinView, reason: not valid java name */
    public /* synthetic */ void m920x2bd928a3(View view) {
        onCancel();
    }

    private Map<String, String> buildLogParams() {
        return getLogParams().build();
    }
}
