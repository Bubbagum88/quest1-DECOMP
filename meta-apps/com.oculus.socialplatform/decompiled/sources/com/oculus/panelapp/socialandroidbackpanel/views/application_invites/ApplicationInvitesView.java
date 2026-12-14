package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Handler;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.LinearLayoutManager;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.ClickEventButtonId;
import com.oculus.common.messengervrlogger.SurfaceType;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse;
import com.oculus.graphql.oculus.calls.VRFollowRequestSource;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.ocui.OCBackButton;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCTooltip;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelApp;
import com.oculus.panelapp.socialandroidbackpanel.SocialAndroidBackPanelToaster;
import com.oculus.panelapp.socialandroidbackpanel.actions.InviteAction;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesBaseViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.databinding.ApplicationInvitesViewBinding;
import com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.DeeplinkTarget;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Destination;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Invite;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Presence;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesLogger;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesViewModel;
import com.oculus.panelapp.socialandroidbackpanel.views.application_invites.InvitableUserAdapterItem;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorCode;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorType;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView;
import com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorViewAction;
import com.oculus.panelapp.socialandroidbackpanel.views.load.LoadingContainer;
import com.oculus.socialplatform.R;
import com.oculus.tablet.utils.FrescoProfilePictureHelper;
import com.oculus.tablet.view.BaseView;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Timer;
import java.util.TimerTask;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Stream;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C06O;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C2Ii;
import kotlin.C3xa;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ApplicationInvitesView extends BaseView implements SocialAndroidBackPanelView {
    public static final String DESTINATION_ID_PARAMETER = "destination_id";
    public static final String INVITATION_RESULT_ACTION = "com.oculus.session_invitations_result";
    public static final String INVITES_JSON_KEY = "send_invite_result_json";
    public static final String INVITES_SENT_KEY = "send_invite_successful";
    public static final String INVITE_PANEL_RECENTLY_MET_OGA_SEEN_KEY = "invite_panel_recently_met_oga_seen";
    public static final int NUM_USERS_TO_CHECK_IF_RECENTLY_MET = 5;
    public static final String PAYLOAD_PARAMETER = "payload";
    public static final String PKG_PARAMETER = "intent_pkg";
    public static final String REQUEST_ID_KEY = "platform_request_id";
    public static final int ROSTER_REFRESH_INTERVAL_MS = 5000;
    public static final String ROSTER_SIZE_PARAMETER = "roster_size";
    public static final String SOURCE_PARAMETER = "source";
    public static final String STATE_PARAMETER = "state";
    public static final String TAG = LoggingUtil.tag(ApplicationInvitesView.class);
    public int invitesSentCount;
    public ApplicationInvitesBaseViewBinding mBinding;
    public LoadingContainer mContainer;
    public Context mContext;

    @Nullable
    public String mCurrentApplicationId;

    @Nullable
    public String mDestinationId;

    @Nullable
    public DestinationListAdapter mDestinationsAdapter;

    @Nullable
    public PartyAdapterItem mInvitablePartyItem;
    public List<BaseUserAdapterItem> mInvitableUserList;
    public List<BaseUserAdapterItem> mInvitableUserListComponents;

    @Nullable
    public Long mLaunchTime;
    public ApplicationInvitesLogger mLogger;
    public SocialAndroidBackPanelApp mPanelApp;
    public List<Invite> mPendingInvites;
    public PreferencesManager mPreferencesManager;

    @Nullable
    public String mRequestId;
    public Resources mResources;

    @Nullable
    public JSONArray mSuggestedUsers;

    @Nullable
    public Timer mTimer;

    @Nullable
    public TimerTask mTimerTask;
    public OCTooltip mTooltip;
    public final Handler mUiThreadHandler;

    @Nullable
    @VisibleForTesting
    public UserAdapter mUserAdapter;
    public ApplicationInvitesViewModel mViewModel;
    public int pendingInviteCount;

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$2, reason: invalid class name */
    public class AnonymousClass2 implements ApplicationInvitesQueryHelper.MutationResponseCallback {
        public final /* synthetic */ User val$user;

        public AnonymousClass2(User user) {
            this.val$user = user;
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
            ApplicationInvitesView.access$008(applicationInvitesView);
            applicationInvitesView.mViewModel.removeInvitedUser(this.val$user);
            ApplicationInvitesView applicationInvitesView2 = ApplicationInvitesView.this;
            if (applicationInvitesView2.invitesSentCount == applicationInvitesView2.pendingInviteCount) {
                applicationInvitesView2.handleAllInvitesSent();
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.MutationResponseCallback
        public void onSuccess(String str) {
            ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
            ApplicationInvitesView.access$008(applicationInvitesView);
            if (applicationInvitesView.invitesSentCount == applicationInvitesView.pendingInviteCount) {
                applicationInvitesView.handleAllInvitesSent();
            }
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$3, reason: invalid class name */
    public class AnonymousClass3 implements ApplicationInvitesQueryHelper.RosterAndInvitesQueryCallback {
        public final /* synthetic */ ClickEventButtonId val$buttonId;
        public final /* synthetic */ ApplicationInvitesLogger.LoggerCallback val$lcb;
        public final /* synthetic */ FetchType val$type;

        public AnonymousClass3(ApplicationInvitesLogger.LoggerCallback loggerCallback, ClickEventButtonId clickEventButtonId, FetchType fetchType) {
            this.val$lcb = loggerCallback;
            this.val$buttonId = clickEventButtonId;
            this.val$type = fetchType;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView$3, reason: not valid java name */
        public /* synthetic */ void m819xd77ba568(boolean z) {
            ApplicationInvitesView.this.mViewModel.setJoinable(z);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            ApplicationInvitesLogger.LoggerCallback loggerCallback = this.val$lcb;
            ErrorCode errorCode = ErrorCode.ROSTER_FETCH_FAILURE;
            loggerCallback.logFailure(str, errorCode);
            ApplicationInvitesView.this.showErrorCode(errorCode);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.RosterAndInvitesQueryCallback
        public void onSuccess(Presence presence, final boolean z, List<User> list, List<Invite> list2) {
            try {
                if (ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK) && (!z || list.isEmpty())) {
                    ApplicationInvitesView.this.stopPolling();
                    if (presence.applicationID == null) {
                        this.val$lcb.logFailure("User is no longer in lobby", ErrorCode.NO_LONGER_IN_LOBBY);
                        ApplicationInvitesView.this.showError(ErrorType.LOBBY_NO_LONGER_AVAILABLE);
                        return;
                    }
                    ApplicationInvitesView.this.mViewModel.setDestinationSelectAvailable(true);
                    ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
                    String str = presence.applicationID;
                    applicationInvitesView.mCurrentApplicationId = str;
                    applicationInvitesView.onShowSelectView(str, this.val$buttonId);
                    return;
                }
                if (list.isEmpty()) {
                    this.val$lcb.logFailure("User is no longer in lobby", ErrorCode.NO_LONGER_IN_LOBBY);
                    ApplicationInvitesView.this.showError(ErrorType.LOBBY_NO_LONGER_AVAILABLE);
                }
                ApplicationInvitesView.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$3$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        ApplicationInvitesView.AnonymousClass3.this.m819xd77ba568(z);
                    }
                });
                ApplicationInvitesView applicationInvitesView2 = ApplicationInvitesView.this;
                applicationInvitesView2.mPanelApp.mViewerPresence = presence;
                applicationInvitesView2.mPendingInvites.clear();
                if (this.val$type != FetchType.CHECK && ApplicationInvitesView.this.mViewModel.getOnLobbyView()) {
                    ArrayList A0m = AnonymousClass001.A0m();
                    Iterator<User> it = list.iterator();
                    while (it.hasNext()) {
                        A0m.add(new JoinedUserAdapterItem(it.next()));
                    }
                    if (!list2.isEmpty()) {
                        A0m.add(new HeaderAdapterItem(ApplicationInvitesView.this.mResources.getString(R.string.social_user_row_pending_header)));
                        Iterator<Invite> it2 = list2.iterator();
                        while (it2.hasNext()) {
                            A0m.add(new PendingUserAdapterItem(it2.next().recipient));
                        }
                    }
                    ApplicationInvitesView.this.setAdapterData(A0m, this.val$type);
                }
                ApplicationInvitesView.this.mPendingInvites = list2;
                this.val$lcb.logSuccess();
            } catch (Exception e) {
                String message = e.getMessage() != null ? e.getMessage() : e.toString();
                Log.e(ApplicationInvitesView.TAG, "Error while parsing roster + pending invitations", e);
                FetchType fetchType = this.val$type;
                FetchType fetchType2 = FetchType.UPDATE;
                ApplicationInvitesLogger.LoggerCallback loggerCallback = this.val$lcb;
                if (fetchType != fetchType2) {
                    loggerCallback.logFailure(message, null);
                    return;
                }
                ErrorCode errorCode = ErrorCode.ROSTER_PARSING_EXCEPTION;
                loggerCallback.logFailure(message, errorCode);
                ApplicationInvitesView.this.showErrorCode(errorCode);
            }
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$4, reason: invalid class name */
    public class AnonymousClass4 implements ApplicationInvitesQueryHelper.InvitableUsersQueryCallback {
        public final /* synthetic */ ApplicationInvitesLogger.LoggerCallback val$lcb;
        public final /* synthetic */ FetchType val$type;

        public AnonymousClass4(FetchType fetchType, ApplicationInvitesLogger.LoggerCallback loggerCallback) {
            this.val$type = fetchType;
            this.val$lcb = loggerCallback;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView$4, reason: not valid java name */
        public /* synthetic */ void m820xd77ba569(boolean z) {
            ApplicationInvitesView.this.mViewModel.setJoinable(z);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            this.val$lcb.logFailure(str, null);
            FetchType fetchType = this.val$type;
            if (fetchType == FetchType.UPDATE) {
                ApplicationInvitesView.this.setAdapterData(AnonymousClass001.A0m(), fetchType);
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.InvitableUsersQueryCallback
        public void onSuccess(Presence presence, final boolean z, @Nullable FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty currentParty, @Nullable FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers allInvitableUsers) {
            String str;
            StringBuilder A0j;
            String obj;
            SocialAndroidBackPanelApp socialAndroidBackPanelApp = ApplicationInvitesView.this.mPanelApp;
            DeviceConfigSocialPlatformMC deviceConfigSocialPlatformMC = DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK;
            if (!socialAndroidBackPanelApp.isDeviceConfigEnabled(deviceConfigSocialPlatformMC) || z) {
                ApplicationInvitesView.this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$4$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        ApplicationInvitesView.AnonymousClass4.this.m820xd77ba569(z);
                    }
                });
                ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
                applicationInvitesView.mPanelApp.mViewerPresence = presence;
                if (this.val$type != FetchType.CHECK) {
                    applicationInvitesView.mInvitablePartyItem = null;
                    applicationInvitesView.mInvitableUserList.clear();
                    ApplicationInvitesView.this.mInvitableUserListComponents.clear();
                    ArrayList A0m = AnonymousClass001.A0m();
                    if (currentParty != null && currentParty.getPartyUsers() != null && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(deviceConfigSocialPlatformMC)) {
                        C06O<? extends FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges> it = currentParty.getPartyUsers().getEdges().iterator();
                        while (it.hasNext()) {
                            FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node node = it.next().getNode();
                            if (node != null) {
                                User fromGQLObject = User.fromGQLObject(node.asExpandedUserFields());
                                if (!fromGQLObject.id.equals(ApplicationInvitesView.this.mPanelApp.getOCViewerID())) {
                                    A0m.add(fromGQLObject);
                                }
                            }
                        }
                    }
                    if (allInvitableUsers == null) {
                        this.val$lcb.logFailure("Invitable users list returned null", null);
                        ApplicationInvitesView applicationInvitesView2 = ApplicationInvitesView.this;
                        applicationInvitesView2.setAdapterData(applicationInvitesView2.mInvitableUserList, this.val$type);
                    } else {
                        C06O<? extends FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges> it2 = allInvitableUsers.getEdges().iterator();
                        while (it2.hasNext()) {
                            FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers.Edges.Node node2 = it2.next().getNode();
                            if (node2 == null) {
                                str = ApplicationInvitesView.TAG;
                                A0j = AnonymousClass001.A0j("Invitable user node is null: ");
                                obj = allInvitableUsers.toString();
                            } else if (node2.getCategory() == null || node2.getUser() == null) {
                                str = ApplicationInvitesView.TAG;
                                A0j = AnonymousClass001.A0j("Invitable user could not be processed, field was null: ");
                                obj = node2.toString();
                            } else {
                                ApplicationInvitesView.this.mInvitableUserList.add(new InvitableUserAdapterItem(User.fromGQLObject(node2.getUser().asExpandedUserFields()), InvitableUserAdapterItem.Relationship.valueOf(node2.getCategory().name())));
                            }
                            Log.e(str, AnonymousClass001.A0Z(obj, A0j));
                        }
                    }
                    ApplicationInvitesView applicationInvitesView3 = ApplicationInvitesView.this;
                    applicationInvitesView3.markIfTooltipShouldShow(applicationInvitesView3.mInvitableUserList);
                    ApplicationInvitesView.this.mInvitableUserListComponents.add(new DestinationAdapterItem(presence, z));
                    if (!ApplicationInvitesView.this.mInvitableUserList.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OC_APP_INVITES_FILTER_COMPONENT_QE)) {
                        ApplicationInvitesView.this.mInvitableUserListComponents.add(new SearchAdapterItem(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.4.1
                            @Override // java.lang.Runnable
                            public void run() {
                                ApplicationInvitesView.this.setInviteListData(FetchType.UPDATE);
                            }
                        }));
                    }
                    if (!A0m.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(deviceConfigSocialPlatformMC)) {
                        ApplicationInvitesView.this.mInvitablePartyItem = new PartyAdapterItem(A0m);
                    }
                    ApplicationInvitesView.this.setInviteListData(this.val$type);
                    AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_multiplayer_impression");
                    analyticsEvent.setExtra("name", "vr_multiplayer_invitable_user_count");
                    analyticsEvent.setExtra("surface", SurfaceType.APPLICATION_INVITES);
                    analyticsEvent.setExtra("extra_data", Integer.valueOf(ApplicationInvitesView.this.mInvitableUserList.size()));
                    UnifiedTelemetryLogger.getInstance(ApplicationInvitesView.this.mContext).reportEvent(analyticsEvent, false);
                    this.val$lcb.logSuccess();
                }
            }
        }
    }

    /* renamed from: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$6, reason: invalid class name */
    public class AnonymousClass6 implements ApplicationInvitesQueryHelper.GroupLaunchAppDestinationsQueryCallback {
        public final /* synthetic */ ApplicationInvitesLogger.LoggerCallback val$lcb;

        public AnonymousClass6(ApplicationInvitesLogger.LoggerCallback loggerCallback) {
            this.val$lcb = loggerCallback;
        }

        /* renamed from: lambda$onSuccess$0$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView$6, reason: not valid java name */
        public /* synthetic */ void m821xd77ba56b(List list) {
            DestinationListAdapter destinationListAdapter = ApplicationInvitesView.this.mDestinationsAdapter;
            if (destinationListAdapter != null) {
                destinationListAdapter.setData(AnonymousClass001.A0v(list.stream().map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$6$$ExternalSyntheticLambda1
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        return new DestinationListAdapterItem((Destination) obj);
                    }
                })));
                ApplicationInvitesView.this.mViewModel.setLoading(false);
            }
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
        public void onFailure(String str) {
            this.val$lcb.logFailure(str, null);
            ApplicationInvitesView.this.setAdapterData(AnonymousClass001.A0m(), FetchType.UPDATE);
        }

        @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.GroupLaunchAppDestinationsQueryCallback
        public void onSuccess(final List<Destination> list) {
            if (list.isEmpty()) {
                ApplicationInvitesView.this.setAdapterData(AnonymousClass001.A0m(), FetchType.UPDATE);
            } else {
                ApplicationInvitesView.this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$6$$ExternalSyntheticLambda0
                    @Override // java.lang.Runnable
                    public final void run() {
                        ApplicationInvitesView.AnonymousClass6.this.m821xd77ba56b(list);
                    }
                });
                this.val$lcb.logSuccess();
            }
        }
    }

    public enum FetchType {
        CHECK,
        UPDATE
    }

    @VisibleForTesting
    public void initializeParameters(@Nullable String str) {
        String str2 = str;
        if (str == null) {
            str2 = "";
        }
        try {
            Uri parse = Uri.parse(str2);
            ApplicationInvitesViewModel applicationInvitesViewModel = this.mViewModel;
            String queryParameter = parse.getQueryParameter("source");
            if (queryParameter == null) {
                queryParameter = "";
            }
            applicationInvitesViewModel.setSourceFromParam(queryParameter);
            setSuggestedUsersFromPayload(parse.getQueryParameter("payload"));
            String queryParameter2 = parse.getQueryParameter(ROSTER_SIZE_PARAMETER);
            String queryParameter3 = parse.getQueryParameter("state");
            this.mRequestId = parse.getQueryParameter("platform_request_id");
            this.mDestinationId = parse.getQueryParameter("destination_id");
            ApplicationInvitesViewModel.State state = ApplicationInvitesViewModel.State.LOBBY;
            boolean equals = state.uri().equals(queryParameter3);
            if (queryParameter2 != null && Integer.valueOf(queryParameter2).intValue() == 1) {
                equals = true;
            }
            ApplicationInvitesViewModel applicationInvitesViewModel2 = this.mViewModel;
            if (!equals) {
                state = ApplicationInvitesViewModel.State.INVITE;
            }
            applicationInvitesViewModel2.setState(state);
        } catch (Exception e) {
            C03K.A0K("Failed parsing URI: ", str, e, TAG);
        }
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
    }

    public static /* synthetic */ int access$008(ApplicationInvitesView applicationInvitesView) {
        int i = applicationInvitesView.invitesSentCount;
        applicationInvitesView.invitesSentCount = i + 1;
        return i;
    }

    private ApplicationInvitesQueryHelper.DeeplinkTargetAndInvitableUsersCallback deeplinkTargetIdAndInvitableUsersCallback(ClickEventButtonId clickEventButtonId, final FetchType fetchType) {
        final ApplicationInvitesLogger.LoggerCallback invitableUsersInfoCallback = this.mLogger.getInvitableUsersInfoCallback(clickEventButtonId);
        return new ApplicationInvitesQueryHelper.DeeplinkTargetAndInvitableUsersCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.5
            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
            public void onFailure(String str) {
                invitableUsersInfoCallback.logFailure(str, null);
                FetchType fetchType2 = fetchType;
                if (fetchType2 == FetchType.UPDATE) {
                    ApplicationInvitesView.this.setAdapterData(AnonymousClass001.A0m(), fetchType2);
                }
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.DeeplinkTargetAndInvitableUsersCallback
            public void onSuccess(@Nullable DeeplinkTarget deeplinkTarget, @Nullable FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty currentParty, @Nullable FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers allInvitableUsers) {
                ApplicationInvitesView.this.mInvitableUserList.clear();
                ApplicationInvitesView.this.mInvitableUserListComponents.clear();
                if (deeplinkTarget == null) {
                    invitableUsersInfoCallback.logFailure("Deeplink target returned null", null);
                    ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
                    applicationInvitesView.setAdapterData(applicationInvitesView.mInvitableUserList, fetchType);
                    return;
                }
                ApplicationInvitesView.this.mViewModel.setSelectedDestination(deeplinkTarget);
                ArrayList A0m = AnonymousClass001.A0m();
                if (currentParty != null && currentParty.getPartyUsers() != null && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
                    C06O<? extends FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges> it = currentParty.getPartyUsers().getEdges().iterator();
                    while (it.hasNext()) {
                        FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty.PartyUsers.Edges.Node node = it.next().getNode();
                        if (node != null) {
                            User fromGQLObject = User.fromGQLObject(node.asExpandedUserFields());
                            if (!fromGQLObject.id.equals(ApplicationInvitesView.this.mPanelApp.getOCViewerID())) {
                                A0m.add(fromGQLObject);
                            }
                        }
                    }
                }
                if (allInvitableUsers == null) {
                    invitableUsersInfoCallback.logFailure("Invitable users list returned null", null);
                    ApplicationInvitesView applicationInvitesView2 = ApplicationInvitesView.this;
                    applicationInvitesView2.setAdapterData(applicationInvitesView2.mInvitableUserList, fetchType);
                } else {
                    C06O<? extends FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges> it2 = allInvitableUsers.getEdges().iterator();
                    while (it2.hasNext()) {
                        FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers.Edges.Node node2 = it2.next().getNode();
                        if (node2 != null) {
                            if (node2.getCategory() == null || node2.getUser() == null) {
                                C1Gc.A1T("Invitable user could not be processed, field was null: ", node2.toString(), ApplicationInvitesView.TAG);
                            } else {
                                ApplicationInvitesView.this.mInvitableUserList.add(new InvitableUserAdapterItem(User.fromGQLObject(node2.getUser().asExpandedUserFields()), InvitableUserAdapterItem.Relationship.valueOf(node2.getCategory().name())));
                            }
                        }
                    }
                }
                ApplicationInvitesView applicationInvitesView3 = ApplicationInvitesView.this;
                applicationInvitesView3.markIfTooltipShouldShow(applicationInvitesView3.mInvitableUserList);
                ApplicationInvitesView.this.mInvitableUserListComponents.add(new DestinationAdapterItem(deeplinkTarget));
                if (!ApplicationInvitesView.this.mInvitableUserList.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OC_APP_INVITES_FILTER_COMPONENT_QE)) {
                    ApplicationInvitesView.this.mInvitableUserListComponents.add(new SearchAdapterItem(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.5.1
                        @Override // java.lang.Runnable
                        public void run() {
                            ApplicationInvitesView.this.setInviteListData(FetchType.UPDATE);
                        }
                    }));
                }
                if (!A0m.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
                    ApplicationInvitesView.this.mInvitablePartyItem = new PartyAdapterItem(A0m);
                }
                ApplicationInvitesView.this.setInviteListData(fetchType);
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("vr_multiplayer_impression");
                analyticsEvent.setExtra("name", "vr_multiplayer_invitable_user_count");
                analyticsEvent.setExtra("surface", SurfaceType.APPLICATION_INVITES);
                analyticsEvent.setExtra("extra_data", Integer.valueOf(ApplicationInvitesView.this.mInvitableUserList.size()));
                UnifiedTelemetryLogger.getInstance(ApplicationInvitesView.this.mContext).reportEvent(analyticsEvent, false);
                invitableUsersInfoCallback.logSuccess();
            }
        };
    }

    private void deeplinkToTargetDestination() {
        String str;
        DeeplinkTarget deeplinkTarget = this.mViewModel.mSelectedDestination;
        if (deeplinkTarget == null || (str = deeplinkTarget.appPackageName) == null) {
            return;
        }
        Intent launchIntentFromDeeplinkExtras = DeeplinkTargetLaunchUtils.getLaunchIntentFromDeeplinkExtras(this.mContext, str, buildLaunchParams(deeplinkTarget).toString(), false);
        if (launchIntentFromDeeplinkExtras != null) {
            DeeplinkTargetLaunchUtils.secureLaunchActivity(launchIntentFromDeeplinkExtras, this.mContext);
        }
    }

    private void fetchDeeplinkTargetByIdAndInvitableUsersInfo(ClickEventButtonId clickEventButtonId, FetchType fetchType) {
        String str = this.mDestinationId;
        if (str != null) {
            ApplicationInvitesQueryHelper.fetchDeeplinkTargetByIdAndInvitableUsersInfo(this.mPanelApp.mGraphQLExecutor, str, deeplinkTargetIdAndInvitableUsersCallback(clickEventButtonId, fetchType));
        }
    }

    private void fetchInvitableUsersInfo(ClickEventButtonId clickEventButtonId, FetchType fetchType) {
        ApplicationInvitesQueryHelper.fetchInvitableUsersInfo(this.mPanelApp.mGraphQLExecutor, getSuggestedUsers(), invitableUsersQueryCallback(clickEventButtonId, fetchType));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void fetchRosterAndInvitesInfo(ClickEventButtonId clickEventButtonId, FetchType fetchType) {
        ApplicationInvitesQueryHelper.fetchRosterAndInvitesInfo(this.mPanelApp.mGraphQLExecutor, rosterAndInvitesQueryCallback(clickEventButtonId, fetchType));
    }

    private List<BaseUserAdapterItem> getFilteredInvitableUserList() {
        Stream concat;
        List A07 = AnonymousClass002.A07(this.mInvitableUserList);
        if (!this.mViewModel.mSearchFilter.isEmpty()) {
            A07 = AnonymousClass001.A0v(this.mInvitableUserList.stream().filter(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda15
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return ApplicationInvitesView.this.m806x7869962a((BaseUserAdapterItem) obj);
                }
            }));
        }
        ArrayList A072 = AnonymousClass002.A07(this.mInvitableUserListComponents);
        A072.add(A07.isEmpty() ? new EmptyListAdapterItem(this.mInvitableUserList.isEmpty()) : new HeaderAdapterItem(this.mResources.getString(R.string.social_user_row_suggested_header)));
        PartyAdapterItem partyAdapterItem = this.mInvitablePartyItem;
        if (partyAdapterItem != null) {
            String str = this.mViewModel.mSearchFilter;
            if (str.isEmpty() || partyAdapterItem.contains(str)) {
                A072.add(this.mInvitablePartyItem);
            }
        }
        concat = Stream.concat(A072.stream(), A07.stream());
        return AnonymousClass001.A0v(concat);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleAllInvitesSent() {
        this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda8
            @Override // java.lang.Runnable
            public final void run() {
                ApplicationInvitesView.this.m807x51edf840();
            }
        });
        if (this.mDestinationId != null) {
            deeplinkToTargetDestination();
        } else if (this.mViewModel.mNavigated) {
            navigateToLobby();
            return;
        }
        this.mPanelApp.quitApp();
    }

    private void initializeTooltip() {
        OCTooltip oCTooltip = new OCTooltip(this.mContext);
        this.mTooltip = oCTooltip;
        oCTooltip.configureTooltip(this.mContext.getResources().getString(R.string.viewer_not_joinable_tooltip_message), OCTooltip.OCTooltipPosition.TOP, this.mBinding.applicationInvitesView.buttonOverlay, this.mPanelApp, null);
        this.mBinding.applicationInvitesView.buttonOverlay.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda5
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return ApplicationInvitesView.this.m813x57ac438d(view, motionEvent);
            }
        });
    }

    private ApplicationInvitesQueryHelper.InvitableUsersQueryCallback invitableUsersQueryCallback(ClickEventButtonId clickEventButtonId, FetchType fetchType) {
        return new AnonymousClass4(fetchType, this.mLogger.getInvitableUsersInfoCallback(clickEventButtonId));
    }

    private ApplicationInvitesQueryHelper.MutationResponseCallback inviteMutationCallback(User user) {
        return new AnonymousClass2(user);
    }

    public static /* synthetic */ void lambda$returnCallback$14(HashMap hashMap, Invite invite) {
        User user = invite.recipient;
        hashMap.put(user.id, user);
    }

    public static /* synthetic */ boolean lambda$sendInvitesAndMaybeGo$7(HashSet hashSet, User user) {
        return !hashSet.add(user.id);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void markIfTooltipShouldShow(List<BaseUserAdapterItem> list) {
        if (AnonymousClass001.A1Y(this.mPreferencesManager.getBoolean(INVITE_PANEL_RECENTLY_MET_OGA_SEEN_KEY).first) && !AnonymousClass001.A1Y(this.mPreferencesManager.getBoolean(INVITE_PANEL_RECENTLY_MET_OGA_SEEN_KEY).second)) {
            for (int i = 0; i < Math.min(5, list.size()); i++) {
                BaseUserAdapterItem baseUserAdapterItem = list.get(i);
                if (((InvitableUserAdapterItem) baseUserAdapterItem).mRelationship == InvitableUserAdapterItem.Relationship.RECENTLY_MET) {
                    this.mViewModel.mUserIdToShowTooltip = baseUserAdapterItem.getID();
                    this.mPreferencesManager.set(INVITE_PANEL_RECENTLY_MET_OGA_SEEN_KEY, true);
                    return;
                }
            }
        }
        this.mViewModel.mUserIdToShowTooltip = null;
    }

    private void navigateToSuggested() {
        this.mViewModel.setLoading(true);
        this.mViewModel.setNavigated(true);
        this.mViewModel.setState(ApplicationInvitesViewModel.State.INVITE);
    }

    private void returnCallback() {
        Intent A09 = C1Ge.A09(INVITATION_RESULT_ACTION);
        Presence presence = this.mPanelApp.mViewerPresence;
        String str = presence != null ? presence.packageName : null;
        List<User> list = this.mViewModel.mInvitedUsers;
        final HashMap A0p = AnonymousClass001.A0p();
        this.mPendingInvites.forEach(new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda13
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ApplicationInvitesView.lambda$returnCallback$14(A0p, (Invite) obj);
            }
        });
        list.forEach(new Consumer() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda14
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                A0p.put(r2.id, (User) obj);
            }
        });
        ArrayList<User> A07 = AnonymousClass002.A07(A0p.values());
        A09.setPackage(str);
        A09.putExtra(INVITES_SENT_KEY, !A07.isEmpty());
        String str2 = this.mRequestId;
        if (str2 != null) {
            A09.putExtra("platform_request_id", Long.parseLong(str2));
        }
        JSONObject A11 = C1Gd.A11();
        JSONArray jSONArray = new JSONArray();
        for (User user : A07) {
            try {
                JSONObject A112 = C1Gd.A11();
                A112.put("id", user.id);
                A112.put("display_name", user.alias);
                jSONArray.put(A112);
            } catch (JSONException e) {
                Log.e(TAG, "Could not add a user from modelInvitedUsers", e);
            }
        }
        try {
            A11.put("invited_users", jSONArray);
        } catch (JSONException e2) {
            Log.e(TAG, "Cannot add invited_users field to JSON result", e2);
        }
        A09.putExtra(INVITES_JSON_KEY, A11.toString());
        this.mContext.sendBroadcast(A09);
    }

    private ApplicationInvitesQueryHelper.RosterAndInvitesQueryCallback rosterAndInvitesQueryCallback(ClickEventButtonId clickEventButtonId, FetchType fetchType) {
        return new AnonymousClass3(this.mLogger.getRosterAndInvitesInfoCallback(clickEventButtonId), clickEventButtonId, fetchType);
    }

    private void sendInvitesAndMaybeGo() {
        this.mBinding.applicationInvitesView.inviteAllButton.setLoading(true);
        this.mViewModel.setIsSendingAllInvites(true);
        UserAdapter userAdapter = this.mUserAdapter;
        if (userAdapter != null) {
            userAdapter.notifyDataSetChanged();
        }
        List<User> list = this.mViewModel.mSelectedUsers;
        final HashSet A0q = AnonymousClass001.A0q();
        list.removeIf(new Predicate() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda16
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return !A0q.add(((User) obj).id);
            }
        });
        if (list.isEmpty()) {
            handleAllInvitesSent();
        }
        this.pendingInviteCount = list.size();
        this.invitesSentCount = 0;
        String A01 = C2Ii.A01();
        this.mViewModel.mGeneratedLobbySessionId = A01;
        for (User user : list) {
            this.mViewModel.addInvitedUser(user);
            InviteAction inviteAction = new InviteAction(user.id, new AnonymousClass2(user));
            ApplicationInvitesViewModel applicationInvitesViewModel = this.mViewModel;
            DeeplinkTarget deeplinkTarget = applicationInvitesViewModel.mSelectedDestination;
            if (deeplinkTarget != null) {
                inviteAction.execute(this.mPanelApp, this.mLogger, applicationInvitesViewModel.mSource, deeplinkTarget, A01);
            } else {
                inviteAction.execute(this.mPanelApp, this.mContext, this.mLogger);
            }
        }
    }

    public JSONArray getSuggestedUsers() {
        JSONArray jSONArray = this.mSuggestedUsers;
        return jSONArray == null ? new JSONArray() : jSONArray;
    }

    /* renamed from: lambda$handleAllInvitesSent$8$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m807x51edf840() {
        this.mBinding.applicationInvitesView.inviteAllButton.setLoading(false);
        this.mViewModel.setIsSendingAllInvites(false);
    }

    /* renamed from: lambda$initialize$0$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m808x2d511c9f(View view) {
        if (this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK) && this.mViewModel.mIsDestinationSelectAvailable) {
            onShowSelectView(this.mCurrentApplicationId, ClickEventButtonId.APP_INVITES_BACK_HEADER_BUTTON);
            return;
        }
        navigateToLobby();
        fetchRosterAndInvitesInfo(ClickEventButtonId.APP_INVITES_BACK_HEADER_BUTTON, FetchType.UPDATE);
        this.mLogger.logHeaderBackButtonClick();
    }

    /* renamed from: lambda$initialize$2$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m810xf8a7d5a1(View view) {
        if (!this.mViewModel.mNavigated) {
            this.mLogger.logFooterCloseButtonClick();
            this.mPanelApp.quitApp();
        } else {
            navigateToLobby();
            fetchRosterAndInvitesInfo(ClickEventButtonId.APP_INVITES_BACK_FOOTER_BUTTON, FetchType.UPDATE);
            this.mLogger.logFooterBackButtonClick();
        }
    }

    /* renamed from: lambda$initialize$3$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m811xde533222(View view) {
        String str = this.mDestinationId;
        ApplicationInvitesLogger applicationInvitesLogger = this.mLogger;
        if (str == null) {
            applicationInvitesLogger.logInviteAllButtonClick();
        } else {
            applicationInvitesLogger.logInviteAllAndGoButtonClick();
        }
        sendInvitesAndMaybeGo();
    }

    /* renamed from: lambda$initialize$4$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m812xc3fe8ea3(View view) {
        this.mLogger.logFooterCloseButtonClick();
        this.mPanelApp.quitApp();
    }

    /* renamed from: lambda$initializeTooltip$5$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ boolean m813x57ac438d(View view, MotionEvent motionEvent) {
        if (this.mPanelApp != null && motionEvent.getAction() == 9) {
            this.mPanelApp.onButtonEnter();
        }
        int action = motionEvent.getAction();
        if (action == 9) {
            this.mTooltip.show(0, 0);
            return false;
        }
        if (action != 10) {
            return false;
        }
        this.mTooltip.dismiss();
        return false;
    }

    /* renamed from: lambda$setAdapterData$6$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m814xd6a8e92c(List list) {
        if (AnonymousClass001.A1W(this.mPanelApp.mCurrentView)) {
            UserAdapter userAdapter = this.mUserAdapter;
            if (userAdapter != null) {
                userAdapter.updateData(list);
            }
            this.mViewModel.setEmpty(list.isEmpty());
            this.mViewModel.setLoading(false);
            Long l = this.mLaunchTime;
            if (l != null) {
                System.currentTimeMillis();
                this.mLogger.logInitialRenderTime(l, this.mViewModel.mSource.getActionId());
                this.mLaunchTime = null;
            }
        }
    }

    /* renamed from: lambda$showError$10$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m815x2323aedb() {
        this.mPanelApp.quitApp();
    }

    /* renamed from: lambda$showError$11$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m816x8cf0b5c(ErrorType errorType) {
        this.mContainer.onError(errorType, new ErrorViewAction.ErrorActionBuilder(new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda6
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                ApplicationInvitesView.this.m815x2323aedb();
            }
        }).build());
    }

    /* renamed from: lambda$showErrorCode$12$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m817x7139f330() {
        this.mPanelApp.quitApp();
    }

    /* renamed from: lambda$showErrorCode$13$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m818x56e54fb1(ErrorType errorType, ErrorCode errorCode) {
        this.mContainer.onError(errorType, errorCode, new ErrorViewAction.ErrorActionBuilder(new ErrorView.ErrorViewCallback.Dismiss() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda7
            @Override // com.oculus.panelapp.socialandroidbackpanel.views.error.ErrorView.ErrorViewCallback.Dismiss
            public final void onDismiss() {
                ApplicationInvitesView.this.m817x7139f330();
            }
        }).build());
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.views.SocialAndroidBackPanelView
    public boolean onControllerBackButton() {
        if (this.mViewModel.mNavigated) {
            navigateToLobby();
            return true;
        }
        this.mPanelApp.quitApp();
        return true;
    }

    public void onShowInviteViewWithSelectedDestination() {
        DeeplinkTarget deeplinkTarget = this.mViewModel.mSelectedDestination;
        if (deeplinkTarget != null) {
            this.mDestinationId = deeplinkTarget.id;
        }
        ApplicationInvitesQueryHelper.fetchInvitableUsersByDestinationId(this.mPanelApp.mGraphQLExecutor, this.mDestinationId, new ApplicationInvitesQueryHelper.InvitableUsersByDestinationIdQueryCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.7
            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.FailureCallback
            public void onFailure(String str) {
                ApplicationInvitesView.this.setAdapterData(AnonymousClass001.A0m(), FetchType.UPDATE);
            }

            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.InvitableUsersByDestinationIdQueryCallback
            public void onSuccess(@Nullable InvitableUsers.User.CurrentParty currentParty, @Nullable InvitableUsers.User.AllInvitableUsers allInvitableUsers) {
                ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
                applicationInvitesView.mInvitablePartyItem = null;
                applicationInvitesView.mInvitableUserList.clear();
                ApplicationInvitesView.this.mInvitableUserListComponents.clear();
                ArrayList A0m = AnonymousClass001.A0m();
                if (currentParty != null && currentParty.getPartyUsers() != null && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
                    C06O<? extends InvitableUsers.User.CurrentParty.PartyUsers.Edges> it = currentParty.getPartyUsers().getEdges().iterator();
                    while (it.hasNext()) {
                        InvitableUsers.User.CurrentParty.PartyUsers.Edges.Node node = it.next().getNode();
                        if (node != null) {
                            User fromGQLObject = User.fromGQLObject(node.asExpandedUserFields());
                            if (!fromGQLObject.id.equals(ApplicationInvitesView.this.mPanelApp.getOCViewerID())) {
                                A0m.add(fromGQLObject);
                            }
                        }
                    }
                }
                if (allInvitableUsers == null) {
                    ApplicationInvitesView applicationInvitesView2 = ApplicationInvitesView.this;
                    applicationInvitesView2.setAdapterData(applicationInvitesView2.mInvitableUserList, FetchType.UPDATE);
                } else {
                    C06O<? extends InvitableUsers.User.AllInvitableUsers.Edges> it2 = allInvitableUsers.getEdges().iterator();
                    while (it2.hasNext()) {
                        InvitableUsers.User.AllInvitableUsers.Edges.Node node2 = it2.next().getNode();
                        if (node2 != null) {
                            if (node2.getCategory() == null || node2.getUser() == null) {
                                C1Gc.A1T("Invitable user could not be processed, field was null: ", node2.toString(), ApplicationInvitesView.TAG);
                            } else {
                                ApplicationInvitesView.this.mInvitableUserList.add(new InvitableUserAdapterItem(User.fromGQLObject(node2.getUser().asExpandedUserFields()), InvitableUserAdapterItem.Relationship.valueOf(node2.getCategory().name())));
                            }
                        }
                    }
                }
                ApplicationInvitesView applicationInvitesView3 = ApplicationInvitesView.this;
                applicationInvitesView3.markIfTooltipShouldShow(applicationInvitesView3.mInvitableUserList);
                ApplicationInvitesView applicationInvitesView4 = ApplicationInvitesView.this;
                applicationInvitesView4.mInvitableUserListComponents.add(new DestinationAdapterItem(applicationInvitesView4.mViewModel.mSelectedDestination));
                if (!ApplicationInvitesView.this.mInvitableUserList.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.OC_APP_INVITES_FILTER_COMPONENT_QE)) {
                    ApplicationInvitesView.this.mInvitableUserListComponents.add(new SearchAdapterItem(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.7.1
                        @Override // java.lang.Runnable
                        public void run() {
                            ApplicationInvitesView.this.setInviteListData(FetchType.UPDATE);
                        }
                    }));
                }
                if (!A0m.isEmpty() && ApplicationInvitesView.this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
                    ApplicationInvitesView.this.mInvitablePartyItem = new PartyAdapterItem(A0m);
                }
                ApplicationInvitesView.this.setInviteListData(FetchType.UPDATE);
            }
        });
    }

    @VisibleForTesting
    public void onShowSelectView(@Nullable String str, ClickEventButtonId clickEventButtonId) {
        ApplicationInvitesLogger.LoggerCallback groupLaunchAppDestinations = this.mLogger.getGroupLaunchAppDestinations(clickEventButtonId);
        this.mViewModel.setState(ApplicationInvitesViewModel.State.SELECT);
        this.mViewModel.setLoading(true);
        if (str == null) {
            setAdapterData(AnonymousClass001.A0m(), FetchType.UPDATE);
        } else {
            ApplicationInvitesQueryHelper.fetchGroupLaunchAppDestinationsQuery(this.mPanelApp.mGraphQLExecutor, str, new AnonymousClass6(groupLaunchAppDestinations));
        }
    }

    public void refreshData() {
        boolean onInviteView = this.mViewModel.getOnInviteView();
        ClickEventButtonId clickEventButtonId = ClickEventButtonId.NO_BUTTON;
        FetchType fetchType = FetchType.UPDATE;
        if (onInviteView) {
            fetchInvitableUsersInfo(clickEventButtonId, fetchType);
        } else {
            fetchRosterAndInvitesInfo(clickEventButtonId, fetchType);
        }
    }

    public void setAdapterData(final List<BaseUserAdapterItem> list, FetchType fetchType) {
        if (fetchType == FetchType.CHECK || !AnonymousClass001.A1W(this.mPanelApp.mCurrentView)) {
            return;
        }
        this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda12
            @Override // java.lang.Runnable
            public final void run() {
                ApplicationInvitesView.this.m814xd6a8e92c(list);
            }
        });
    }

    public void setSuggestedUsersFromPayload(@Nullable String str) {
        JSONArray jSONArray = new JSONArray();
        this.mSuggestedUsers = jSONArray;
        if (str != null) {
            try {
                jSONArray = C1Ge.A0t(str).getJSONArray("suggestedUserIds");
                this.mSuggestedUsers = jSONArray;
            } catch (JSONException e) {
                C03K.A0K("Failed while parsing uri payload: ", str, e, TAG);
                jSONArray = new JSONArray();
                this.mSuggestedUsers = jSONArray;
            }
        }
        jSONArray.toString();
    }

    public void showInviteSummaryToast() {
        Resources resources;
        int i;
        Object[] A1b;
        List<User> list = this.mViewModel.mInvitedUsers;
        int size = list.size();
        if (size != 0) {
            Drawable drawable = this.mResources.getDrawable(R.drawable.oc_icon_info_filled_24);
            if (this.mContext.getPackageManager() != null) {
                try {
                    Presence presence = this.mPanelApp.mViewerPresence;
                    if (presence != null) {
                        drawable = this.mContext.getPackageManager().getApplicationIcon(presence.packageName);
                    }
                } catch (Exception e) {
                    Log.e(TAG, "Failed to fetch package icon", e);
                }
            }
            if (size == 1) {
                resources = this.mResources;
                i = R.string.invite_summary_toast_title_one;
                A1b = new Object[]{list.get(0).alias};
            } else {
                resources = this.mResources;
                if (size == 2) {
                    i = R.string.invite_summary_toast_title_two;
                    A1b = new Object[]{list.get(0).alias, list.get(1).alias};
                } else {
                    i = R.string.invite_summary_toast_title_multiple;
                    A1b = AnonymousClass001.A1b(list.get(0).alias, C1Gf.A06(list, 1));
                }
            }
            String string = resources.getString(i, A1b);
            if (drawable != null) {
                SocialAndroidBackPanelToaster.showToast(this.mContext, "oculus_travel_invite_summary", string, "", drawable, TAG);
            }
            this.mViewModel.clearInvitedUsers();
        }
    }

    public void startPolling() {
        if (this.mTimer == null) {
            this.mTimer = new Timer();
            TimerTask timerTask = new TimerTask() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.8
                @Override // java.util.TimerTask, java.lang.Runnable
                public void run() {
                    ApplicationInvitesView applicationInvitesView = ApplicationInvitesView.this;
                    applicationInvitesView.fetchRosterAndInvitesInfo(ClickEventButtonId.NO_BUTTON, applicationInvitesView.mViewModel.getOnInviteView() ? FetchType.CHECK : FetchType.UPDATE);
                }
            };
            this.mTimerTask = timerTask;
            this.mTimer.schedule(timerTask, 0L, 5000L);
        }
    }

    public void stopPolling() {
        TimerTask timerTask;
        if (this.mTimer == null || (timerTask = this.mTimerTask) == null) {
            return;
        }
        timerTask.cancel();
        this.mTimer.purge();
        this.mTimerTask = null;
        this.mTimer = null;
    }

    public ApplicationInvitesView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.pendingInviteCount = 0;
        this.invitesSentCount = 0;
        this.mContext = context;
        this.mResources = context.getResources();
        this.mPreferencesManager = new PreferencesManager();
        this.mUiThreadHandler = C1Gd.A0I(context);
    }

    private JSONObject buildLaunchParams(DeeplinkTarget deeplinkTarget) {
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put("type", "DEEPLINK");
            A11.put(DeeplinkTargetLaunchUtils.INTENT_KEY_LAUNCH_SOURCE, VRFollowRequestSource.APPLICATION_INVITE);
            A11.put("deeplink_message", deeplinkTarget.deeplinkMessage);
            A11.put("destination_api_name", deeplinkTarget.apiName);
            A11.put("lobby_session_id", this.mViewModel.mGeneratedLobbySessionId);
            return A11;
        } catch (JSONException e) {
            Log.e(TAG, "Could not create launch params for deeplink", e);
            return A11;
        }
    }

    private void initializeData(@Nullable String str) {
        initializeParameters(str);
        if (this.mDestinationId != null && this.mPanelApp.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
            fetchDeeplinkTargetByIdAndInvitableUsersInfo(ClickEventButtonId.NO_BUTTON, FetchType.UPDATE);
        } else {
            refreshData();
            startPolling();
        }
    }

    private void navigateToLobby() {
        showInviteSummaryToast();
        ApplicationInvitesViewModel applicationInvitesViewModel = this.mViewModel;
        applicationInvitesViewModel.mSearchFilter = "";
        applicationInvitesViewModel.setLoading(true);
        this.mViewModel.setNavigated(false);
        this.mViewModel.setState(ApplicationInvitesViewModel.State.LOBBY);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setInviteListData(FetchType fetchType) {
        setAdapterData(getFilteredInvitableUserList(), fetchType);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        stopPolling();
        this.mUiThreadHandler.removeCallbacksAndMessages(null);
        this.mUserAdapter = null;
        this.mDestinationsAdapter = null;
        returnCallback();
        if (this.mViewModel.getOnInviteView()) {
            showInviteSummaryToast();
        }
    }

    @Initializer
    public void initialize(SocialAndroidBackPanelApp socialAndroidBackPanelApp, C3xa c3xa, LoadingContainer loadingContainer, FrescoProfilePictureHelper frescoProfilePictureHelper, @Nullable String str) {
        this.mLaunchTime = C1Gf.A0E();
        super.mPanelApp = socialAndroidBackPanelApp;
        markUsed();
        this.mPanelApp = socialAndroidBackPanelApp;
        this.mContainer = loadingContainer;
        ApplicationInvitesViewModel applicationInvitesViewModel = new ApplicationInvitesViewModel(this.mContext, socialAndroidBackPanelApp);
        this.mViewModel = applicationInvitesViewModel;
        this.mLogger = new ApplicationInvitesLogger(this.mPanelApp, this.mContext, applicationInvitesViewModel);
        ApplicationInvitesBaseViewBinding applicationInvitesBaseViewBinding = (ApplicationInvitesBaseViewBinding) c3xa;
        this.mBinding = applicationInvitesBaseViewBinding;
        applicationInvitesBaseViewBinding.setViewModel(applicationInvitesViewModel);
        this.mBinding.applicationInvitesView.setViewModel(this.mViewModel);
        this.mBinding.destinationSelectView.setViewModel(this.mViewModel);
        this.mPendingInvites = AnonymousClass001.A0m();
        this.mInvitablePartyItem = null;
        this.mInvitableUserList = AnonymousClass001.A0m();
        this.mInvitableUserListComponents = AnonymousClass001.A0m();
        this.mUserAdapter = new UserAdapter(socialAndroidBackPanelApp, this.mLogger, new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView.1
            @Override // java.lang.Runnable
            public void run() {
                ApplicationInvitesView.this.refreshData();
            }
        }, frescoProfilePictureHelper, this.mViewModel);
        OCRecyclerView oCRecyclerView = this.mBinding.applicationInvitesView.suggestedList;
        oCRecyclerView.mHasFixedSize = false;
        oCRecyclerView.setItemAnimator(null);
        this.mBinding.applicationInvitesView.suggestedList.setAdapter(this.mUserAdapter);
        initializeData(str);
        ApplicationInvitesViewBinding applicationInvitesViewBinding = this.mBinding.applicationInvitesView;
        OCBackButton oCBackButton = applicationInvitesViewBinding.rosterHeaderBackButton;
        SocialAndroidBackPanelApp socialAndroidBackPanelApp2 = this.mPanelApp;
        oCBackButton.mEventHandler = socialAndroidBackPanelApp2;
        oCBackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ApplicationInvitesView.this.m808x2d511c9f(view);
            }
        };
        OCButton oCButton = applicationInvitesViewBinding.rosterFooterInviteButton;
        oCButton.mEventHandler = socialAndroidBackPanelApp2;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ApplicationInvitesView.this.m809x12fc7920(view);
            }
        };
        OCButton oCButton2 = applicationInvitesViewBinding.rosterFooterDoneButton;
        oCButton2.mEventHandler = socialAndroidBackPanelApp2;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                ApplicationInvitesView.this.m810xf8a7d5a1(view);
            }
        };
        if (socialAndroidBackPanelApp2.isDeviceConfigEnabled(DeviceConfigSocialPlatformMC.SOCIAL_INVITE_DIALOG_H2_GK)) {
            this.mBinding.applicationInvitesView.inviteAllButton.setVisibility(8);
            OCButton oCButton3 = this.mBinding.applicationInvitesView.inviteAllButton;
            oCButton3.mEventHandler = this.mPanelApp;
            oCButton3.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda3
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ApplicationInvitesView.this.m811xde533222(view);
                }
            };
            oCButton3.setVisibility(8);
            OCButton oCButton4 = this.mBinding.destinationSelectView.selectCancelButton;
            oCButton4.mEventHandler = this.mPanelApp;
            oCButton4.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda4
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    ApplicationInvitesView.this.m812xc3fe8ea3(view);
                }
            };
        }
        initializeTooltip();
        this.mDestinationsAdapter = new DestinationListAdapter(this.mPanelApp, this.mViewModel, new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda9
            @Override // java.lang.Runnable
            public final void run() {
                ApplicationInvitesView.this.onShowInviteViewWithSelectedDestination();
            }
        });
        this.mBinding.destinationSelectView.selectDestinationsList.setLayoutManager(new LinearLayoutManager(this.mContext));
        OCRecyclerView oCRecyclerView2 = this.mBinding.destinationSelectView.selectDestinationsList;
        oCRecyclerView2.mHasFixedSize = true;
        oCRecyclerView2.setAdapter(this.mDestinationsAdapter);
    }

    /* renamed from: lambda$getFilteredInvitableUserList$9$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ boolean m806x7869962a(BaseUserAdapterItem baseUserAdapterItem) {
        User user = baseUserAdapterItem.getUser();
        return user == null || user.alias.toLowerCase().contains(this.mViewModel.mSearchFilter);
    }

    /* renamed from: lambda$initialize$1$com-oculus-panelapp-socialandroidbackpanel-views-application_invites-ApplicationInvitesView, reason: not valid java name */
    public /* synthetic */ void m809x12fc7920(View view) {
        navigateToSuggested();
        fetchInvitableUsersInfo(ClickEventButtonId.APP_INVITES_INVITE_FOOTER_BUTTON, FetchType.UPDATE);
        this.mLogger.logFooterInviteButtonClick();
    }

    public void showError(final ErrorType errorType) {
        stopPolling();
        this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda10
            @Override // java.lang.Runnable
            public final void run() {
                ApplicationInvitesView.this.m816x8cf0b5c(errorType);
            }
        });
    }

    public void showErrorCode(final ErrorCode errorCode) {
        stopPolling();
        final ErrorType errorType = errorCode == ErrorCode.VIEWER_APPEARS_OFFLINE ? ErrorType.VIEWER_APPEARS_OFFLINE : ErrorType.GENERAL;
        this.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.socialandroidbackpanel.views.application_invites.ApplicationInvitesView$$ExternalSyntheticLambda11
            @Override // java.lang.Runnable
            public final void run() {
                ApplicationInvitesView.this.m818x56e54fb1(errorType, errorCode);
            }
        });
    }
}
