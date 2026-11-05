package com.oculus.legacygraphql.methods;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.http.common.graphql.GraphQLQueryConstants;
import com.oculus.http.core.annotations.OculusRestAdapter;
import com.oculus.http.core.common.DsatAuthorization;
import com.oculus.legacygraphql.methods.api.request.ApplicationListParams;
import com.oculus.legacygraphql.methods.api.request.ApplicationParams;
import com.oculus.legacygraphql.methods.api.request.BiographySetParams;
import com.oculus.legacygraphql.methods.api.request.ChatMutationParams;
import com.oculus.legacygraphql.methods.api.request.DeeplinkNonceParam;
import com.oculus.legacygraphql.methods.api.request.FbFriendPrimaryProfileParams;
import com.oculus.legacygraphql.methods.api.request.FriendListParams;
import com.oculus.legacygraphql.methods.api.request.GetQueuedRemoteLaunchesParams;
import com.oculus.legacygraphql.methods.api.request.GroupLaunchSetStateParams;
import com.oculus.legacygraphql.methods.api.request.GroupLaunchSetUserResponseParams;
import com.oculus.legacygraphql.methods.api.request.GroupLaunchSoloLaunchHandleParams;
import com.oculus.legacygraphql.methods.api.request.NameSetParams;
import com.oculus.legacygraphql.methods.api.request.NuxFlagForUserMutationParams;
import com.oculus.legacygraphql.methods.api.request.PartyCancelInviteParams;
import com.oculus.legacygraphql.methods.api.request.PartyCreateParams;
import com.oculus.legacygraphql.methods.api.request.PartyIDMutationParam;
import com.oculus.legacygraphql.methods.api.request.PartyIDParam;
import com.oculus.legacygraphql.methods.api.request.PartyInviteUsersParams;
import com.oculus.legacygraphql.methods.api.request.PartyJoinParams;
import com.oculus.legacygraphql.methods.api.request.PartyKickParams;
import com.oculus.legacygraphql.methods.api.request.PartyLeaveParams;
import com.oculus.legacygraphql.methods.api.request.PartyProposedGroupLaunchDestinationCreateParams;
import com.oculus.legacygraphql.methods.api.request.PartyProposedGroupLaunchDestinationRemoveParams;
import com.oculus.legacygraphql.methods.api.request.PartySetMicrophoneChannelParams;
import com.oculus.legacygraphql.methods.api.request.PartySetTypeParams;
import com.oculus.legacygraphql.methods.api.request.PeopleNearbyParams;
import com.oculus.legacygraphql.methods.api.request.SingleIDParam;
import com.oculus.legacygraphql.methods.api.request.SingleUserParams;
import com.oculus.legacygraphql.methods.api.request.SocialActivityParams;
import com.oculus.legacygraphql.methods.api.request.UserMutationParams;
import com.oculus.legacygraphql.methods.api.request.UserSearchParams;
import com.oculus.legacygraphql.methods.api.request.UsernameSetParams;
import com.oculus.legacygraphql.methods.api.response.AppScoreboardsInfoResponse;
import com.oculus.legacygraphql.methods.api.response.AppsScoreboardsInfoResponse;
import com.oculus.legacygraphql.methods.api.response.AuiProfileContentResponse;
import com.oculus.legacygraphql.methods.api.response.BlockedUsersResponse;
import com.oculus.legacygraphql.methods.api.response.FbFriendPrimaryProfileResponse;
import com.oculus.legacygraphql.methods.api.response.FbLinkedStatusResponse;
import com.oculus.legacygraphql.methods.api.response.FriendRemovedResponse;
import com.oculus.legacygraphql.methods.api.response.FriendRequestAcceptResponse;
import com.oculus.legacygraphql.methods.api.response.FriendRequestCancelResponse;
import com.oculus.legacygraphql.methods.api.response.FriendRequestRejectResponse;
import com.oculus.legacygraphql.methods.api.response.FriendRequestSendResponse;
import com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse;
import com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithMembersResponse;
import com.oculus.legacygraphql.methods.api.response.GetQueuedRemoteLaunchesResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchAppDestinationsResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchSetStateResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchSetUserResponseResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchSupportedApplicationsResponse;
import com.oculus.legacygraphql.methods.api.response.JoinablePartiesResponse;
import com.oculus.legacygraphql.methods.api.response.MessageSendToThreadResponse;
import com.oculus.legacygraphql.methods.api.response.PYMKHideUserResponse;
import com.oculus.legacygraphql.methods.api.response.PYMKResponse;
import com.oculus.legacygraphql.methods.api.response.PartyCancelInviteResponse;
import com.oculus.legacygraphql.methods.api.response.PartyCreateResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInvitableUsersResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInviteInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInvitesResponse;
import com.oculus.legacygraphql.methods.api.response.PartyPrivacyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PartyProposedGroupLaunchDestinationCreateResponse;
import com.oculus.legacygraphql.methods.api.response.PartyProposedGroupLaunchDestinationRemoveResponse;
import com.oculus.legacygraphql.methods.api.response.PeopleNearbyResponse;
import com.oculus.legacygraphql.methods.api.response.RosterSizeResponse;
import com.oculus.legacygraphql.methods.api.response.SetNuxFlagForUserResponse;
import com.oculus.legacygraphql.methods.api.response.SharePartyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.SocialActivityResponse;
import com.oculus.legacygraphql.methods.api.response.SocialFriendRequestsResponse;
import com.oculus.legacygraphql.methods.api.response.SocialFriendsResponse;
import com.oculus.legacygraphql.methods.api.response.SocialViewerInfoResponse;
import com.oculus.legacygraphql.methods.api.response.UserBlockedResponse;
import com.oculus.legacygraphql.methods.api.response.UserSearchResponse;
import com.oculus.legacygraphql.methods.api.response.UserUnblockedResponse;
import com.oculus.legacygraphql.methods.api.response.VRProfileContentResponse;
import retrofit.Callback;
import retrofit.RestAdapter;
import retrofit.http.Body;
import retrofit.http.GET;
import retrofit.http.Headers;
import retrofit.http.POST;
import retrofit.http.Query;

