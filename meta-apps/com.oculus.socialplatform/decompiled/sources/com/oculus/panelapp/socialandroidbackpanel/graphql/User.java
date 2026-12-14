package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.accountcenter.vraccountmanagertokenhelper.ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class User {
    public static final String CAN_CANCEL_FRIEND_REQUEST_STATUS = "OUTGOING_REQUEST";
    public static final String CAN_SEND_FRIEND_REQUEST_STATUS = "CAN_REQUEST";
    public static final String EXPANDED_USER_FIELDS = "id, alias, profile_photo(size:\"80x80\") { uri }friend_status,user_nux_flags {  skip_vr_join_party_dialog}is_presence_deeplink_joinable,most_recent_presence {  id  application {    id,    display_name,    package_name,  }  deeplink_message_for_deeplink_target,  destination_api_name,  lobby_session_id,  match_session_id,  is_current,}presence,presence_status,";
    public static final String ONLINE_STATUS = "ONLINE";
    public static final String USER_FIELDS = "id, alias, profile_photo(size:\"80x80\") { uri }";
    public final String alias;

    @Nullable
    public final GraphQLXOCHorizonProfileFollowStatus followStatus;

    @Nullable
    public final String friendStatus;
    public final String id;
    public final Boolean joinable;

    @Nullable
    public final Presence mostRecentPresence;

    @Nullable
    public final String presence;

    @Nullable
    public final String presenceStatus;

    @Nullable
    public final String profilePhotoURL;
    public final Boolean skipVrJoinPartyDialog;

    public boolean canCancelFollowRequest() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.followStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.VIEWER_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER_VIEWER_REQUESTED_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.MUTUAL_REQUESTED_FOLLOW;
    }

    public boolean canCancelFriendRequest() {
        return this.friendStatus.equals(CAN_CANCEL_FRIEND_REQUEST_STATUS);
    }

    public boolean canCancelRequest(boolean z) {
        return z ? canCancelFollowRequest() : canCancelFriendRequest();
    }

    public boolean canSendFollowRequest() {
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = this.followStatus;
        return graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.NO_FOLLOW || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_FOLLOWS_VIEWER || graphQLXOCHorizonProfileFollowStatus == GraphQLXOCHorizonProfileFollowStatus.PROFILE_REQUESTED_FOLLOW;
    }

    public boolean canSendFriendRequest() {
        return this.friendStatus.equals(CAN_SEND_FRIEND_REQUEST_STATUS);
    }

    public boolean canSendRequest(boolean z) {
        return z ? canSendFollowRequest() : canSendFriendRequest();
    }

    public boolean canSkipVrJoinPartyDialog() {
        return this.skipVrJoinPartyDialog.booleanValue();
    }

    public boolean equals(User user) {
        return this.id.equals(user.id) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.alias, user.alias) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.presence, user.presence) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.profilePhotoURL, user.getProfilePhotoURL()) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.presenceStatus, user.presenceStatus) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.friendStatus, user.friendStatus) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.followStatus, user.followStatus) && ITokenValidationDelegate$TokenResult$$ExternalSyntheticBackport0.m(this.joinable, user.joinable);
    }

    public String getAlias() {
        return this.alias;
    }

    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return this.followStatus;
    }

    public String getFriendStatus() {
        return this.friendStatus;
    }

    public String getID() {
        return this.id;
    }

    public Presence getMostRecentPresence() {
        return this.mostRecentPresence;
    }

    public String getPresence() {
        return this.presence;
    }

    public String getPresenceStatus() {
        return this.presenceStatus;
    }

    public String getProfilePhotoURL() {
        String str = this.profilePhotoURL;
        return str == null ? "" : str;
    }

    public boolean isActive() {
        return this.presenceStatus.equals("ONLINE");
    }

    public boolean isJoinable() {
        return this.joinable.booleanValue();
    }

    public User(String str, String str2, String str3) {
        this.id = str;
        this.alias = str2;
        this.friendStatus = null;
        Boolean A0h = C1Gc.A0h();
        this.joinable = A0h;
        this.skipVrJoinPartyDialog = A0h;
        this.mostRecentPresence = null;
        this.presence = null;
        this.presenceStatus = null;
        this.profilePhotoURL = str3;
        this.followStatus = null;
    }

    public static User fromGQLObject(ExpandedUserFields expandedUserFields) {
        ExpandedUserFields.ProfilePhoto profilePhoto = expandedUserFields.getProfilePhoto();
        String uri = profilePhoto != null ? profilePhoto.getUri() : null;
        Presence fromGQLObject = expandedUserFields.getMostRecentPresence() != null ? Presence.fromGQLObject(expandedUserFields.getMostRecentPresence().asMostRecentPresenceFields()) : null;
        String id = expandedUserFields.getId();
        String obj = id != null ? id.toString() : "";
        String alias = expandedUserFields.getAlias();
        String obj2 = alias != null ? alias.toString() : "";
        String name = expandedUserFields.getFriendStatus() != null ? expandedUserFields.getFriendStatus().name() : "";
        GraphQLXOCHorizonProfileFollowStatus followStatus = expandedUserFields.getFollowStatus();
        Boolean valueOf = Boolean.valueOf(expandedUserFields.getIsPresenceDeeplinkJoinable());
        String presence = expandedUserFields.getPresence();
        return new User(obj, obj2, name, followStatus, valueOf, false, fromGQLObject, presence != null ? presence.toString() : "", expandedUserFields.getPresenceStatus() != null ? expandedUserFields.getPresenceStatus().name() : "", uri);
    }

    public static User fromJSONObject(JSONObject jSONObject) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject("profile_photo");
        GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus = null;
        String optString = optJSONObject != null ? optJSONObject.optString("uri") : null;
        JSONObject optJSONObject2 = jSONObject.optJSONObject("most_recent_presence");
        Presence fromJSONObject = optJSONObject2 != null ? Presence.fromJSONObject(optJSONObject2) : null;
        JSONObject optJSONObject3 = jSONObject.optJSONObject("user_nux_flags");
        boolean optBoolean = optJSONObject3 != null ? optJSONObject3.optBoolean("skip_vr_join_party_dialog") : false;
        String optString2 = jSONObject.optString("follow_status");
        if (optString2 != null && !TextUtils.isEmpty(optString2)) {
            graphQLXOCHorizonProfileFollowStatus = GraphQLXOCHorizonProfileFollowStatus.valueOf(optString2);
        }
        return new User(jSONObject.getString("id"), jSONObject.getString("alias"), jSONObject.optString("friend_status"), graphQLXOCHorizonProfileFollowStatus, Boolean.valueOf(jSONObject.optBoolean("is_presence_deeplink_joinable")), Boolean.valueOf(optBoolean), fromJSONObject, jSONObject.optString("presence"), jSONObject.optString("presence_status"), optString);
    }

    public String getActivePresenceString() {
        if (!isActive()) {
            return "";
        }
        return C1Gd.A0s(this.presence, Optional.ofNullable(this.mostRecentPresence).map(new Function() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.User$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((Presence) obj).destinationDisplayName;
            }
        }));
    }

    public User(String str, String str2, String str3, @Nullable GraphQLXOCHorizonProfileFollowStatus graphQLXOCHorizonProfileFollowStatus, Boolean bool, Boolean bool2, @Nullable Presence presence, String str4, String str5, @Nullable String str6) {
        this.id = str;
        this.alias = str2;
        this.friendStatus = str3;
        this.followStatus = graphQLXOCHorizonProfileFollowStatus;
        this.joinable = bool;
        this.skipVrJoinPartyDialog = bool2;
        this.mostRecentPresence = presence;
        this.presence = str4;
        this.presenceStatus = str5;
        this.profilePhotoURL = str6;
    }
}
