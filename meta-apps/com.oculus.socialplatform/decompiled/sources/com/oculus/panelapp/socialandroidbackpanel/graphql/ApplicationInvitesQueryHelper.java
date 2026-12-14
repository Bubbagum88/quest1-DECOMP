package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.graphql.executor.OCGraphQLExecutor;
import com.oculus.graphql.oculus.application_invites.fragments.InvitableUsers;
import com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationImpl;
import com.oculus.graphql.oculus.application_invites.mutations.CancelInviteMutationResponse;
import com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationImpl;
import com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationResponse;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkMutationImpl;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteLinkResponse;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationImpl;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationResponse;
import com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationImpl;
import com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchGroupLaunchAppDestinationsQueryResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdQueryImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersByDestinationIdResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchInvitableUsersInfoQueryResponse;
import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryImpl;
import com.oculus.graphql.oculus.application_invites.queries.FetchRosterAndInvitesInfoQueryResponse;
import com.oculus.graphql.oculus.calls.CreateApplicationInviteData;
import com.oculus.graphql.oculus.calls.CreateFromRichPresenceApplicationInviteData;
import com.oculus.graphql.oculus.calls.CreateOpenFromApplicationGroupLaunchData;
import com.oculus.graphql.oculus.calls.DeactivateSentApplicationInvitesSDKUserData;
import com.oculus.graphql.oculus.calls.SetStatusApplicationInviteData;
import com.oculus.panelapp.socialandroidbackpanel.graphql.Invite;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C05Q;
import kotlin.C06O;
import kotlin.C1Gb;
import kotlin.C1Gc;
import kotlin.C1Gf;
import kotlin.C28d;
import kotlin.C28t;
import kotlin.C2Ii;
import org.json.JSONArray;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class ApplicationInvitesQueryHelper {
    public static final String APP_INVITE_ID_PARAM = "application_invite_id";
    public static final String CLIENT_MUTATION_ID_PARAM = "client_mutation_id";
    public static final String ID_PARAM = "id";
    public static final String INVITE_STATUS_PARAM = "status";
    public static final String RECIPIENT_ID_PARAM = "recipient";
    public static final String SDK_USER_ID_PARAM = "sdk_user_id";
    public static final String SOURCE_PARAM = "source";
    public static final String TAG = LoggingUtil.tag(ApplicationInvitesQueryHelper.class);

    /* loaded from: classes2.dex */
    public interface DeeplinkTargetAndInvitableUsersCallback extends FailureCallback {
        void onSuccess(@Nullable DeeplinkTarget deeplinkTarget, @Nullable FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.CurrentParty currentParty, FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User.AllInvitableUsers allInvitableUsers);
    }

    /* loaded from: classes2.dex */
    public interface FailureCallback {
        void onFailure(String str);
    }

    /* loaded from: classes2.dex */
    public interface GroupLaunchAppDestinationsQueryCallback extends FailureCallback {
        void onSuccess(List<Destination> list);
    }

    /* loaded from: classes2.dex */
    public interface InvitableUsersByDestinationIdQueryCallback extends FailureCallback {
        void onSuccess(@Nullable InvitableUsers.User.CurrentParty currentParty, @Nullable InvitableUsers.User.AllInvitableUsers allInvitableUsers);
    }

    /* loaded from: classes2.dex */
    public interface InvitableUsersQueryCallback extends FailureCallback {
        void onSuccess(Presence presence, boolean z, @Nullable FetchInvitableUsersInfoQueryResponse.Viewer.User.CurrentParty currentParty, FetchInvitableUsersInfoQueryResponse.Viewer.User.AllInvitableUsers allInvitableUsers);
    }

    public interface InviteLinkResponseCallback extends FailureCallback {
        void onSuccess(String str);
    }

    /* loaded from: classes2.dex */
    public interface MutationResponseCallback extends FailureCallback {
        void onSuccess(String str);
    }

    /* loaded from: classes2.dex */
    public interface RosterAndInvitesQueryCallback extends FailureCallback {
        void onSuccess(Presence presence, boolean z, List<User> list, List<Invite> list2);
    }

    public static void cancelInvites(OCGraphQLExecutor oCGraphQLExecutor, final MutationResponseCallback mutationResponseCallback, String str, String str2) {
        DeactivateSentApplicationInvitesSDKUserData deactivateSentApplicationInvitesSDKUserData = new DeactivateSentApplicationInvitesSDKUserData();
        deactivateSentApplicationInvitesSDKUserData.setClientMutationId(C1Gc.A0p());
        deactivateSentApplicationInvitesSDKUserData.setSdkUserId(str);
        deactivateSentApplicationInvitesSDKUserData.setRecipient(str2);
        oCGraphQLExecutor.fetchOculusResponse("cancelInvites", new CancelInviteMutationImpl.Builder().setInput(deactivateSentApplicationInvitesSDKUserData).build(), new C05Q<C28d<CancelInviteMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.6
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("cancelInvites.onFailure - ", th), "", MutationResponseCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CancelInviteMutationResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("cancelInvites.onSuccess - ", "Null response"), "", MutationResponseCallback.this);
                    return;
                }
                CancelInviteMutationResponse cancelInviteMutationResponse = (CancelInviteMutationResponse) t;
                CancelInviteMutationResponse.DeactivateSentApplicationInvitesSdkUser deactivateSentApplicationInvitesSdkUser = cancelInviteMutationResponse.getDeactivateSentApplicationInvitesSdkUser();
                if (deactivateSentApplicationInvitesSdkUser == null || deactivateSentApplicationInvitesSdkUser.getSdkUser() == null || deactivateSentApplicationInvitesSdkUser.getSdkUser().getId() == null) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("cancelInvites.onSuccess - ", "Missing SDKUser ID"), cancelInviteMutationResponse.toString(), MutationResponseCallback.this);
                } else {
                    MutationResponseCallback.this.onSuccess(deactivateSentApplicationInvitesSdkUser.getSdkUser().getId());
                }
            }
        });
    }

    public static void createInviteLink(OCGraphQLExecutor oCGraphQLExecutor, String str, String str2, String str3, String str4, int i, final InviteLinkResponseCallback inviteLinkResponseCallback) {
        CreateOpenFromApplicationGroupLaunchData createOpenFromApplicationGroupLaunchData = new CreateOpenFromApplicationGroupLaunchData();
        createOpenFromApplicationGroupLaunchData.setApplication(str);
        createOpenFromApplicationGroupLaunchData.setDestinationApiName(str2);
        createOpenFromApplicationGroupLaunchData.setLobbySessionId(str3);
        createOpenFromApplicationGroupLaunchData.setMatchSessionId(str4);
        createOpenFromApplicationGroupLaunchData.setValidFor(Integer.valueOf(i));
        oCGraphQLExecutor.fetchOculusResponse("createInviteLink", new CreateInviteLinkMutationImpl.Builder().setInput(createOpenFromApplicationGroupLaunchData).build(), new C05Q<C28d<CreateInviteLinkResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.8
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                Log.e(ApplicationInvitesQueryHelper.TAG, AnonymousClass001.A0Y("createInviteLink.onFailure.error: ", th));
                InviteLinkResponseCallback.this.onFailure(th.toString());
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CreateInviteLinkResponse> c28d) {
                StringBuilder A0i;
                String str5;
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    A0i = AnonymousClass001.A0i("createInviteLink.onSuccess - ");
                    str5 = "Null response";
                } else {
                    CreateInviteLinkResponse.CreateOpenFromApplicationGroupLaunch createOpenFromApplicationGroupLaunch = ((CreateInviteLinkResponse) t).getCreateOpenFromApplicationGroupLaunch();
                    if (createOpenFromApplicationGroupLaunch != null && createOpenFromApplicationGroupLaunch.getGroupLaunch() != null && createOpenFromApplicationGroupLaunch.getGroupLaunch().getUrl() != null) {
                        InviteLinkResponseCallback.this.onSuccess(createOpenFromApplicationGroupLaunch.getGroupLaunch().getUrl());
                        return;
                    } else {
                        A0i = AnonymousClass001.A0i("createInviteLink.onSuccess - ");
                        str5 = "Invite link is null";
                    }
                }
                ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(str5, A0i), "", InviteLinkResponseCallback.this);
            }
        });
    }

    public static void failure(String str, String str2, FailureCallback failureCallback) {
        String A05 = C03K.A05("ERROR - ", str);
        Log.e(TAG, A05);
        if (str2 != "") {
            A05 = C03K.A0C(A05, ":", str2);
            fullDebugLog(A05);
        }
        failureCallback.onFailure(A05);
    }

    public static void fetchDeeplinkTargetByIdAndInvitableUsersInfo(OCGraphQLExecutor oCGraphQLExecutor, String str, final DeeplinkTargetAndInvitableUsersCallback deeplinkTargetAndInvitableUsersCallback) {
        oCGraphQLExecutor.fetchOculusResponse("fetchDeeplinkTargetByIdAndInvitableUsersInfo", new FetchDeeplinkTargetByIdAndInvitableUsersInfoQueryImpl.Builder().setDeeplinkTargetId(str).setDestinationId(str).build(), new C05Q<C28d<FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.3
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("fetchDeeplinkTargetByIdAndInvitableUsersInfo.onFailure - ", th), "", DeeplinkTargetAndInvitableUsersCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse> c28d) {
                T t;
                StringBuilder A0i;
                String str2;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("fetchDeeplinkTargetByIdAndInvitableUsersInfo.onSuccess - ", "Null response"), "", DeeplinkTargetAndInvitableUsersCallback.this);
                    return;
                }
                FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse = (FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse) t;
                if (fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.getViewer() == null || fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.getViewer().getUser() == null) {
                    A0i = AnonymousClass001.A0i("fetchDeeplinkTargetByIdAndInvitableUsersInfo.onSuccess - ");
                    str2 = "Null Viewer/User";
                } else {
                    FetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.Viewer.User user = fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.getViewer().getUser();
                    if (fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.getDeeplinkTarget() != null && user.getAllInvitableUsers() != null) {
                        DeeplinkTargetAndInvitableUsersCallback.this.onSuccess(DeeplinkTarget.fromGQLObject(fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.getDeeplinkTarget()), user.getCurrentParty(), user.getAllInvitableUsers());
                        return;
                    } else {
                        A0i = AnonymousClass001.A0i("fetchDeeplinkTargetByIdAndInvitableUsersInfo.onSuccess - ");
                        str2 = "Missing required field(s)";
                    }
                }
                ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(str2, A0i), fetchDeeplinkTargetByIdAndInvitableUsersInfoResponse.toString(), DeeplinkTargetAndInvitableUsersCallback.this);
            }
        });
    }

    public static void fetchGroupLaunchAppDestinationsQuery(OCGraphQLExecutor oCGraphQLExecutor, String str, final GroupLaunchAppDestinationsQueryCallback groupLaunchAppDestinationsQueryCallback) {
        oCGraphQLExecutor.fetchOculusResponse("fetchGroupLaunchAppDestinationsQuery", new FetchGroupLaunchAppDestinationsQueryImpl.Builder().setApplicationId(str).build(), new C05Q<C28d<FetchGroupLaunchAppDestinationsQueryResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.9
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("fetchGroupLaunchAppDestinationsQuery.onFailure - ", th), "", GroupLaunchAppDestinationsQueryCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FetchGroupLaunchAppDestinationsQueryResponse> c28d) {
                StringBuilder A0i;
                String str2;
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    A0i = AnonymousClass001.A0i("fetchGroupLaunchAppDestinationsQuery.onSuccess - ");
                    str2 = "Null response";
                } else {
                    FetchGroupLaunchAppDestinationsQueryResponse fetchGroupLaunchAppDestinationsQueryResponse = (FetchGroupLaunchAppDestinationsQueryResponse) t;
                    if (fetchGroupLaunchAppDestinationsQueryResponse.getNode() != null && fetchGroupLaunchAppDestinationsQueryResponse.getNode().asInlineApplication() != null && fetchGroupLaunchAppDestinationsQueryResponse.getNode().asInlineApplication().getGrouping() != null && fetchGroupLaunchAppDestinationsQueryResponse.getNode().asInlineApplication().getGrouping().getDestinations() != null) {
                        GroupLaunchAppDestinationsQueryCallback.this.onSuccess(ApplicationInvitesQueryHelper.destinationsFromGQLObject(fetchGroupLaunchAppDestinationsQueryResponse.getNode().asInlineApplication().getGrouping().getDestinations(), fetchGroupLaunchAppDestinationsQueryResponse.getNode().asInlineApplication()));
                        return;
                    } else {
                        A0i = AnonymousClass001.A0i("fetchGroupLaunchAppDestinationsQuery.onSuccess - ");
                        str2 = "Missing destinations";
                    }
                }
                ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(str2, A0i), "", GroupLaunchAppDestinationsQueryCallback.this);
            }
        });
    }

    public static void fetchInvitableUsersByDestinationId(OCGraphQLExecutor oCGraphQLExecutor, @Nullable String str, final InvitableUsersByDestinationIdQueryCallback invitableUsersByDestinationIdQueryCallback) {
        if (str == null || str.isEmpty()) {
            invitableUsersByDestinationIdQueryCallback.onFailure("Failed to fetch invitable users - destination id is null");
        } else {
            oCGraphQLExecutor.fetchOculusResponse("fetchInvitableUsersByDestinationIdQuery", new FetchInvitableUsersByDestinationIdQueryImpl.Builder().setDestinationId(str).build(), new C05Q<C28d<FetchInvitableUsersByDestinationIdResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.10
                @Override // kotlin.C05Q
                public void onFailure(Throwable th) {
                    ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("fetchGroupLaunchAppDestinationsQuery.onFailure - ", th), "", InvitableUsersByDestinationIdQueryCallback.this);
                    InvitableUsersByDestinationIdQueryCallback.this.onFailure(th.toString());
                }

                @Override // kotlin.C05Q
                public void onSuccess(@Nullable C28d<FetchInvitableUsersByDestinationIdResponse> c28d) {
                    StringBuilder A0i;
                    String str2;
                    T t;
                    if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                        A0i = AnonymousClass001.A0i("fetchGroupLaunchAppDestinationsQuery.onSuccess - ");
                        str2 = "Null response";
                    } else {
                        FetchInvitableUsersByDestinationIdResponse.Viewer viewer = ((FetchInvitableUsersByDestinationIdResponse) t).getViewer();
                        if (viewer != null && viewer.asInvitableUsers().getUser() != null) {
                            InvitableUsersByDestinationIdQueryCallback.this.onSuccess(viewer.asInvitableUsers().getUser().getCurrentParty(), viewer.asInvitableUsers().getUser().getAllInvitableUsers());
                            return;
                        } else {
                            A0i = AnonymousClass001.A0i("fetchGroupLaunchAppDestinationsQuery.onSuccess - ");
                            str2 = "Missing viewer/user data";
                        }
                    }
                    ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(str2, A0i), "", InvitableUsersByDestinationIdQueryCallback.this);
                }
            });
        }
    }

    public static void fetchInvitableUsersInfo(OCGraphQLExecutor oCGraphQLExecutor, JSONArray jSONArray, final InvitableUsersQueryCallback invitableUsersQueryCallback) {
        oCGraphQLExecutor.fetchOculusResponse("fetchInvitableUsersInfo", new FetchInvitableUsersInfoQueryImpl.Builder().setInGameRelationshipUserIds((ImmutableList) jsonArrayToImmutableList(jSONArray)).build(), new C05Q<C28d<FetchInvitableUsersInfoQueryResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.2
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("fetchInvitableUsersInfo.onFailure - ", th), "", InvitableUsersQueryCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FetchInvitableUsersInfoQueryResponse> c28d) {
                T t;
                StringBuilder A0i;
                String str;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("fetchInvitableUsersInfo.onSuccess - ", "Null response"), "", InvitableUsersQueryCallback.this);
                    return;
                }
                FetchInvitableUsersInfoQueryResponse fetchInvitableUsersInfoQueryResponse = (FetchInvitableUsersInfoQueryResponse) t;
                if (fetchInvitableUsersInfoQueryResponse.getViewer() == null || fetchInvitableUsersInfoQueryResponse.getViewer().getUser() == null) {
                    A0i = AnonymousClass001.A0i("fetchInvitableUsersInfo.onSuccess - ");
                    str = "Null Viewer/User";
                } else {
                    FetchInvitableUsersInfoQueryResponse.Viewer.User user = fetchInvitableUsersInfoQueryResponse.getViewer().getUser();
                    if (user.getMostRecentPresence() != null && user.getAllInvitableUsers() != null) {
                        InvitableUsersQueryCallback.this.onSuccess(Presence.fromGQLObject(user.getMostRecentPresence().asMostRecentPresenceFields()), user.getIsPresenceDeeplinkJoinable(), user.getCurrentParty(), user.getAllInvitableUsers());
                        return;
                    } else {
                        A0i = AnonymousClass001.A0i("fetchInvitableUsersInfo.onSuccess - ");
                        str = "Missing required field(s)";
                    }
                }
                ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(str, A0i), fetchInvitableUsersInfoQueryResponse.toString(), InvitableUsersQueryCallback.this);
            }
        });
    }

    public static void fetchRosterAndInvitesInfo(OCGraphQLExecutor oCGraphQLExecutor, final RosterAndInvitesQueryCallback rosterAndInvitesQueryCallback) {
        oCGraphQLExecutor.fetchOculusResponse("fetchRosterAndInvitesInfo", new FetchRosterAndInvitesInfoQueryImpl.Builder().build(), new C05Q<C28d<FetchRosterAndInvitesInfoQueryResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.1
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("fetchRosterAndInvitesInfo.onFailure - ", th), "", RosterAndInvitesQueryCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<FetchRosterAndInvitesInfoQueryResponse> c28d) {
                T t;
                StringBuilder A0i;
                int i;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("fetchRosterAndInvitesInfo.onSuccess - ", "Null response"), "", RosterAndInvitesQueryCallback.this);
                    return;
                }
                FetchRosterAndInvitesInfoQueryResponse fetchRosterAndInvitesInfoQueryResponse = (FetchRosterAndInvitesInfoQueryResponse) t;
                if (fetchRosterAndInvitesInfoQueryResponse.getViewer() == null || fetchRosterAndInvitesInfoQueryResponse.getViewer().getUser() == null) {
                    A0i = AnonymousClass001.A0i("fetchRosterAndInvitesInfo.onSuccess - ");
                    i = 6;
                } else {
                    FetchRosterAndInvitesInfoQueryResponse.Viewer.User user = fetchRosterAndInvitesInfoQueryResponse.getViewer().getUser();
                    if (user.getMostRecentPresence() != null && user.getLobbyRoster() != null && user.getApplicationInvites() != null) {
                        RosterAndInvitesQueryCallback.this.onSuccess(Presence.fromGQLObject(user.getMostRecentPresence().asMostRecentPresenceFields()), user.getIsPresenceDeeplinkJoinable(), ApplicationInvitesQueryHelper.usersFromGQLObject(user.getLobbyRoster()), ApplicationInvitesQueryHelper.invitesFromGQLObject(user.getApplicationInvites()));
                        return;
                    } else {
                        A0i = AnonymousClass001.A0i("fetchRosterAndInvitesInfo.onSuccess - ");
                        i = 5;
                    }
                }
                ApplicationInvitesQueryHelper.failure(AnonymousClass001.A0Z(C1Gb.A00(i), A0i), fetchRosterAndInvitesInfoQueryResponse.toString(), RosterAndInvitesQueryCallback.this);
            }
        });
    }

    public static ImmutableList<String> jsonArrayToImmutableList(JSONArray jSONArray) {
        ImmutableList.Builder builder = new ImmutableList.Builder();
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                builder.add((ImmutableList.Builder) jSONArray.getString(i));
            } catch (JSONException unused) {
            }
        }
        return builder.build();
    }

    public static void sendInvite(OCGraphQLExecutor oCGraphQLExecutor, String str, ApplicationInviteSource applicationInviteSource, final MutationResponseCallback mutationResponseCallback) {
        CreateFromRichPresenceApplicationInviteData createFromRichPresenceApplicationInviteData = new CreateFromRichPresenceApplicationInviteData();
        createFromRichPresenceApplicationInviteData.setClientMutationId(C1Gc.A0p());
        createFromRichPresenceApplicationInviteData.setRecipient(str);
        createFromRichPresenceApplicationInviteData.setSource(applicationInviteSource.toString());
        oCGraphQLExecutor.fetchOculusResponse("sendInvite", new CreateInviteMutationImpl.Builder().setInput(createFromRichPresenceApplicationInviteData).build(), new C05Q<C28d<CreateInviteMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.4
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("sendInvite.onFailure - ", th), "", MutationResponseCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CreateInviteMutationResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("sendInvite.onSuccess - ", "Null response"), "", MutationResponseCallback.this);
                    return;
                }
                CreateInviteMutationResponse createInviteMutationResponse = (CreateInviteMutationResponse) t;
                CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite createFromRichPresenceApplicationInvite = createInviteMutationResponse.getCreateFromRichPresenceApplicationInvite();
                if (createFromRichPresenceApplicationInvite == null || createFromRichPresenceApplicationInvite.getApplicationInvite() == null || createFromRichPresenceApplicationInvite.getApplicationInvite().getId() == null) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("sendInvite.onSuccess - ", "Missing Invite ID"), createInviteMutationResponse.toString(), MutationResponseCallback.this);
                } else {
                    MutationResponseCallback.this.onSuccess(createFromRichPresenceApplicationInvite.getApplicationInvite().getId());
                }
            }
        });
    }

    public static void setInviteStatus(OCGraphQLExecutor oCGraphQLExecutor, String str, String str2, final MutationResponseCallback mutationResponseCallback) {
        SetStatusApplicationInviteData setStatusApplicationInviteData = new SetStatusApplicationInviteData();
        setStatusApplicationInviteData.setClientMutationId(C1Gc.A0p());
        setStatusApplicationInviteData.setApplicationInviteId(str2);
        setStatusApplicationInviteData.setStatus(str);
        oCGraphQLExecutor.fetchOculusResponse("setInviteStatus", new SetInviteStatusMutationImpl.Builder().setInput(setStatusApplicationInviteData).build(), new C05Q<C28d<SetInviteStatusMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.7
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("setInviteStatus.onFailure - ", th), "", MutationResponseCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<SetInviteStatusMutationResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("setInviteStatus.onSuccess - ", "Null response"), "", MutationResponseCallback.this);
                    return;
                }
                SetInviteStatusMutationResponse setInviteStatusMutationResponse = (SetInviteStatusMutationResponse) t;
                SetInviteStatusMutationResponse.SetStatusApplicationInvite setStatusApplicationInvite = setInviteStatusMutationResponse.getSetStatusApplicationInvite();
                if (setStatusApplicationInvite == null || setStatusApplicationInvite.getApplicationInvite() == null || setStatusApplicationInvite.getApplicationInvite().getId() == null || setStatusApplicationInvite.getApplicationInvite().getStatus() == null) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("setInviteStatus.onSuccess - ", "Missing Invite data"), setInviteStatusMutationResponse.toString(), MutationResponseCallback.this);
                    return;
                }
                MutationResponseCallback mutationResponseCallback2 = MutationResponseCallback.this;
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append(setStatusApplicationInvite.getApplicationInvite().getId());
                A0g.append(" - ");
                A0g.append(setStatusApplicationInvite.getApplicationInvite().getStatus());
                mutationResponseCallback2.onSuccess(A0g.toString());
            }
        });
    }

    public static List<Destination> destinationsFromGQLObject(FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations destinations, FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication inlineApplication) {
        ArrayList A0m = AnonymousClass001.A0m();
        C06O<? extends FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges> it = destinations.getEdges().iterator();
        while (it.hasNext()) {
            FetchGroupLaunchAppDestinationsQueryResponse.Node.InlineApplication.Grouping.Destinations.Edges.EdgesNode node = it.next().getNode();
            if (node != null) {
                A0m.add(Destination.fromGQLObject(node, inlineApplication));
            }
        }
        return A0m;
    }

    public static void fullDebugLog(String str) {
        int length = str.length();
        int i = 0;
        while (i < length) {
            int i2 = i + 4000;
            str.substring(i, Math.min(i2, length));
            i = i2;
        }
    }

    public static List<Invite> invitesFromGQLObject(FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites applicationInvites) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (applicationInvites != null && applicationInvites.getEdges() != null) {
            C06O<? extends FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges> it = applicationInvites.getEdges().iterator();
            while (it.hasNext()) {
                FetchRosterAndInvitesInfoQueryResponse.Viewer.User.ApplicationInvites.Edges.Node node = it.next().getNode();
                if (node != null) {
                    try {
                        A0m.add(Invite.fromGQLObject(node));
                    } catch (Invite.NodeMissingInfoException e) {
                        Log.e(TAG, "invitesFromGQLObject.exception", e);
                    }
                }
            }
        }
        return A0m;
    }

    public static List<User> usersFromGQLObject(FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster lobbyRoster) {
        ArrayList A0m = AnonymousClass001.A0m();
        if (lobbyRoster != null && lobbyRoster.getEdges() != null) {
            C06O<? extends FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges> it = lobbyRoster.getEdges().iterator();
            while (it.hasNext()) {
                FetchRosterAndInvitesInfoQueryResponse.Viewer.User.LobbyRoster.Edges next = it.next();
                if (next.getNode() != null) {
                    A0m.add(User.fromGQLObject(next.getNode().asExpandedUserFields()));
                }
            }
        }
        return A0m;
    }

    public static void sendInvite(OCGraphQLExecutor oCGraphQLExecutor, String str, ApplicationInviteSource applicationInviteSource, DeeplinkTarget deeplinkTarget, String str2, final MutationResponseCallback mutationResponseCallback) {
        CreateApplicationInviteData createApplicationInviteData = new CreateApplicationInviteData();
        createApplicationInviteData.setClientMutationId(C2Ii.A02().toString());
        createApplicationInviteData.setRecipient(str);
        createApplicationInviteData.setApplication(deeplinkTarget.appId);
        createApplicationInviteData.setDestinationApiName(deeplinkTarget.apiName);
        createApplicationInviteData.setLobbySessionId(str2);
        createApplicationInviteData.setSource(applicationInviteSource.toString());
        oCGraphQLExecutor.fetchOculusResponse("sendInvite", new CreateApplicationInviteMutationImpl.Builder().setInput(createApplicationInviteData).build(), new C05Q<C28d<CreateApplicationInviteMutationResponse>>() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.ApplicationInvitesQueryHelper.5
            @Override // kotlin.C05Q
            public void onFailure(Throwable th) {
                ApplicationInvitesQueryHelper.failure(C1Gf.A0Q("sendInvite.onFailure - ", th), "", MutationResponseCallback.this);
            }

            @Override // kotlin.C05Q
            public void onSuccess(@Nullable C28d<CreateApplicationInviteMutationResponse> c28d) {
                T t;
                if (c28d == null || (t = ((C28t) c28d).A00) == 0) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("sendInvite.onSuccess - ", "Null response"), "", MutationResponseCallback.this);
                    return;
                }
                CreateApplicationInviteMutationResponse createApplicationInviteMutationResponse = (CreateApplicationInviteMutationResponse) t;
                CreateApplicationInviteMutationResponse.CreateApplicationInvite createApplicationInvite = createApplicationInviteMutationResponse.getCreateApplicationInvite();
                if (createApplicationInvite == null || createApplicationInvite.getApplicationInvite() == null || createApplicationInvite.getApplicationInvite().getId() == null) {
                    ApplicationInvitesQueryHelper.failure(C03K.A05("sendInvite.onSuccess - ", "Missing Invite ID"), createApplicationInviteMutationResponse.toString(), MutationResponseCallback.this);
                } else {
                    MutationResponseCallback.this.onSuccess(createApplicationInvite.getApplicationInvite().getId());
                }
            }
        });
    }
}