@Dependencies({"_UL__ULSEP_retrofit_RestAdapter_ULSEP_com_oculus_http_core_annotations_OculusRestAdapter_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class SocialMethods {
    public final Methods mMethods;

    /* renamed from: com.oculus.legacygraphql.methods.SocialMethods$1, reason: invalid class name */
    public class AnonymousClass1 extends RetryWrapper<Void> {
        public final /* synthetic */ SocialMethods this$0;
        public final /* synthetic */ String val$partyID;
    }

    public interface Methods {
        @POST("/graphql")
        FriendRequestAcceptResponse acceptFriendRequestSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        UserBlockedResponse blockSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        FriendRequestCancelResponse cancelFriendRequestSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @GET("/graphql")
        AppScoreboardsInfoResponse getAppScoreboardsInfoSync(@Query("doc") String str, @Query("variables") ApplicationParams applicationParams);

        @GET("/graphql")
        AppsScoreboardsInfoResponse getAppsScoreboardsInfoSync(@Query("doc") String str, @Query("variables") ApplicationListParams applicationListParams);

        @GET("/graphql")
        AuiProfileContentResponse getAuiProfileContentSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        BlockedUsersResponse getBlockedUsersSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        FbFriendPrimaryProfileResponse getFbFriendPrimaryProfile(@Query("doc") String str, @Query("variables") FbFriendPrimaryProfileParams fbFriendPrimaryProfileParams);

        @GET("/graphql")
        FbLinkedStatusResponse getFbLinkedStatusSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        SocialFriendRequestsResponse getFriendRequestsSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        GroupLaunchAppDestinationsResponse getGroupLaunchAppDestinationsSync(@Query("doc") String str, @Query("variables") ApplicationParams applicationParams);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        GroupLaunchSupportedApplicationsResponse getGroupLaunchSupportedApplicationsSync(@Query("doc") String str);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        JoinablePartiesResponse getJoinablePartiesSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        PYMKResponse getPYMKsSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyInfoResponse getPartyInfoSync(@Query("doc") String str);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        GetPartyInfoWithActivityResponse getPartyInfoWithActivitySync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyIDParam partyIDParam);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        GetPartyInfoWithMembersResponse getPartyInfoWithMembersSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyIDParam partyIDParam);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyInvitableUsersResponse getPartyInvitableUsersSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) SingleUserParams singleUserParams);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyInviteInfoResponse getPartyInviteInfoSync(@Query("doc") String str, @Query("variables") PartyIDParam partyIDParam);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyInviteInfoResponse getPartyInviteInfoWithNonceSync(@Query("doc") String str, @Query("variables") DeeplinkNonceParam deeplinkNonceParam);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyInvitesResponse getPartyInvitesSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyPrivacyInfoResponse getPartyPrivacyInfoSync(@Query("doc") String str, @Query("variables") PartyIDParam partyIDParam);

        @GET("/graphql")
        PeopleNearbyResponse getPeopleNearbySync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PeopleNearbyParams peopleNearbyParams);

        @GET("/graphql")
        GetQueuedRemoteLaunchesResponse getQueuedRemoteLaunchesSync(@Query("doc") String str, @Query("variables") GetQueuedRemoteLaunchesParams getQueuedRemoteLaunchesParams);

        @GET("/graphql")
        RosterSizeResponse getRosterSizeSync(@Query("doc") String str);

        @GET("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        SharePartyInfoResponse getSharePartyInfo(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        SocialActivityResponse getSocialActivity(@Query("doc") String str, @Query("variables") SocialActivityParams socialActivityParams);

        @GET("/graphql")
        SocialFriendsResponse getSocialFriendsSync(@Query("doc") String str, @Query("variables") FriendListParams friendListParams);

        @GET("/graphql")
        SocialViewerInfoResponse getSocialViewerInfoSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str);

        @GET("/graphql")
        VRProfileContentResponse getVRProfileContentSync(@Query("doc") String str, @Query("variables") SingleIDParam singleIDParam);

        @POST("/graphql")
        GroupLaunchSetStateResponse groupLaunchSetState(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) GroupLaunchSetStateParams groupLaunchSetStateParams, @Body String str2);

        @POST("/graphql")
        GroupLaunchSetUserResponseResponse groupLaunchSetUserResponse(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) GroupLaunchSetUserResponseParams groupLaunchSetUserResponseParams, @Body String str2);

        @POST("/graphql")
        Void groupLaunchSoloLaunchHandle(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) GroupLaunchSoloLaunchHandleParams groupLaunchSoloLaunchHandleParams, @Body String str2);

        @POST("/graphql")
        MessageSendToThreadResponse messageSendToThreadSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) ChatMutationParams chatMutationParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyActivateLinkInvite(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyIDMutationParam partyIDMutationParam, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyCancelInviteResponse partyCancelInvite(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyCancelInviteParams partyCancelInviteParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyCreateResponse partyCreate(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyCreateParams partyCreateParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyDeactivateLinkInvite(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyIDMutationParam partyIDMutationParam, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyInviteUsers(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyInviteUsersParams partyInviteUsersParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyJoin(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyJoinParams partyJoinParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        void partyJoinWithCallback(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyJoinParams partyJoinParams, @Body String str2, Callback<Void> callback);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyKick(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyKickParams partyKickParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partyLeave(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyLeaveParams partyLeaveParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyProposedGroupLaunchDestinationCreateResponse partyProposedGroupLaunchDestinationCreate(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyProposedGroupLaunchDestinationCreateParams partyProposedGroupLaunchDestinationCreateParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        PartyProposedGroupLaunchDestinationRemoveResponse partyProposedGroupLaunchDestinationRemove(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartyProposedGroupLaunchDestinationRemoveParams partyProposedGroupLaunchDestinationRemoveParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partySetMicrophoneChannel(@Query("doc") String str, @Query("variables") PartySetMicrophoneChannelParams partySetMicrophoneChannelParams, @Body String str2);

        @POST("/graphql")
        @Headers({DsatAuthorization.ENABLE})
        Void partySetType(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) PartySetTypeParams partySetTypeParams, @Body String str2);

        @POST("/graphql")
        Void profileSetBioSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) BiographySetParams biographySetParams, @Body String str2);

        @POST("/graphql")
        Void profileSetNameSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) NameSetParams nameSetParams, @Body String str2);

        @POST("/graphql")
        Void profileSetUsernameSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UsernameSetParams usernameSetParams, @Body String str2);

        @POST("/graphql")
        PYMKHideUserResponse pymkHideUserSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        FriendRequestRejectResponse rejectFriendRequestSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        FriendRequestSendResponse sendFriendRequestSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        SetNuxFlagForUserResponse setNuxFlagForUserSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) NuxFlagForUserMutationParams nuxFlagForUserMutationParams, @Body String str2);

        @POST("/graphql")
        UserUnblockedResponse unblockSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        FriendRemovedResponse unfriendSync(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserMutationParams userMutationParams, @Body String str2);

        @POST("/graphql")
        void userSearch(@Query(GraphQLQueryConstants.GRAPHQL_QUERY_KEY) String str, @Query(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY) UserSearchParams userSearchParams, @Body String str2, Callback<UserSearchResponse> callback);
    }

    @Inject
    public SocialMethods(@OculusRestAdapter RestAdapter restAdapter) {
        this.mMethods = (Methods) restAdapter.create(Methods.class);
    }
}
