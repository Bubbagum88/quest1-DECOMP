package com.oculus.friendlistcontentprovider;

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import androidx.annotation.VisibleForTesting;
import bolts.Task;
import bolts.TaskCompletionSource;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.horizon.api.common.PageInfo;
import com.oculus.horizon.api.common.user.ProfilePhoto;
import com.oculus.horizon.api.common.user.User;
import com.oculus.horizoncontent.user.LinkedAccountsInfo;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.legacygraphql.methods.SocialMethods;
import com.oculus.legacygraphql.methods.api.request.FriendRequestSource;
import com.oculus.legacygraphql.methods.api.request.SocialActivityParams;
import com.oculus.legacygraphql.methods.api.request.UserSearchParams;
import com.oculus.legacygraphql.methods.api.response.AppScoreboardsInfoResponse;
import com.oculus.legacygraphql.methods.api.response.AppsScoreboardsInfoResponse;
import com.oculus.legacygraphql.methods.api.response.AuiProfileContentResponse;
import com.oculus.legacygraphql.methods.api.response.BlockedUser;
import com.oculus.legacygraphql.methods.api.response.BlockedUsersResponse;
import com.oculus.legacygraphql.methods.api.response.FbLinkedStatusResponse;
import com.oculus.legacygraphql.methods.api.response.GenericErrorResponse;
import com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithMembersResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchAppDestinationsResponse;
import com.oculus.legacygraphql.methods.api.response.GroupLaunchSupportedApplicationsResponse;
import com.oculus.legacygraphql.methods.api.response.JoinablePartiesResponse;
import com.oculus.legacygraphql.methods.api.response.PYMKResponse;
import com.oculus.legacygraphql.methods.api.response.PartyCreateResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInvitableUsersResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInviteInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PartyInvitesResponse;
import com.oculus.legacygraphql.methods.api.response.PartyListResponse;
import com.oculus.legacygraphql.methods.api.response.PartyPrivacyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.PeopleNearbyResponse;
import com.oculus.legacygraphql.methods.api.response.RosterSizeResponse;
import com.oculus.legacygraphql.methods.api.response.SearchResultUser;
import com.oculus.legacygraphql.methods.api.response.SharePartyInfoResponse;
import com.oculus.legacygraphql.methods.api.response.SocialActivityResponse;
import com.oculus.legacygraphql.methods.api.response.SocialFriendRequestsResponse;
import com.oculus.legacygraphql.methods.api.response.SocialFriendsResponse;
import com.oculus.legacygraphql.methods.api.response.SocialUser;
import com.oculus.legacygraphql.methods.api.response.SocialViewerInfoResponse;
import com.oculus.legacygraphql.methods.api.response.UserSearchResponse;
import com.oculus.partycontroller.PartyController;
import com.oculus.platforminitexception.PlatformInitException;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.callexclusion.PartyCallHandler;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.provider.common.CursorHelpers;
import com.oculus.socialplatform.provider.common.PartyInfoCursor;
import com.oculus.socialplatform.qplhelper.QplHelper;
import com.oculus.util.constants.MicrophoneMuteState;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1FD;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24n;
import kotlin.C24q;
import org.json.JSONException;
import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public class FriendListContentProvider extends OculusLoggedInUserFbPermissionsContentProvider {
    public static final String ID_LIST_DELIMITER = ":";
    public static final String LIVING_ROOM_PACKAGE_NAME = "com.oculus.livingroom";
    public static final String OCULUS_TV_PACKAGE_NAME = "com.oculus.tv";
    public static final String STRING_LIST_DELIMITER = ",";
    public static final String TAG = "FriendListContentProvider";
    public C24q _UL_mInjectionContext;
    public String mFbPermissionName;
    public final C1q1<PartyCallHandler> mPartyCallHandler;
    public final C1q1<QplHelper> mQplHelper;

    @Nullable
    public SocialMethods mSocialMethods;
    public static final String[] DEFAULT_FRIENDS_ORDERBY = {"self_last", "are_friends", "status", "last_online", "name_or_alias"};
    public static final ImmutableSet<String> WHITELISTED_PACKAGES = ImmutableSet.A02("com.oculus.vrshell", "com.oculus.vrshell.home", "com.oculus.socialplatform", "com.oculus.livingroom", "com.oculus.tv", "com.oculus.systemux", new String[0]);
    public final C1q1<PartyController> mPartyInterface = new C1ys(this, C1z4.A0u);
    public final C1q1<FriendListContentProviderLogger> mLogger = new C1ys(this, C1z4.A1h);

    @Nullable
    public static Cursor convertPartyInfoToCursor(PartyInviteInfoResponse partyInviteInfoResponse) {
        PartyInviteInfoResponse.Party node;
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"row_type", "party_id", "id", "alias", "image_url"}, 0);
        if (partyInviteInfoResponse == null || (node = partyInviteInfoResponse.getNode()) == null) {
            return null;
        }
        PartyInviteInfoResponse.ViewerParty viewerParty = partyInviteInfoResponse.viewer.user.current_party;
        matrixCursor.addRow(new Object[]{0, node.id, null, node.party_type, null});
        matrixCursor.addRow(new Object[]{9, viewerParty == null ? null : viewerParty.id, null, null, null});
        SocialUser socialUser = node.party_leader;
        if (socialUser != null) {
            addPartyUser(matrixCursor, node, socialUser, 1);
        }
        SocialUser socialUser2 = node.invited_by;
        if (socialUser2 != null) {
            addPartyUser(matrixCursor, node, socialUser2, 2);
        }
        Iterator<SocialUser> it = node.party_users.nodes.iterator();
        while (it.hasNext()) {
            addPartyUser(matrixCursor, node, it.next(), 4);
        }
        Iterator<SocialUser> it2 = node.invited_users.nodes.iterator();
        while (it2.hasNext()) {
            addPartyUser(matrixCursor, node, it2.next(), 3);
        }
        Iterator<SocialUser> it3 = node.party_blocked_users.nodes.iterator();
        while (it3.hasNext()) {
            addPartyUser(matrixCursor, node, it3.next(), 7);
        }
        Iterator<SocialUser> it4 = node.party_blocked_invited_users.nodes.iterator();
        while (it4.hasNext()) {
            addPartyUser(matrixCursor, node, it4.next(), 8);
        }
        PartyInviteInfoResponse.GroupLaunch groupLaunch = node.party_group_launch;
        if (groupLaunch != null) {
            String str = node.id;
            PartyInviteInfoResponse.Application application = groupLaunch.destination.application;
            matrixCursor.addRow(new Object[]{5, str, application.id, application.display_name, application.icon_image.uri});
            String str2 = node.id;
            PartyInviteInfoResponse.DeeplinkTarget deeplinkTarget = groupLaunch.vr_deeplink_target;
            String str3 = deeplinkTarget.id;
            String str4 = deeplinkTarget.name_for_deeplink_target_website;
            PartyInviteInfoResponse.Image image = deeplinkTarget.icon_image_for_deeplink_target_website;
            matrixCursor.addRow(new Object[]{6, str2, str3, str4, image != null ? image.uri : null});
        }
        return matrixCursor;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v13 */
    /* JADX WARN: Type inference failed for: r0v14, types: [int] */
    /* JADX WARN: Type inference failed for: r0v16 */
    @Nullable
    private Cursor getGroupLaunchAppDestinations(@Nullable String str, @Nullable String str2, @Nullable String str3) {
        GroupLaunchAppDestinationsResponse.Node node;
        GroupLaunchAppDestinationsResponse.Grouping grouping;
        GroupLaunchAppDestinationsResponse.Destinations destinations;
        List<GroupLaunchAppDestinationsResponse.Edge> list;
        PageInfo pageInfo;
        MatrixCursor matrixCursor = null;
        if (str != null) {
            GroupLaunchAppDestinationsResponse fetchGroupLaunchAppDestinationsSync = this.mSocialMethods.fetchGroupLaunchAppDestinationsSync(str, str2, str3 != null ? Integer.valueOf(Integer.parseInt(str3)) : null);
            matrixCursor = new MatrixCursor(new String[]{"deeplink_message_for_deeplink_target", "destination_display_name", "destination_id", "destination_image", "destination_max_capacity", "destination_is_external_deeplinkable", "cursor", "has_next"}, 0);
            if (fetchGroupLaunchAppDestinationsSync != null && (node = fetchGroupLaunchAppDestinationsSync.node) != null && (grouping = node.grouping) != null && (destinations = grouping.destinations) != null && (list = destinations.edges) != null && (pageInfo = destinations.page_info) != null) {
                boolean z = pageInfo.has_next_page;
                int A06 = C1Gf.A06(list, 1);
                int i = 0;
                for (GroupLaunchAppDestinationsResponse.Edge edge : fetchGroupLaunchAppDestinationsSync.node.grouping.destinations.edges) {
                    GroupLaunchAppDestinationsResponse.Destination destination = edge.node;
                    String str4 = destination.deeplink_message_for_deeplink_target;
                    String str5 = destination.display_name;
                    String str6 = destination.id;
                    String str7 = destination.image;
                    Integer valueOf = Integer.valueOf(destination.max_group_launch_capacity);
                    String str8 = destination.is_external_deeplinkable;
                    String str9 = edge.cursor;
                    ?? r0 = z;
                    if (i < A06) {
                        r0 = 1;
                    }
                    matrixCursor.addRow(new Object[]{str4, str5, str6, str7, valueOf, str8, str9, Integer.valueOf((int) r0)});
                    i++;
                }
            }
        }
        return matrixCursor;
    }

    @Nullable
    @SuppressLint({"CatchGeneralException"})
    private Cursor getUserSearch(@Nullable String str, String str2) {
        MatrixCursor matrixCursor = null;
        if (str != null) {
            try {
                Task<UserSearchResponse> userSearchAsync = getUserSearchAsync(str, str2);
                userSearchAsync.waitForCompletion();
                if (userSearchAsync.getError() == null) {
                    MatrixCursor matrixCursor2 = new MatrixCursor(new String[]{"user_id", "name", "avatar", "friend_status", "alias", "can_viewer_message"}, 1);
                    try {
                        for (SearchResultUser searchResultUser : userSearchAsync.getResult().results.nodes) {
                            String userSearchAvatarUrl = getUserSearchAvatarUrl(searchResultUser);
                            String userSearchName = getUserSearchName(searchResultUser);
                            matrixCursor2.addRow(new Object[]{searchResultUser.user_id, userSearchName, userSearchAvatarUrl, searchResultUser.friend_status, searchResultUser.alias, Integer.valueOf(AnonymousClass001.A1O(searchResultUser.can_viewer_message ? 1 : 0) ? 1 : 0)});
                        }
                        return matrixCursor2;
                    } catch (Exception e) {
                        e = e;
                        matrixCursor = matrixCursor2;
                        C0P1.A04(TAG, "User search was interrupted.", e);
                        return matrixCursor;
                    }
                }
            } catch (Exception e2) {
                e = e2;
            }
        }
        return matrixCursor;
    }

    @Nullable
    @SuppressLint({"CatchGeneralException"})
    private Cursor joinPartyQuery(String str) {
        MatrixCursor matrixCursor = null;
        try {
            Task<String> joinPartyAsync = joinPartyAsync(str);
            joinPartyAsync.waitForCompletion();
            if (joinPartyAsync.getError() != null) {
                matrixCursor = C1Ge.A0A(OculusContent.FriendList.PARTY_JOIN_ERROR_COLUMN, 1);
                matrixCursor.addRow(new Object[]{joinPartyAsync.getError().getMessage()});
                return matrixCursor;
            }
        } catch (Exception e) {
            C0P1.A04(TAG, "Party join was interrupted.", e);
        }
        return matrixCursor;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        String str2;
        String str3;
        GenericErrorResponse.Error error;
        if (uri == null) {
            C0P1.A01(TAG, "Cannot resolve query with null URI");
        } else {
            if (uri.compareTo(OculusContent.FriendList.PARTY_INVITE_USERS_CONTENT_URI) == 0) {
                this.mSocialMethods.partyInviteUsersSync(contentValues.getAsString("party_id"), contentValues.getAsString("user_ids").split(":"));
                return 1;
            }
            if (uri.compareTo(OculusContent.FriendList.PARTY_LEAVE) == 0) {
                String A0l = C1Gd.A0l(contentValues, "party_id");
                if (DeviceConfigUtil.getBoolean(getContext(), "oculus_social_platform_deviceconfig:oculus_parties_remove_party_enforcer")) {
                    getPartyInterface().stopPartyChat();
                    this.mSocialMethods.partyLeaveSync(A0l);
                    return 1;
                }
                this.mSocialMethods.partyLeaveSync(A0l);
                getPartyInterface().stopPartyChat();
                return 1;
            }
            if (uri.compareTo(OculusContent.FriendList.PARTY_JOIN) != 0) {
                if (uri.compareTo(OculusContent.FriendList.PARTY_CANCEL_INVITE) == 0) {
                    this.mSocialMethods.partyCancelInvite(C1Gd.A0l(contentValues, "user_to_uninvite"), C1Gd.A0l(contentValues, "party_id"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.USER_BLOCK) == 0) {
                    this.mSocialMethods.blockSync(C1Gd.A0l(contentValues, "user_id"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.USER_UNBLOCK) == 0) {
                    this.mSocialMethods.unblockSync(C1Gd.A0l(contentValues, "blocked_user_id"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.FRIEND_ACCEPT_REQUEST) == 0) {
                    this.mSocialMethods.acceptFriendRequestSync(C1Gd.A0l(contentValues, "user_id"), FriendRequestSource.Origin.valueOf(C1Gd.A0l(contentValues, "source")));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.FRIEND_SEND_REQUEST) == 0) {
                    this.mSocialMethods.sendFriendRequestSync(C1Gd.A0l(contentValues, "user_id"), FriendRequestSource.Origin.valueOf(C1Gd.A0l(contentValues, "source")));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.FRIEND_REJECT_REQUEST) == 0) {
                    this.mSocialMethods.rejectFriendRequestSync(C1Gd.A0l(contentValues, "user_id"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.FRIEND_CANCEL_REQUEST) == 0) {
                    this.mSocialMethods.cancelFriendRequestSync(C1Gd.A0l(contentValues, "user_id"), FriendRequestSource.Origin.valueOf(C1Gd.A0l(contentValues, "source")));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.FRIEND_REMOVE) == 0) {
                    this.mSocialMethods.unfriendSync(C1Gd.A0l(contentValues, "friend"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.PYMK_HIDE_USER) == 0) {
                    this.mSocialMethods.pymkHideUserSync(C1Gd.A0l(contentValues, "user"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.MESSAGE_SEND_TO_THREAD) == 0) {
                    this.mSocialMethods.messageSendToThreadSync(C1Gd.A0l(contentValues, "thread_id"), C1Gd.A0l(contentValues, "body"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.SET_NUX_FLAG_FOR_USER) == 0) {
                    this.mSocialMethods.setNuxFlagForUserSync(C1Gd.A0l(contentValues, "nux_flag"), C1Gd.A0l(contentValues, "nux_value"));
                    return 1;
                }
                if (uri.compareTo(OculusContent.FriendList.PROFILE_SET_BIO) == 0) {
                    this.mSocialMethods.profileSetBioSync(C1Gd.A0l(contentValues, "user_id"), C1Gd.A0l(contentValues, "biography"));
                    return 1;
                }
                try {
                    if (uri.compareTo(OculusContent.FriendList.PROFILE_SET_NAME) == 0) {
                        String A0l2 = C1Gd.A0l(contentValues, "user_id");
                        String A0l3 = C1Gd.A0l(contentValues, "handle");
                        if (A0l2 == null || A0l3 == null) {
                            return 0;
                        }
                        this.mSocialMethods.profileSetNameSync(A0l2, A0l3);
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PROFILE_SET_USERNAME) == 0) {
                        String A0l4 = C1Gd.A0l(contentValues, "profile_username");
                        if (A0l4 == null) {
                            return 0;
                        }
                        this.mSocialMethods.profileSetUsernameSync(A0l4);
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_SET_TYPE) == 0) {
                        this.mSocialMethods.partySetTypeSync(C1Gd.A0l(contentValues, "party_id"), C1Gd.A0l(contentValues, "party_type"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_ACTIVATE_LINK_INVITE) == 0) {
                        this.mSocialMethods.partyActivateLinkInviteSync(C1Gd.A0l(contentValues, "party_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_DEACTIVATE_LINK_INVITE) == 0) {
                        this.mSocialMethods.partyDeactivateLinkInviteSync(C1Gd.A0l(contentValues, "party_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_KICK) == 0) {
                        this.mSocialMethods.partyKickSync(C1Gd.A0l(contentValues, "party_id"), new String[]{C1Gd.A0l(contentValues, "user_id")});
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_CREATE) == 0) {
                        this.mSocialMethods.partyProposedGroupLaunchDestinationCreate(C1Gd.A0l(contentValues, "destination_id"), C1Gd.A0l(contentValues, "party_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_PROPOSED_GROUP_LAUNCH_DESTINATION_REMOVE) == 0) {
                        this.mSocialMethods.partyProposedGroupLaunchDestinationRemove(C1Gd.A0l(contentValues, "party_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.GROUP_LAUNCH_SET_STATE) == 0) {
                        this.mSocialMethods.groupLaunchSetState(C1Gd.A0l(contentValues, "group_launch_id"), C1Gd.A0l(contentValues, "group_launch_state"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.GROUP_LAUNCH_SET_USER_RESPONSE) == 0) {
                        this.mSocialMethods.groupLaunchSetUserResponse(C1Gd.A0l(contentValues, "response"), C1Gd.A0l(contentValues, "group_launch_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.GROUP_LAUNCH_SOLO_LAUNCH_HANDLE) == 0) {
                        this.mSocialMethods.groupLaunchSoloLaunchHandle(C1Gd.A0l(contentValues, "group_launch_id"));
                        return 1;
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_SET_VOLUME) == 0) {
                        try {
                            getPartyInterface().setPartyChatVolumeX(((Float) contentValues.get("party_volume")).floatValue());
                            return 1;
                        } catch (PlatformInitException e) {
                            C0P1.A06(TAG, "Failed to set party volume", e);
                            return 0;
                        }
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_SET_SELF_MUTE) == 0) {
                        str2 = TAG;
                        str3 = "Setting mute directly is deprecated, use PARTY_SET_MICROPHONE_STATE instead";
                    } else if (uri.compareTo(OculusContent.FriendList.PARTY_GET_SELF_MUTE) == 0) {
                        str2 = TAG;
                        str3 = "Getting mute directly is deprecated, use PARTY_GET_MICROPHONE_STATE instead";
                    } else {
                        if (uri.compareTo(OculusContent.FriendList.PARTY_SET_PER_PERSON_MUTE_STATUS) != 0) {
                            if (uri.compareTo(OculusContent.FriendList.PARTY_SET_MICROPHONE_STATE) != 0) {
                                return 0;
                            }
                            try {
                                getPartyInterface().setPartyMicrophoneState(C1Gd.A0l(contentValues, "party_mic_state"), getCallingPackage());
                                return 1;
                            } catch (PlatformInitException e2) {
                                C0P1.A06(TAG, "Failed to update microphone channel", e2);
                                return 0;
                            }
                        }
                        str2 = TAG;
                        str3 = "Per Person Mute is Unimplemented";
                    }
                    C0P1.A02(str2, str3);
                    return 0;
                } catch (RetrofitError e3) {
                    return getErrorCodeFromRetrofitError(e3);
                }
            }
            String A0l5 = C1Gd.A0l(contentValues, "party_id");
            if (A0l5 != null) {
                String A0l6 = C1Gd.A0l(contentValues, "application_id");
                String A0l7 = C1Gd.A0l(contentValues, "link_nonce");
                String str4 = (String) contentValues.get("deeplink_target_id");
                String A0l8 = C1Gd.A0l(contentValues, "source");
                String A0l9 = C1Gd.A0l(contentValues, "correlation_id");
                try {
                    QplHelper qplHelper = this.mQplHelper.get();
                    String str5 = str4 == null ? "null" : str4;
                    C1FD.A01("party_id", A0l5);
                    C1FD.A01("start_reason", "join party");
                    qplHelper.markerEndAndStartWithTimeout(911217648, RegularImmutableMap.A00(new Object[]{"party_id", A0l5, "start_reason", "join party", "deeplink_target_id", str5}, 3));
                    getPartyCallHandler().prepareCall(A0l5);
                    if (!DeviceConfigUtil.getBoolean(getContext(), "oculus_social_platform_deviceconfig:oculus_parties_remove_party_enforcer")) {
                        this.mSocialMethods.partyJoinSync(A0l5, A0l7, A0l6);
                    }
                    startPartyChat(A0l5, str4, A0l8, A0l9);
                    return 1;
                } catch (UnsupportedOperationException e4) {
                    C0P1.A04(TAG, "Unable to prepare call prior to joining a party", e4);
                    return 0;
                } catch (RetrofitError e5) {
                    GenericErrorResponse genericErrorResponse = (GenericErrorResponse) e5.getBodyAs(GenericErrorResponse.class);
                    if (genericErrorResponse == null || (error = genericErrorResponse.error) == null) {
                        throw e5;
                    }
                    return error.error_subcode;
                }
            }
        }
        return 0;
    }

    private Cursor createParty(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, boolean z, boolean z2, @Nullable List<String> list) {
        PartyCreateResponse partyCreateSync = this.mSocialMethods.partyCreateSync(str, str2, str3, str4, z, z2, list);
        String str5 = partyCreateSync.party.id;
        if (partyCreateSync.did_create_party) {
            startPartyChat(str5);
        }
        MatrixCursor A0A = C1Ge.A0A("current_party_id", 1);
        A0A.addRow(new Object[]{str5});
        return A0A;
    }

    private Cursor getAppScoreboardsInfo(String str) {
        AppScoreboardsInfoResponse.Node node;
        AppScoreboardsInfoResponse.Grouping grouping;
        AppScoreboardsInfoResponse.AchievementDefinitions achievementDefinitions;
        AppScoreboardsInfoResponse.Leaderboards leaderboards;
        AppScoreboardsInfoResponse fetchAppScoreboardsInfoSync = this.mSocialMethods.fetchAppScoreboardsInfoSync(str);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"appId", "hasAchievements", "hasLeaderboards"}, 0);
        if (fetchAppScoreboardsInfoSync != null && (node = fetchAppScoreboardsInfoSync.node) != null && (grouping = node.grouping) != null && (achievementDefinitions = grouping.achievement_definitions) != null && (leaderboards = grouping.leaderboards) != null) {
            matrixCursor.addRow(new Object[]{str, achievementDefinitions.is_empty ^ true ? "true" : "false", leaderboards.is_empty ^ true ? "true" : "false"});
        }
        return matrixCursor;
    }

    private Cursor getAppsScoreboardsInfo(String[] strArr) {
        ArrayList<AppsScoreboardsInfoResponse.Node> arrayList;
        AppsScoreboardsInfoResponse.Grouping grouping;
        AppsScoreboardsInfoResponse.AchievementDefinitions achievementDefinitions;
        AppsScoreboardsInfoResponse.Leaderboards leaderboards;
        AppsScoreboardsInfoResponse fetchAppsScoreboardsInfoSync = this.mSocialMethods.fetchAppsScoreboardsInfoSync(strArr);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"appId", "hasAchievements", "hasLeaderboards"}, 0);
        if (fetchAppsScoreboardsInfoSync != null && (arrayList = fetchAppsScoreboardsInfoSync.nodes) != null) {
            Iterator<AppsScoreboardsInfoResponse.Node> it = arrayList.iterator();
            while (it.hasNext()) {
                AppsScoreboardsInfoResponse.Node next = it.next();
                String str = next.id;
                if (str != null && (grouping = next.grouping) != null && (achievementDefinitions = grouping.achievement_definitions) != null && (leaderboards = grouping.leaderboards) != null) {
                    matrixCursor.addRow(new Object[]{str, achievementDefinitions.is_empty ^ true ? "true" : "false", leaderboards.is_empty ^ true ? "true" : "false"});
                }
            }
        }
        return matrixCursor;
    }

    private Cursor getAuiProfileContent() {
        AuiProfileContentResponse.User user;
        AuiProfileContentResponse.Friends friends;
        String str;
        String str2;
        AuiProfileContentResponse fetchAuiProfileContent = this.mSocialMethods.fetchAuiProfileContent();
        int i = 0;
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"friend_count", "biography", "presence", "is_current", "name", "alias", "profile_image_url", "avatar_image_url", "profile_name", "profile_username"}, 0);
        if (fetchAuiProfileContent != null && (user = fetchAuiProfileContent.user) != null && (friends = user.friends) != null) {
            AuiProfileContentResponse.ProfilePhoto profilePhoto = user.profile_photo;
            AuiProfileContentResponse.AvatarImage avatarImage = user.avatar_image;
            Integer valueOf = Integer.valueOf(friends.count);
            String str3 = user.biography;
            String str4 = user.presence;
            if (str4 == null) {
                str4 = "";
            }
            AuiProfileContentResponse.MostRecentPresence mostRecentPresence = user.most_recent_presence;
            if (mostRecentPresence != null && mostRecentPresence.is_current) {
                i = 1;
            }
            Integer valueOf2 = Integer.valueOf(i);
            String str5 = user.name;
            if (str5 == null) {
                str5 = "";
            }
            String str6 = user.alias;
            if (str6 == null) {
                str6 = "";
            }
            if (profilePhoto == null || (str = profilePhoto.uri) == null) {
                str = "";
            }
            if (avatarImage == null || (str2 = avatarImage.uri) == null) {
                str2 = "";
            }
            String str7 = user.profile_name;
            if (str7 == null) {
                str7 = "";
            }
            String str8 = user.profile_username;
            matrixCursor.addRow(new Object[]{valueOf, str3, str4, valueOf2, str5, str6, str, str2, str7, str8 != null ? str8 : ""});
        }
        return matrixCursor;
    }

    private Cursor getBlockedUserId(String str) {
        BlockedUsersResponse.BlockedUsers blockedUsers;
        ArrayList<BlockedUser> arrayList;
        BlockedUsersResponse fetchBlockedUsersSync = this.mSocialMethods.fetchBlockedUsersSync();
        MatrixCursor A0A = C1Ge.A0A("blocked_user_id", 0);
        if (fetchBlockedUsersSync != null && (blockedUsers = fetchBlockedUsersSync.blocked_users) != null && (arrayList = blockedUsers.nodes) != null) {
            Iterator<BlockedUser> it = arrayList.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                BlockedUser next = it.next();
                if (str.equals(next.possibly_blocked_real_user_id)) {
                    A0A.addRow(new Object[]{next.id});
                    break;
                }
            }
        }
        return A0A;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x00b1, code lost:
    
        if (r8.does_activity_support_group_launch == false) goto L19;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x02cd  */
    /* JADX WARN: Removed duplicated region for block: B:101:0x02d0  */
    /* JADX WARN: Removed duplicated region for block: B:102:0x02d4  */
    /* JADX WARN: Removed duplicated region for block: B:103:0x02d7  */
    /* JADX WARN: Removed duplicated region for block: B:104:0x02da  */
    /* JADX WARN: Removed duplicated region for block: B:105:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x02e0  */
    /* JADX WARN: Removed duplicated region for block: B:107:0x02e3  */
    /* JADX WARN: Removed duplicated region for block: B:108:0x02e6  */
    /* JADX WARN: Removed duplicated region for block: B:109:0x02ea  */
    /* JADX WARN: Removed duplicated region for block: B:110:0x02ed  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x012f  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0135  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x0139  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0141  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0145  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0149  */
    /* JADX WARN: Removed duplicated region for block: B:41:0x014d  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0151  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0159  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0176  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x017a  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0180  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0184  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0188  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x018e  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0192  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x0196  */
    /* JADX WARN: Removed duplicated region for block: B:65:0x019a  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x019e  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x01a2  */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01aa  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x01b2  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0229  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0238 A[LOOP:0: B:80:0x0232->B:82:0x0238, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:87:0x032f A[LOOP:1: B:85:0x0329->B:87:0x032f, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x02a9  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x02ad  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x02b0  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x02b7  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x02ba  */
    /* JADX WARN: Removed duplicated region for block: B:95:0x02bd  */
    /* JADX WARN: Removed duplicated region for block: B:96:0x02c0  */
    /* JADX WARN: Removed duplicated region for block: B:97:0x02c3  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02c6  */
    /* JADX WARN: Removed duplicated region for block: B:99:0x02ca  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.database.Cursor getCurrentParty() {
        /*
            Method dump skipped, instructions count: 901
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.friendlistcontentprovider.FriendListContentProvider.getCurrentParty():android.database.Cursor");
    }

    private Cursor getCurrentPartyV2() {
        return PartyInfoCursor.fromPartyInfoResponse(this.mSocialMethods.fetchPartyInfo());
    }

    private int getErrorCodeFromRetrofitError(RetrofitError retrofitError) {
        GenericErrorResponse.Error error;
        GenericErrorResponse genericErrorResponse = (GenericErrorResponse) retrofitError.getBodyAs(GenericErrorResponse.class);
        if (genericErrorResponse == null || (error = genericErrorResponse.error) == null) {
            return 0;
        }
        return error.error_subcode;
    }

    private Cursor getFriendList() {
        PartyInvitableUsersResponse partyInvitableUsersResponse;
        int i;
        String str;
        OculusContent.FriendList.UserInviteState userInviteState;
        String loggedInUserId = getLoggedInUserId();
        if (loggedInUserId != null) {
            partyInvitableUsersResponse = this.mSocialMethods.fetchPartyInvitableUsersSync(loggedInUserId);
            i = partyInvitableUsersResponse.friends.count;
        } else {
            partyInvitableUsersResponse = null;
            i = 0;
        }
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "presence", "presence_status", "profile_image_url", "invite_state", "current_party_id"}, i);
        if (partyInvitableUsersResponse != null) {
            HashSet A0q = AnonymousClass001.A0q();
            HashSet A0q2 = AnonymousClass001.A0q();
            PartyInvitableUsersResponse.Party party = partyInvitableUsersResponse.current_party;
            if (party != null) {
                matrixCursor.addRow(new Object[]{null, null, null, null, 0, party.id});
                Iterator<User> it = partyInvitableUsersResponse.current_party.party_invited_users.nodes.iterator();
                while (it.hasNext()) {
                    A0q.add(it.next().id);
                }
                Iterator<User> it2 = partyInvitableUsersResponse.current_party.party_users.nodes.iterator();
                while (it2.hasNext()) {
                    A0q2.add(it2.next().id);
                }
            }
            Iterator<User> it3 = partyInvitableUsersResponse.friends.nodes.iterator();
            while (it3.hasNext()) {
                User next = it3.next();
                String userDisplayName = getUserDisplayName(next);
                ProfilePhoto profilePhoto = next.profile_photo;
                if (profilePhoto == null || (str = profilePhoto.uri) == null) {
                    str = "";
                }
                int ordinal = OculusContent.FriendList.UserInviteState.DEFAULT_UNKNOWN.ordinal();
                if (A0q2.contains(next.id)) {
                    userInviteState = OculusContent.FriendList.UserInviteState.JOINED;
                } else if (A0q.contains(next.id)) {
                    userInviteState = OculusContent.FriendList.UserInviteState.INVITED;
                } else {
                    matrixCursor.addRow(new Object[]{next.id, userDisplayName, next.presence, str, Integer.valueOf(ordinal), null});
                }
                ordinal = userInviteState.ordinal();
                matrixCursor.addRow(new Object[]{next.id, userDisplayName, next.presence, str, Integer.valueOf(ordinal), null});
            }
        }
        return matrixCursor;
    }

    private Cursor getFriendRequests() {
        SocialFriendRequestsResponse.FriendRequests friendRequests;
        ArrayList<SocialFriendRequestsResponse.FriendRequests.Edge> arrayList;
        SocialFriendRequestsResponse fetchFriendRequestsSync = this.mSocialMethods.fetchFriendRequestsSync();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "presence", "presence_status", "profile_image_url", "friendship_status"}, 0);
        if (fetchFriendRequestsSync != null && (friendRequests = fetchFriendRequestsSync.friend_requests_received_2) != null && (arrayList = friendRequests.edges) != null) {
            Iterator<SocialFriendRequestsResponse.FriendRequests.Edge> it = arrayList.iterator();
            while (it.hasNext()) {
                SocialUser socialUser = it.next().node;
                if (socialUser != null) {
                    matrixCursor.addRow(new Object[]{socialUser.user_id, socialUser.name, socialUser.alias, socialUser.presence, socialUser.presence_status, CursorHelpers.getSocialUserPhotoUrl(socialUser), CursorHelpers.getSocialUserFriendshipStatus(socialUser)});
                }
            }
        }
        return matrixCursor;
    }

    @Nullable
    private Cursor getGroupLaunchSupportedApplications() {
        GroupLaunchSupportedApplicationsResponse.Viewer viewer;
        GroupLaunchSupportedApplicationsResponse.User user;
        GroupLaunchSupportedApplicationsResponse.AppEntitlements appEntitlements;
        Map<String, Integer> A0p;
        int i;
        GroupLaunchSupportedApplicationsResponse.PartyUsers partyUsers;
        List<GroupLaunchSupportedApplicationsResponse.PartyUser> list;
        GroupLaunchSupportedApplicationsResponse fetchGroupLaunchSupportedApplicationsSync = this.mSocialMethods.fetchGroupLaunchSupportedApplicationsSync();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"application_id", "application_display_short_description", "application_max_group_launch_capacity", "application_party_user_entitlement_count", "party_current_users"}, 0);
        if (fetchGroupLaunchSupportedApplicationsSync != null && (viewer = fetchGroupLaunchSupportedApplicationsSync.viewer) != null && (user = viewer.user) != null && (appEntitlements = user.app_entitlements) != null && appEntitlements.nodes != null) {
            GroupLaunchSupportedApplicationsResponse.CurrentParty currentParty = user.current_party;
            if (currentParty == null || (partyUsers = currentParty.party_users) == null || (list = partyUsers.nodes) == null) {
                A0p = AnonymousClass001.A0p();
                i = 0;
            } else {
                A0p = getPartyMemberAppEntitlementCounts(list);
                i = currentParty.party_users.nodes.size();
            }
            Iterator<GroupLaunchSupportedApplicationsResponse.AppEntitlement> it = fetchGroupLaunchSupportedApplicationsSync.viewer.user.app_entitlements.nodes.iterator();
            while (it.hasNext()) {
                GroupLaunchSupportedApplicationsResponse.Application application = it.next().item;
                String str = application.id;
                if (str != null) {
                    matrixCursor.addRow(new Object[]{application.id, application.display_short_description, Integer.valueOf(application.max_group_launch_capacity), A0p.getOrDefault(str, 0), Integer.valueOf(i)});
                }
            }
        }
        return matrixCursor;
    }

    private Cursor getJoinableParties() {
        int i;
        ArrayList<SocialUser> arrayList;
        JoinablePartiesResponse fetchJoinablePartiesSync = this.mSocialMethods.fetchJoinablePartiesSync();
        String[] strArr = {"party_id", OculusContent.FriendList.PARTY_BLOCKED_USERS_COUNT_COLUMN, "id", "name", "alias", "friendship_status", "profile_image_url", "party_max_size", "can_viewer_message"};
        JoinablePartiesResponse.JoinableParties joinableParties = fetchJoinablePartiesSync.joinable_parties_from_friends;
        if (joinableParties == null || (i = joinableParties.count) <= 0) {
            return new MatrixCursor(strArr, 0);
        }
        Iterator<JoinablePartiesResponse.JoinableParty> it = joinableParties.nodes.iterator();
        while (it.hasNext()) {
            i += it.next().party_users.count.intValue();
        }
        MatrixCursor matrixCursor = new MatrixCursor(strArr, i);
        Iterator<JoinablePartiesResponse.JoinableParty> it2 = fetchJoinablePartiesSync.joinable_parties_from_friends.nodes.iterator();
        while (it2.hasNext()) {
            JoinablePartiesResponse.JoinableParty next = it2.next();
            matrixCursor.addRow(new Object[]{next.id, next.party_blocked_users.count, null, null, null, null, null, Integer.valueOf(next.max_size), null});
            JoinablePartiesResponse.PartyUsers partyUsers = next.party_users;
            if (partyUsers == null || (arrayList = partyUsers.nodes) == null) {
                C0P1.A0A(TAG, "Party id=%s query party_users return null", next.id);
                return matrixCursor;
            }
            Iterator<SocialUser> it3 = arrayList.iterator();
            while (it3.hasNext()) {
                SocialUser next2 = it3.next();
                matrixCursor.addRow(new Object[]{null, null, next2.id, next2.name, next2.alias, CursorHelpers.getSocialUserFriendshipStatus(next2), CursorHelpers.getSocialUserPhotoUrl(next2), null, Integer.valueOf(next2.can_viewer_message ? 1 : 0)});
            }
        }
        return matrixCursor;
    }

    @Nullable
    private Cursor getLinkedAccountsInfo() {
        FbLinkedStatusResponse fetchFbLinkedStatusSync = this.mSocialMethods.fetchFbLinkedStatusSync();
        MatrixCursor A0A = C1Ge.A0A("fb_linked_status", 1);
        if (fetchFbLinkedStatusSync != null) {
            String str = fetchFbLinkedStatusSync.viewer.fb_linked_status;
            A0A.addRow(new Object[]{str});
            this.mLogger.get().reportLinkedAccountsQuery(this, str.equals(LinkedAccountsInfo.FbLinkedStatus.LINKED));
        }
        return A0A;
    }

    private Cursor getPYMKs() {
        PYMKResponse.PeopleYouMayKnow peopleYouMayKnow;
        ArrayList<SocialUser> arrayList;
        PYMKResponse fetchPYMKsSync = this.mSocialMethods.fetchPYMKsSync();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "presence", "presence_status", "profile_image_url", "mutual_context_string", "can_viewer_message", "friendship_status", "follow_status", "profile_status"}, 0);
        if (fetchPYMKsSync != null && (peopleYouMayKnow = fetchPYMKsSync.people_you_may_know) != null && (arrayList = peopleYouMayKnow.nodes) != null) {
            Iterator<SocialUser> it = arrayList.iterator();
            while (it.hasNext()) {
                SocialUser next = it.next();
                matrixCursor.addRow(new Object[]{next.id, next.name, next.alias, next.presence, next.presence_status, CursorHelpers.getSocialUserPhotoUrl(next), next.mutual_context_string, Integer.valueOf(next.can_viewer_message ? 1 : 0), CursorHelpers.getSocialUserFriendshipStatus(next), next.follow_status, next.profile_status});
            }
        }
        return matrixCursor;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x008a, code lost:
    
        if (r2 != null) goto L19;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.database.Cursor getPartyInfoWithActivity(java.lang.String r16) {
        /*
            r15 = this;
            com.oculus.legacygraphql.methods.SocialMethods r0 = r15.mSocialMethods
            r1 = r16
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse r0 = r0.getPartyInfoWithActivitySync(r1)
            java.lang.String r3 = "party_id"
            java.lang.String r4 = "party_blocked_invited_users"
            r2 = 1
            java.lang.String r5 = "party_invited_users"
            java.lang.String r6 = "party_blocked_current_users"
            java.lang.String r7 = "party_current_users"
            java.lang.String r8 = "party_activity_id"
            java.lang.String r9 = "party_activity_title"
            java.lang.String r10 = "party_activity_subtitle"
            java.lang.String r11 = "party_activity_deeplink"
            java.lang.String r12 = "party_activity_image_uri"
            java.lang.String r13 = "party_activity_package_name"
            java.lang.String r14 = "party_activity_app_id"
            java.lang.String[] r3 = new java.lang.String[]{r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14}
            android.database.MatrixCursor r1 = new android.database.MatrixCursor
            r1.<init>(r3, r2)
            java.lang.String r3 = r0.id
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$PartyBlockedInvitedUsers r2 = r0.party_blocked_invited_users
            int r2 = r2.count
            java.lang.Integer r4 = java.lang.Integer.valueOf(r2)
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$PartyInvitedUsers r2 = r0.party_invited_users
            int r2 = r2.count
            java.lang.Integer r5 = java.lang.Integer.valueOf(r2)
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$PartyBlockedUsers r2 = r0.party_blocked_users
            int r2 = r2.count
            java.lang.Integer r6 = java.lang.Integer.valueOf(r2)
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$PartyUsers r2 = r0.party_users
            int r2 = r2.count
            java.lang.Integer r7 = java.lang.Integer.valueOf(r2)
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$PartyInviteActivity r2 = r0.party_invite_activity
            r14 = 0
            if (r2 == 0) goto L95
            java.lang.String r8 = r2.id
        L5f:
            if (r2 == 0) goto L93
            java.lang.String r9 = r2.title
        L63:
            if (r2 == 0) goto L91
            java.lang.String r10 = r2.subtitle
        L67:
            if (r2 == 0) goto L8f
            java.lang.String r11 = r2.deeplink
        L6b:
            if (r2 == 0) goto L8d
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$ActivityImage r0 = r2.image
            if (r0 == 0) goto L8d
            java.lang.String r12 = r0.uri
        L73:
            if (r2 == 0) goto L89
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$Application r0 = r2.application
            if (r0 == 0) goto L89
            java.lang.String r13 = r0.package_name
        L7b:
            com.oculus.legacygraphql.methods.api.response.GetPartyInfoWithActivityResponse$Application r0 = r2.application
            if (r0 == 0) goto L81
            java.lang.String r14 = r0.id
        L81:
            java.lang.Object[] r0 = new java.lang.Object[]{r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14}
            r1.addRow(r0)
            return r1
        L89:
            r13 = r14
            if (r2 == 0) goto L81
            goto L7b
        L8d:
            r12 = r14
            goto L73
        L8f:
            r11 = r14
            goto L6b
        L91:
            r10 = r14
            goto L67
        L93:
            r9 = r14
            goto L63
        L95:
            r8 = r14
            goto L5f
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.friendlistcontentprovider.FriendListContentProvider.getPartyInfoWithActivity(java.lang.String):android.database.Cursor");
    }

    @Nullable
    private Cursor getPartyInfoWithMembers(String str) {
        GetPartyInfoWithMembersResponse.Application application;
        GetPartyInfoWithMembersResponse.Application application2;
        GetPartyInfoWithMembersResponse.ActivityImage activityImage;
        GetPartyInfoWithMembersResponse partyInfoWithMembersSync = this.mSocialMethods.getPartyInfoWithMembersSync(str);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "presence", "profile_image_url", "current_party_id", "party_max_size", OculusContent.FriendList.PARTY_USERS_COLUMN, "party_blocked_current_users", "party_activity_id", "party_activity_title", "party_activity_subtitle", "party_activity_deeplink", "party_activity_image_uri", "party_activity_package_name", "party_activity_app_id"}, 0);
        if (partyInfoWithMembersSync != null) {
            SocialUser socialUser = partyInfoWithMembersSync.party_leader;
            String str2 = socialUser.id;
            String str3 = socialUser.name;
            String str4 = socialUser.alias;
            String str5 = socialUser.presence;
            String str6 = socialUser.presence_status;
            String socialUserPhotoUrl = CursorHelpers.getSocialUserPhotoUrl(socialUser);
            String str7 = partyInfoWithMembersSync.id;
            Integer valueOf = Integer.valueOf(partyInfoWithMembersSync.max_size);
            Integer num = partyInfoWithMembersSync.party_users.count;
            Integer num2 = partyInfoWithMembersSync.party_blocked_users.count;
            GetPartyInfoWithMembersResponse.PartyInviteActivity partyInviteActivity = partyInfoWithMembersSync.party_invite_activity;
            matrixCursor.addRow(new Object[]{str2, str3, str4, str5, str6, socialUserPhotoUrl, str7, valueOf, num, num2, partyInviteActivity != null ? partyInviteActivity.id : null, partyInviteActivity != null ? partyInviteActivity.title : null, partyInviteActivity != null ? partyInviteActivity.subtitle : null, partyInviteActivity != null ? partyInviteActivity.deeplink : null, (partyInviteActivity == null || (activityImage = partyInviteActivity.image) == null) ? null : activityImage.uri, (partyInviteActivity == null || (application2 = partyInviteActivity.application) == null) ? null : application2.package_name, (partyInviteActivity == null || (application = partyInviteActivity.application) == null) ? null : application.id});
            matrixCursor.addRow(new Object[]{null, null, null, null, null, PartyListResponse.ListType.MEMBERS.toString(), null, null, null, null, null, null, null, null, null, null});
            Iterator<SocialUser> it = partyInfoWithMembersSync.party_users.nodes.iterator();
            while (it.hasNext()) {
                SocialUser next = it.next();
                matrixCursor.addRow(new Object[]{next.id, next.name, next.alias, next.presence, next.presence_status, CursorHelpers.getSocialUserPhotoUrl(next), null, null, null, null, null, null, null, null, null, null, null});
            }
        }
        return matrixCursor;
    }

    @Nullable
    private Cursor getPartyInviteInfo(String str) {
        return convertPartyInfoToCursor(this.mSocialMethods.fetchPartyInviteInfo(str));
    }

    @Nullable
    private Cursor getPartyInviteInfoWithNonce(String str, String str2) {
        return convertPartyInfoToCursor(this.mSocialMethods.fetchPartyInviteInfoWithNonce(str, str2));
    }

    private Cursor getPartyInvites() {
        PartyInvitesResponse.InvitedParties invitedParties;
        PartyInvitesResponse fetchPartyInvites = this.mSocialMethods.fetchPartyInvites();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "friendship_status", "presence", "presence_status", "profile_image_url", "current_party_id", "join_policy", OculusContent.FriendList.PARTY_BLOCKED_USERS_COUNT_COLUMN, "party_max_size"}, 0);
        if (fetchPartyInvites != null && (invitedParties = fetchPartyInvites.invited_parties) != null) {
            Iterator<PartyInvitesResponse.Party> it = invitedParties.nodes.iterator();
            while (it.hasNext()) {
                PartyInvitesResponse.Party next = it.next();
                SocialUser socialUser = next.invited_by;
                matrixCursor.addRow(new Object[]{socialUser.id, socialUser.name, socialUser.alias, CursorHelpers.getSocialUserFriendshipStatus(socialUser), socialUser.presence, socialUser.presence_status, CursorHelpers.getSocialUserPhotoUrl(socialUser), next.id, next.join_policy, next.party_blocked_users.count, next.max_size});
                Iterator<SocialUser> it2 = next.party_users.nodes.iterator();
                while (it2.hasNext()) {
                    SocialUser next2 = it2.next();
                    matrixCursor.addRow(new Object[]{next2.id, next2.name, next2.alias, CursorHelpers.getSocialUserFriendshipStatus(next2), next2.presence, next2.presence_status, CursorHelpers.getSocialUserPhotoUrl(next2), null, null, null, null});
                }
            }
        }
        return matrixCursor;
    }

    private Cursor getPartyPrivacyInfo(String str) {
        PartyPrivacyInfoResponse.Party party;
        PartyPrivacyInfoResponse fetchPartyPrivacyInfo = this.mSocialMethods.fetchPartyPrivacyInfo(str);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"party_id", "party_type", "party_has_link_invite", "party_url"}, 1);
        if (fetchPartyPrivacyInfo != null && (party = fetchPartyPrivacyInfo.node) != null) {
            matrixCursor.addRow(new Object[]{party.id, party.party_type, Integer.valueOf(party.has_active_link_sharing ? 1 : 0), party.url_for_deeplink_target_web_page});
        }
        return matrixCursor;
    }

    private Cursor getPeopleNearby(@Nullable Integer num) {
        SocialUser socialUser;
        ArrayList<SocialUser> arrayList;
        PeopleNearbyResponse fetchPeopleNearbySync = this.mSocialMethods.fetchPeopleNearbySync(num);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "presence", "presence_status", "profile_image_url", "can_viewer_message", "mutual_context_string", "friendship_status", "is_in_room"}, 0);
        if (fetchPeopleNearbySync != null && (socialUser = fetchPeopleNearbySync.user) != null && socialUser.id != null && (arrayList = socialUser.people_nearby) != null) {
            arrayList.add(0, socialUser);
            for (SocialUser socialUser2 : arrayList) {
                matrixCursor.addRow(new Object[]{socialUser2.id, socialUser2.name, socialUser2.alias, socialUser2.presence, socialUser2.presence_status, CursorHelpers.getSocialUserPhotoUrl(socialUser2), Integer.valueOf(socialUser2.can_viewer_message ? 1 : 0), socialUser2.mutual_context_string, CursorHelpers.getSocialUserFriendshipStatus(socialUser2), Integer.valueOf(fetchPeopleNearbySync.user.is_in_room ? 1 : 0)});
            }
        }
        return matrixCursor;
    }

    private Cursor getRosterSize() {
        RosterSizeResponse.Viewer viewer;
        RosterSizeResponse fetchRosterSize = this.mSocialMethods.fetchRosterSize();
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"row_type", "value"}, 0);
        if (fetchRosterSize != null && (viewer = fetchRosterSize.viewer) != null) {
            RosterSizeResponse.User user = viewer.user;
            matrixCursor.addRow(AnonymousClass001.A1b(0, user.lobby_roster.count));
            matrixCursor.addRow(AnonymousClass001.A1b(1, user.application_invites.count));
        }
        return matrixCursor;
    }

    private Cursor getSharePartyInfo() {
        SharePartyInfoResponse.CurrentParty currentParty;
        SharePartyInfoResponse fetchSharePartyInfo = this.mSocialMethods.fetchSharePartyInfo();
        MatrixCursor A0A = C1Ge.A0A("party_fbid", 0);
        if (fetchSharePartyInfo != null && (currentParty = fetchSharePartyInfo.current_party) != null) {
            A0A.addRow(new String[]{currentParty.fb_shareable_ent_id});
        }
        return A0A;
    }

    private Cursor getSocialFriends(String[] strArr, @Nullable Integer num, @Nullable boolean z) {
        SocialFriendsResponse.Viewer viewer;
        SocialFriendsResponse.User user;
        SocialFriendsResponse.Friends friends;
        ArrayList<SocialUser> arrayList;
        SocialUser.PartyUsers partyUsers;
        SocialFriendsResponse fetchSocialFriends = this.mSocialMethods.fetchSocialFriends(strArr, num, z);
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"id", "name", "alias", "presence", "presence_status", "profile_image_url", "last_active_description", "current_party_id", "join_policy", "party_max_size", "party_users_count", "can_viewer_message", "friendship_status"}, 0);
        if (fetchSocialFriends != null && (viewer = fetchSocialFriends.viewer) != null && (user = viewer.user) != null && (friends = user.friends) != null && (arrayList = friends.nodes) != null) {
            Iterator<SocialUser> it = arrayList.iterator();
            while (it.hasNext()) {
                SocialUser next = it.next();
                String socialUserPhotoUrl = CursorHelpers.getSocialUserPhotoUrl(next);
                String str = next.id;
                String str2 = next.name;
                String str3 = next.alias;
                String str4 = next.presence;
                String str5 = next.presence_status;
                SocialUser.Presence presence = next.most_recent_presence;
                String str6 = null;
                String str7 = presence == null ? null : presence.last_active_description;
                SocialUser.CurrentParty currentParty = next.current_party;
                String str8 = currentParty == null ? null : currentParty.id;
                String str9 = currentParty == null ? null : currentParty.join_policy;
                String str10 = currentParty == null ? null : currentParty.max_size;
                if (currentParty != null && (partyUsers = currentParty.party_users) != null) {
                    str6 = partyUsers.count;
                }
                matrixCursor.addRow(new Object[]{str, str2, str3, str4, str5, socialUserPhotoUrl, str7, str8, str9, str10, str6, Integer.valueOf(next.can_viewer_message ? 1 : 0), CursorHelpers.getSocialUserFriendshipStatus(next)});
            }
        }
        return matrixCursor;
    }

    private Cursor getSocialViewerInfo() {
        SocialViewerInfoResponse.User user;
        SocialViewerInfoResponse fetchSocialViewerInfo = this.mSocialMethods.fetchSocialViewerInfo();
        int i = 0;
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"alias", "profile_image_url", "avatar_image_url", "has_seen_vr_invite_profile_nux"}, 0);
        if (fetchSocialViewerInfo != null && (user = fetchSocialViewerInfo.user) != null) {
            String str = user.alias;
            SocialViewerInfoResponse.ProfilePhoto profilePhoto = user.profile_photo;
            String str2 = profilePhoto == null ? "" : profilePhoto.uri;
            SocialViewerInfoResponse.AvatarImage avatarImage = user.avatar_image;
            String str3 = avatarImage != null ? avatarImage.uri : "";
            SocialViewerInfoResponse.UserNuxFlags userNuxFlags = user.user_nux_flags;
            if (userNuxFlags != null && userNuxFlags.has_seen_vr_invite_profile_nux) {
                i = 1;
            }
            matrixCursor.addRow(new Object[]{str, str2, str3, Integer.valueOf(i)});
        }
        return matrixCursor;
    }

    public static String getUserDisplayName(User user) {
        String str = user.name;
        return (str == null || str.isEmpty()) ? user.alias : str;
    }

    @SuppressLint({"CatchGeneralException", "ThrowException"})
    private Task<UserSearchResponse> getUserSearchAsync(String str, String str2) {
        final TaskCompletionSource taskCompletionSource = new TaskCompletionSource();
        try {
            this.mSocialMethods.userSearch(str, UserSearchParams.SearchType.valueOf(str2), null, new ApiCallback<UserSearchResponse>() { // from class: com.oculus.friendlistcontentprovider.FriendListContentProvider.1
                @Override // com.oculus.http.core.base.ApiCallback
                public void onError(ApiError apiError) {
                    taskCompletionSource.setError(new Exception(apiError.getFBErrorMessage("")));
                }

                @Override // com.oculus.http.core.base.ApiCallback
                public void onResponse(UserSearchResponse userSearchResponse) {
                    try {
                        taskCompletionSource.setResult(userSearchResponse);
                    } catch (Exception e) {
                        C0P1.A04(FriendListContentProvider.TAG, "There was an exception while user search: ", e);
                        taskCompletionSource.setError(new Exception(e.getMessage()));
                    }
                }
            });
        } catch (Exception e) {
            C0P1.A04(TAG, "User search failed with an exception: ", e);
        }
        return taskCompletionSource.task;
    }

    public static String getUserSearchAvatarUrl(SearchResultUser searchResultUser) {
        String str;
        ProfilePhoto profilePhoto = searchResultUser.avatar;
        return (profilePhoto == null || (str = profilePhoto.uri) == null) ? "" : str;
    }

    public static String getUserSearchName(SearchResultUser searchResultUser) {
        String str = searchResultUser.name;
        return str == null ? "" : str;
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0083, code lost:
    
        if (r9.id.equals(r6) == false) goto L29;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0089, code lost:
    
        r2 = r4.invited_parties;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x008b, code lost:
    
        if (r2 == null) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x008d, code lost:
    
        r2 = r2.nodes;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x008f, code lost:
    
        if (r2 == null) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0091, code lost:
    
        r3 = r2.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x0099, code lost:
    
        if (r3.hasNext() == false) goto L103;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00a7, code lost:
    
        if (r6.equals(r3.next().id) == false) goto L104;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00a9, code lost:
    
        r4 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00aa, code lost:
    
        r2 = r7.current_party;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00ac, code lost:
    
        if (r2 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00ae, code lost:
    
        r3 = r2.join_policy;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00b0, code lost:
    
        if (r3 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00b8, code lost:
    
        if ("DIRECT_JOIN".equals(r3) == false) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00ba, code lost:
    
        r15 = r7.alias;
        r5 = r7.biography;
        r32 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c0, code lost:
    
        if (r5 != null) goto L50;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00c2, code lost:
    
        r5 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:49:0x00c4, code lost:
    
        r14 = r7.friend_status;
        r18 = java.lang.Integer.valueOf(r7.is_blocked_by_viewer.booleanValue() ? 1 : 0);
        r2 = r7.profile_photo;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00d2, code lost:
    
        if (r2 != null) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00d4, code lost:
    
        r13 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00d6, code lost:
    
        r2 = r7.avatar_image;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00d8, code lost:
    
        if (r2 != null) goto L91;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00da, code lost:
    
        r12 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00dc, code lost:
    
        r4 = r7.presence;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00de, code lost:
    
        if (r4 != null) goto L59;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00e0, code lost:
    
        r4 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00e2, code lost:
    
        r11 = r7.presence_status;
        r10 = r7.most_recent_presence;
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00e6, code lost:
    
        if (r10 == null) goto L63;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x00e8, code lost:
    
        r3 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00eb, code lost:
    
        if (r10.is_current != false) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x00ee, code lost:
    
        r23 = java.lang.Integer.valueOf(r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x00f2, code lost:
    
        if (r10 != null) goto L90;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x00f4, code lost:
    
        r2 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00f6, code lost:
    
        r24 = java.lang.Long.valueOf(r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00fa, code lost:
    
        if (r10 == null) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x00fc, code lost:
    
        r10 = r10.presence;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x00fe, code lost:
    
        if (r10 != null) goto L72;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0102, code lost:
    
        r3 = r7.name;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0104, code lost:
    
        if (r3 != null) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x0106, code lost:
    
        r3 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x0108, code lost:
    
        if (r9 != null) goto L89;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x010a, code lost:
    
        r2 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x010b, code lost:
    
        if (r9 == null) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x010d, code lost:
    
        if (r16 != false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x010f, code lost:
    
        if (r17 == false) goto L88;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x0111, code lost:
    
        r28 = java.lang.Integer.valueOf(r1);
        r1 = r0.viewer.fb_linked_status;
        r0 = r7.profile_name;
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x011b, code lost:
    
        if (r0 != null) goto L83;
     */
    /* JADX WARN: Code restructure failed: missing block: B:79:0x011d, code lost:
    
        r0 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:80:0x011f, code lost:
    
        r7 = r7.profile_username;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x0121, code lost:
    
        if (r7 == null) goto L86;
     */
    /* JADX WARN: Code restructure failed: missing block: B:82:0x0123, code lost:
    
        r32 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:83:0x0125, code lost:
    
        r8.addRow(new java.lang.Object[]{r15, r5, r14, r18, r13, r12, r4, r11, r23, r24, r10, r3, r2, r28, r1, r6, r0, r32});
     */
    /* JADX WARN: Code restructure failed: missing block: B:84:0x0145, code lost:
    
        r1 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:85:0x0147, code lost:
    
        r2 = r9.id;
     */
    /* JADX WARN: Code restructure failed: missing block: B:86:0x0100, code lost:
    
        r10 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:87:0x014a, code lost:
    
        r2 = r10.vr_last_active_time;
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x00ed, code lost:
    
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:89:0x014d, code lost:
    
        r12 = r2.uri;
     */
    /* JADX WARN: Code restructure failed: missing block: B:90:0x0150, code lost:
    
        r13 = r2.uri;
     */
    /* JADX WARN: Code restructure failed: missing block: B:91:0x0158, code lost:
    
        r6 = r4;
     */
    /* JADX WARN: Code restructure failed: missing block: B:94:0x0153, code lost:
    
        r4 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:95:0x0154, code lost:
    
        if (r6 == null) goto L96;
     */
    /* JADX WARN: Code restructure failed: missing block: B:97:0x0087, code lost:
    
        if (r6 != null) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.database.Cursor getVRProfileContent(java.lang.String r34) {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.friendlistcontentprovider.FriendListContentProvider.getVRProfileContent(java.lang.String):android.database.Cursor");
    }

    @SuppressLint({"CatchGeneralException", "ThrowException"})
    private Task<String> joinPartyAsync(final String str) {
        final TaskCompletionSource taskCompletionSource = new TaskCompletionSource();
        try {
            this.mSocialMethods.partyJoinSyncWithCallback(str, new ApiCallback<Void>() { // from class: com.oculus.friendlistcontentprovider.FriendListContentProvider.2
                @Override // com.oculus.http.core.base.ApiCallback
                public void onError(ApiError apiError) {
                    taskCompletionSource.setError(new Exception(apiError.getFBErrorMessage("")));
                }

                /* renamed from: onResponse, reason: avoid collision after fix types in other method */
                public void onResponse2(Void r5) {
                    try {
                        taskCompletionSource.setResult(str);
                    } catch (Exception e) {
                        C0P1.A04(FriendListContentProvider.TAG, "There was an exception while starting party chat: ", e);
                        taskCompletionSource.setError(new Exception(e.getMessage()));
                    }
                    FriendListContentProvider.this.startPartyChat(str);
                }

                @Override // com.oculus.http.core.base.ApiCallback
                public /* bridge */ /* synthetic */ void onResponse(Void r2) {
                    onResponse2((Void) null);
                }
            });
        } catch (Exception e) {
            C0P1.A04(TAG, "Party join failed with an exception: ", e);
        }
        return taskCompletionSource.task;
    }

    private void startPartyChat(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        if (str != null) {
            long parseLong = Long.parseLong(str);
            if (Long.valueOf(parseLong) != null) {
                getPartyInterface().startPartyChat(parseLong, str2, str3, str4);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x004c, code lost:
    
        if (r11.fb_presence_sharing == false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00b1, code lost:
    
        if (r7 == null) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00b9, code lost:
    
        if (r7.equals(r6.id) == false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x00bb, code lost:
    
        r16 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x00bd, code lost:
    
        if (r7 == null) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00bf, code lost:
    
        if (r13 == null) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00c1, code lost:
    
        r11 = r13.nodes;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00c3, code lost:
    
        if (r11 == null) goto L71;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00c5, code lost:
    
        r13 = r11.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00cd, code lost:
    
        if (r13.hasNext() == false) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x00db, code lost:
    
        if (r7.equals(r13.next().id) == false) goto L93;
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00dd, code lost:
    
        r13 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00de, code lost:
    
        if (r14 == null) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00e6, code lost:
    
        if ("DIRECT_JOIN".equals(r14) == false) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00e8, code lost:
    
        if (r19 == false) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00ea, code lost:
    
        r4 = r0.fb_friend_primary_profile;
        r14 = r4.is_currently_active;
        r4 = r4.last_active_time;
        r14 = r14;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00f0, code lost:
    
        r13 = r0.fb_friend_primary_profile;
        r11 = r13.name;
        r11 = r13.profile_picture_uri;
        r11 = r13.bio;
        r19 = java.lang.Integer.valueOf(r14);
        r20 = java.lang.Long.valueOf(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x0104, code lost:
    
        if (r18 != null) goto L61;
     */
    /* JADX WARN: Code restructure failed: missing block: B:60:0x0106, code lost:
    
        r18 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x0108, code lost:
    
        r25 = java.lang.Integer.valueOf(r12);
        r27 = java.lang.Long.valueOf(r1);
        r28 = java.lang.Integer.valueOf(r16);
        r0 = r0.viewer.viewer_fb_id;
     */
    /* JADX WARN: Code restructure failed: missing block: B:62:0x0118, code lost:
    
        if (r6 == null) goto L64;
     */
    /* JADX WARN: Code restructure failed: missing block: B:63:0x011a, code lost:
    
        r3 = r6.id;
     */
    /* JADX WARN: Code restructure failed: missing block: B:64:0x011c, code lost:
    
        if (r17 != null) goto L66;
     */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x011e, code lost:
    
        r17 = "";
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x0120, code lost:
    
        if (r15 == null) goto L68;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x0122, code lost:
    
        r33 = r15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0124, code lost:
    
        r9.addRow(new java.lang.Object[]{r11, r11, r11, r19, r20, r8, r18, r23, r24, r25, r10, r27, r28, r7, r0, r3, r17, r33});
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x0140, code lost:
    
        r14 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x0146, code lost:
    
        r7 = r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0142, code lost:
    
        r13 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0143, code lost:
    
        if (r7 == null) goto L74;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0154, code lost:
    
        if (r16 == false) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x0150, code lost:
    
        r16 = 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x014e, code lost:
    
        if (r6 != null) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:81:0x014a, code lost:
    
        if (r6 == null) goto L78;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0087  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:82:0x0158  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.database.Cursor getFbFriendPrimaryProfile(java.lang.String r37) {
        /*
            Method dump skipped, instructions count: 387
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.friendlistcontentprovider.FriendListContentProvider.getFbFriendPrimaryProfile(java.lang.String):android.database.Cursor");
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    public String getFbPermission() {
        return this.mFbPermissionName;
    }

    @VisibleForTesting
    public PartyCallHandler getPartyCallHandler() {
        return this.mPartyCallHandler.get();
    }

    @VisibleForTesting
    public PartyController getPartyInterface() {
        return this.mPartyInterface.get();
    }

    @VisibleForTesting
    public SocialMethods getSocialMethods() {
        return this.mSocialMethods;
    }

    @Override // com.oculus.friendlistcontentprovider.OculusLoggedInUserFbPermissionsContentProvider
    public ImmutableSet<String> getWhitelistedPackages() {
        return WHITELISTED_PACKAGES;
    }

    public FriendListContentProvider() {
        int i = C1z4.A0k;
        getContext();
        this.mPartyCallHandler = C1yq.A00(i);
        this.mQplHelper = C1yq.A00(C1z4.A1G);
    }

    public static void addPartyUser(MatrixCursor matrixCursor, PartyInviteInfoResponse.Party party, SocialUser socialUser, int i) {
        matrixCursor.addRow(new Object[]{Integer.valueOf(i), party.id, socialUser.id, socialUser.alias, CursorHelpers.getSocialUserPhotoUrl(socialUser)});
    }

    @Nullable
    private Cursor getHasParticipantRecentlySpoken(String str) {
        boolean hasParticipantRecentlySpoken = getPartyInterface().getHasParticipantRecentlySpoken(Long.parseLong(str));
        MatrixCursor A0A = C1Ge.A0A("party_has_participant_recently_spoken", 1);
        A0A.addRow(AnonymousClass001.A1a(hasParticipantRecentlySpoken ? 1 : 0));
        return A0A;
    }

    public static int getMicrophoneMuteStateFromPartyStateJson(String str) {
        try {
            return MicrophoneMuteState.valueOf(C1Ge.A0t(str).getString("microphone_muted"));
        } catch (JSONException e) {
            C0P1.A04(TAG, "I don't like your json", e);
            return 0;
        }
    }

    @Nullable
    private Cursor getPartyChatVolume() {
        try {
            float partyChatVolumeX = getPartyInterface().getPartyChatVolumeX();
            MatrixCursor A0A = C1Ge.A0A("party_volume", 1);
            A0A.addRow(new Object[]{Float.valueOf(partyChatVolumeX)});
            return A0A;
        } catch (PlatformInitException e) {
            C0P1.A06(TAG, "Failed to get party volume", e);
            return null;
        }
    }

    private Map<String, Integer> getPartyMemberAppEntitlementCounts(List<GroupLaunchSupportedApplicationsResponse.PartyUser> list) {
        List<GroupLaunchSupportedApplicationsResponse.AppEntitlement> list2;
        HashMap A0p = AnonymousClass001.A0p();
        Iterator<GroupLaunchSupportedApplicationsResponse.PartyUser> it = list.iterator();
        while (it.hasNext()) {
            GroupLaunchSupportedApplicationsResponse.AppEntitlements appEntitlements = it.next().app_entitlements;
            if (appEntitlements != null && (list2 = appEntitlements.nodes) != null) {
                Iterator<GroupLaunchSupportedApplicationsResponse.AppEntitlement> it2 = list2.iterator();
                while (it2.hasNext()) {
                    GroupLaunchSupportedApplicationsResponse.Application application = it2.next().item;
                    String str = application.id;
                    if (str != null) {
                        C1Gd.A1O(application.id, A0p, C1Gc.A07(A0p.getOrDefault(str, C1Ge.A0Y())) + 1);
                    }
                }
            }
        }
        return A0p;
    }

    private Cursor getPartyMicrophoneButtonState() {
        MatrixCursor A0A = C1Ge.A0A("party_mic_state", 0);
        A0A.addRow(new Object[]{getPartyInterface().getPartyMicrophoneState()});
        return A0A;
    }

    @Nullable
    private Cursor getSocialActivity(String str, String str2) {
        SocialActivityResponse socialActivitySync = this.mSocialMethods.getSocialActivitySync(str, SocialActivityParams.Role.fromString(str2));
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{"title", "subtitle", "image_uri", "package_name", "deeplink"}, 5);
        SocialActivityResponse.SocialActivity socialActivity = socialActivitySync.social_activity;
        matrixCursor.addRow(new Object[]{socialActivity.title, socialActivity.subtitle, socialActivity.image.uri, socialActivity.application.package_name, socialActivity.deeplink});
        return matrixCursor;
    }

    @Override // com.oculus.friendlistcontentprovider.OculusLoggedInUserFbPermissionsContentProvider, com.oculus.content.OculusFbPermissionsContentProvider
    public void doInitialization() {
        Context context = getContext();
        if (context != null) {
            this.mFbPermissionName = C03K.A05(context.getPackageName(), ".fbpermission.FRIEND_LIST_CONTENT_PROVIDER");
        }
        super.doInitialization();
        this.mSocialMethods = (SocialMethods) C24n.A00(getContext(), null, C1z4.A1n);
    }

    @Override // com.oculus.content.AbstractOculusContentProvider
    @Nullable
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        String str3;
        String str4;
        String[] split;
        String str5;
        String str6;
        boolean z;
        if (uri == null) {
            str3 = TAG;
            str4 = "Cannot resolve query with null URI";
        } else {
            if (uri.compareTo(OculusContent.FriendList.FRIEND_LIST_CONTENT_URI) == 0) {
                return getFriendList();
            }
            if (C1Gd.A1V(OculusContent.FriendList.PARTY_CREATE, uri.toString())) {
                String queryParameter = uri.getQueryParameter("invite_activity_id");
                String queryParameter2 = uri.getQueryParameter("party_type");
                String queryParameter3 = uri.getQueryParameter("destination_id");
                String queryParameter4 = uri.getQueryParameter("message_thread_key");
                String queryParameter5 = uri.getQueryParameter("should_auto_set_destination");
                if (queryParameter5 != null) {
                    z = Boolean.parseBoolean(queryParameter5);
                } else {
                    z = false;
                }
                String queryParameter6 = uri.getQueryParameter("is_home_in_parties_enabled");
                boolean parseBoolean = queryParameter6 != null ? Boolean.parseBoolean(queryParameter6) : false;
                String queryParameter7 = uri.getQueryParameter("invited_user_ids");
                ImmutableList of = ImmutableList.of();
                if (queryParameter7 != null) {
                    of = ImmutableList.A0C(queryParameter7.split(":"));
                }
                try {
                    C1q1.A04(this.mQplHelper).markerEndAndStartWithTimeout(911217648, ImmutableMap.A03("start_reason", "create party"));
                    getPartyCallHandler().prepareCall(Long.toString(0L));
                    return createParty(queryParameter, queryParameter2, queryParameter3, queryParameter4, z, parseBoolean, of);
                } catch (UnsupportedOperationException e) {
                    e = e;
                    str5 = TAG;
                    str6 = "Unable to prepare call prior to creating a party";
                }
            } else {
                if (uri.compareTo(OculusContent.FriendList.PARTY_GET_VOLUME) == 0) {
                    return getPartyChatVolume();
                }
                if (C1Gd.A1V(OculusContent.FriendList.PARTY_GET_INFO_WITH_ACTIVITY, uri.toString())) {
                    return getPartyInfoWithActivity(uri.getQueryParameter("party_id"));
                }
                if (C1Gd.A1V(OculusContent.FriendList.PARTY_GET_INFO_WITH_MEMBERS, uri.toString())) {
                    return getPartyInfoWithMembers(uri.getQueryParameter("party_id"));
                }
                if (C1Gd.A1V(OculusContent.FriendList.GET_SOCIAL_ACTIVITY, uri.toString())) {
                    String queryParameter8 = uri.getQueryParameter("activity_id");
                    String queryParameter9 = uri.getQueryParameter("role");
                    if (queryParameter9 == null) {
                        queryParameter9 = "SENDER";
                    }
                    return getSocialActivity(queryParameter8, queryParameter9);
                }
                if (uri.compareTo(OculusContent.FriendList.GET_LINKED_ACCOUNTS_INFO) == 0) {
                    return getLinkedAccountsInfo();
                }
                if (C1Gd.A1V(OculusContent.FriendList.PARTY_JOIN_WITH_ERROR_CALLBACK, uri.toString())) {
                    String queryParameter10 = uri.getQueryParameter("party_id");
                    if (queryParameter10 != null) {
                        try {
                            C1q1.A04(this.mQplHelper).markerEndAndStartWithTimeout(911217648, ImmutableMap.A04("party_id", queryParameter10, "start_reason", "join party"));
                            getPartyCallHandler().prepareCall(queryParameter10);
                            return joinPartyQuery(queryParameter10);
                        } catch (UnsupportedOperationException e2) {
                            e = e2;
                            str5 = TAG;
                            str6 = "Unable to prepare call prior to joining a party";
                        }
                    }
                } else {
                    if (uri.compareTo(OculusContent.FriendList.FRIEND_REQUESTS_CONTENT_URI) == 0) {
                        return getFriendRequests();
                    }
                    if (uri.compareTo(OculusContent.FriendList.PYMK_CONTENT_URI) == 0) {
                        return getPYMKs();
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_GET_CURRENT_URI) == 0) {
                        return getCurrentParty();
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_GET_CURRENT_URI_V2) == 0) {
                        return getCurrentPartyV2();
                    }
                    if (uri.compareTo(OculusContent.FriendList.GET_PARTY_FBID) == 0) {
                        return getSharePartyInfo();
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_PARTY_INVITE_INFO_WITH_NONCE, uri.toString())) {
                        return getPartyInviteInfoWithNonce(uri.getQueryParameter("deeplink_target_id"), uri.getQueryParameter("link_nonce"));
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_PARTY_INVITE_INFO, uri.toString())) {
                        return getPartyInviteInfo(uri.getQueryParameter("party_id"));
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_PARTY_PRIVACY_INFO, uri.toString())) {
                        return getPartyPrivacyInfo(uri.getQueryParameter("party_id"));
                    }
                    if (uri.compareTo(OculusContent.FriendList.GET_PARTY_INVITES) == 0) {
                        return getPartyInvites();
                    }
                    if (uri.compareTo(OculusContent.FriendList.PARTY_GET_JOINABLE_PARTIES_URI) == 0) {
                        return getJoinableParties();
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_FRIENDS_URI, uri.toString())) {
                        String queryParameter11 = uri.getQueryParameter("orderby");
                        if (queryParameter11 == null) {
                            split = DEFAULT_FRIENDS_ORDERBY;
                        } else {
                            split = queryParameter11.split(",");
                        }
                        String queryParameter12 = uri.getQueryParameter("first");
                        Integer valueOf = queryParameter12 != null ? Integer.valueOf(Integer.parseInt(queryParameter12)) : null;
                        String queryParameter13 = uri.getQueryParameter("ignore_rich_presence");
                        return getSocialFriends(split, valueOf, queryParameter13 != null ? Boolean.parseBoolean(queryParameter13) : false);
                    }
                    if (uri.compareTo(OculusContent.FriendList.GET_SOCIAL_VIEWER) == 0) {
                        return getSocialViewerInfo();
                    }
                    if (uri.compareTo(OculusContent.FriendList.GET_GROUP_LAUNCH_SUPPORTED_APPLICATIONS_URI) == 0) {
                        return getGroupLaunchSupportedApplications();
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_PARTY_HAS_PARTICIPANT_RECENTLY_SPOKEN, uri.toString())) {
                        return getHasParticipantRecentlySpoken(uri.getQueryParameter("user_id"));
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_GROUP_LAUNCH_APPLICATION_DESTINATIONS_URI, uri.toString())) {
                        return getGroupLaunchAppDestinations(uri.getQueryParameter("application_id"), uri.getQueryParameter("after"), uri.getQueryParameter("first"));
                    }
                    if (uri.compareTo(OculusContent.FriendList.GET_PROFILE_CONTENT) == 0) {
                        return getAuiProfileContent();
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_APP_SCOREBOARDS_INFO_URI, uri.toString())) {
                        return getAppScoreboardsInfo(uri.getQueryParameter("application_id"));
                    }
                    if (C1Gd.A1V(OculusContent.FriendList.GET_APPS_SCOREBOARDS_INFO_URI, uri.toString())) {
                        String queryParameter14 = uri.getQueryParameter("application_ids");
                        if (queryParameter14 == null) {
                            str3 = TAG;
                            str4 = "Must specify APP_IDS_PARAM";
                        } else {
                            return getAppsScoreboardsInfo(queryParameter14.split(":"));
                        }
                    } else {
                        if (C1Gd.A1V(OculusContent.FriendList.GET_FB_FRIEND_PRIMARY_PROFILE, uri.toString())) {
                            return getFbFriendPrimaryProfile(uri.getQueryParameter("fb_friend_id"));
                        }
                        if (C1Gd.A1V(OculusContent.FriendList.GET_VR_PROFILE_CONTENT, uri.toString())) {
                            return getVRProfileContent(uri.getQueryParameter("id"));
                        }
                        if (C1Gd.A1V(OculusContent.FriendList.USER_SEARCH, uri.toString())) {
                            return getUserSearch(uri.getQueryParameter("query_string"), uri.getQueryParameter("search_mode"));
                        }
                        if (C1Gd.A1V(OculusContent.FriendList.GET_BLOCKED_USER_ID, uri.toString())) {
                            return getBlockedUserId(uri.getQueryParameter("user_id"));
                        }
                        if (C1Gd.A1V(OculusContent.FriendList.PEOPLE_NEARBY_CONTENT_URI, uri.toString())) {
                            String queryParameter15 = uri.getQueryParameter("first");
                            return getPeopleNearby(queryParameter15 != null ? Integer.valueOf(Integer.parseInt(queryParameter15)) : null);
                        }
                        if (uri.compareTo(OculusContent.FriendList.PARTY_GET_MICROPHONE_STATE) == 0) {
                            return getPartyMicrophoneButtonState();
                        }
                        if (C1Gd.A1V(OculusContent.FriendList.GET_ROSTER_SIZE, uri.toString())) {
                            return getRosterSize();
                        }
                    }
                }
                return null;
            }
            C0P1.A04(str5, str6, e);
            return null;
        }
        C0P1.A01(str3, str4);
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void startPartyChat(String str) {
        startPartyChat(str, null, null, null);
    }
}
