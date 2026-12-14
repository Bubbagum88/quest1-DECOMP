package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLVRProfileType;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.panelapp.socialandroidbackpanel.graphql.PartyPrivacyQueryHelper;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchBlendedPeopleListResponseImpl extends AbstractC02510am implements OCFetchBlendedPeopleListResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class User extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class CurrentParty extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class InvitedUsers extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class Node extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node {
                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers
                    public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @DoNotStrip
                    public InvitedUsers(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                public boolean getHasActiveLinkSharing() {
                    return this.mRawModel.optBoolean(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers getInvitedUsers() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty.InvitedUsers) getTree("invited_users", InvitedUsers.class);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public GraphQLJoinPolicy getJoinPolicy() {
                    return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                public boolean hasHasActiveLinkSharing() {
                    return hasFieldValue(PartyPrivacyQueryHelper.PARTY_HAS_ACTIVE_LINK_SHARING_PARAM);
                }

                @DoNotStrip
                public CurrentParty(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty
                @Nullable
                public String getId() {
                    return C1Gc.A0t(this);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InlineVRProfileWithFollowers extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class BlendedFollowersAndFollowing extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Edges extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges {

                        @GeneratedGraphQL
                        @ThreadSafe
                        public static final class Node extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node {

                            @GeneratedGraphQL
                            @ThreadSafe
                            public static final class InlineUser extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser {

                                @GeneratedGraphQL
                                @ThreadSafe
                                public static final class CurrentParty extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty {

                                    @ThreadSafe
                                    @GeneratedGraphQL
                                    public static final class PartyUsers extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers {
                                        @DoNotStrip
                                        public PartyUsers(JSONObject jSONObject) {
                                            super(jSONObject);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers
                                        public int getCount() {
                                            return C17194Xx.A01(this);
                                        }

                                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers
                                        public boolean hasCount() {
                                            return C17194Xx.A0l(this);
                                        }
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public GraphQLJoinPolicy getJoinPolicy() {
                                        return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public int getMaxSize() {
                                        return this.mRawModel.optInt("max_size");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers getPartyUsers() {
                                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean getVrCanViewerJoin() {
                                        return this.mRawModel.optBoolean("vr_can_viewer_join");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasHasAnchoredHomeInstance() {
                                        return hasFieldValue("has_anchored_home_instance");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasMaxSize() {
                                        return hasFieldValue("max_size");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean hasVrCanViewerJoin() {
                                        return hasFieldValue("vr_can_viewer_join");
                                    }

                                    @DoNotStrip
                                    public CurrentParty(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    public boolean getHasAnchoredHomeInstance() {
                                        return C17194Xx.A0m(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class FbProfile extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile {
                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    public int getMutualFriendsCount() {
                                        return this.mRawModel.optInt("mutual_friends_count");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getProfilePictureUri() {
                                        return getNullableString("profile_picture_uri");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    public boolean hasMutualFriendsCount() {
                                        return hasFieldValue("mutual_friends_count");
                                    }

                                    @DoNotStrip
                                    public FbProfile(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getAlias() {
                                        return C1Gf.A0K(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getId() {
                                        return C1Gc.A0t(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile
                                    @Nullable
                                    public String getName() {
                                        return C17194Xx.A0Q(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class MostRecentPresence extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence {
                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    @Nullable
                                    public String getLastActiveDescription() {
                                        return getNullableString("last_active_description");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    @Nullable
                                    public String getPresence() {
                                        return getNullableString("presence");
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    public boolean hasVrLastActiveTime() {
                                        return hasFieldValue("vr_last_active_time");
                                    }

                                    @DoNotStrip
                                    public MostRecentPresence(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence
                                    public int getVrLastActiveTime() {
                                        return C17194Xx.A02(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class MutualFriends extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends {
                                    @DoNotStrip
                                    public MutualFriends(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends
                                    public int getCount() {
                                        return C17194Xx.A01(this);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends
                                    public boolean hasCount() {
                                        return C17194Xx.A0l(this);
                                    }
                                }

                                @ThreadSafe
                                @GeneratedGraphQL
                                public static final class ProfilePicture extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture {
                                    @DoNotStrip
                                    public ProfilePicture(JSONObject jSONObject) {
                                        super(jSONObject);
                                    }

                                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture
                                    @Nullable
                                    public String getUri() {
                                        return C1Gd.A0o(this);
                                    }
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty getCurrentParty() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getFacebookName() {
                                    return getNullableString("facebook_name");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile getFbProfile() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.FbProfile) getTree("fb_profile", FbProfile.class);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public ImmutableList<String> getInstagramUsernames() {
                                    return getStringList("instagram_usernames");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getIsFacebookFriend() {
                                    return this.mRawModel.optBoolean("is_facebook_friend");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getIsPresenceDeeplinkJoinable() {
                                    return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence getMostRecentPresence() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends getMutualFriends() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.MutualFriends) getTree("mutual_friends", MutualFriends.class);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getPresence() {
                                    return getNullableString("presence");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProfileName() {
                                    return getNullableString("profile_name");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture getProfilePicture() {
                                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProfileUsername() {
                                    return getNullableString("profile_username");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public String getProxyUserId() {
                                    return getNullableString("proxy_user_id");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLVRProfileType getVrDisplayProfileType() {
                                    return (GraphQLVRProfileType) getNullableEnum("vr_display_profile_type", GraphQLVRProfileType.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasCanViewerMessage() {
                                    return hasFieldValue("can_viewer_message");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasIsFacebookFriend() {
                                    return hasFieldValue("is_facebook_friend");
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean hasIsPresenceDeeplinkJoinable() {
                                    return hasFieldValue("is_presence_deeplink_joinable");
                                }

                                @DoNotStrip
                                public InlineUser(JSONObject jSONObject) {
                                    super(jSONObject);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                public boolean getCanViewerMessage() {
                                    return C17194Xx.A0k(this);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
                                    return C1Ge.A0P(this);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLUserFriendStatusEnum getFriendStatus() {
                                    return C1Ge.A0O(this);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLUserPresenceStatus getPresenceStatus() {
                                    return C17194Xx.A0J(this);
                                }

                                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser
                                @Nullable
                                public GraphQLXOCHorizonProfileStatus getProfileStatus() {
                                    return C17194Xx.A0L(this);
                                }
                            }

                            @DoNotStrip
                            public Node(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node
                            @Nullable
                            public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node.InlineUser asInlineUser() {
                                if (C1Gc.A05(this) != 2645995) {
                                    return null;
                                }
                                return new InlineUser(this.mRawModel);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node getNode() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges.Node) C1Gd.A0J(this, Node.class);
                        }

                        @DoNotStrip
                        public Edges(JSONObject jSONObject) {
                            super(jSONObject);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class PageInfo extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo {
                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        @Nullable
                        public String getEndCursor() {
                            return getNullableString("end_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        @Nullable
                        public String getStartCursor() {
                            return getNullableString("start_cursor");
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        public boolean hasHasNextPage() {
                            return hasFieldValue("has_next_page");
                        }

                        @DoNotStrip
                        public PageInfo(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo
                        public boolean getHasNextPage() {
                            return C17194Xx.A0j(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.Edges> getEdges() {
                        return C1Gd.A0N(this, Edges.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo getPageInfo() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing.PageInfo) getTree("page_info", PageInfo.class);
                    }

                    @DoNotStrip
                    public BlendedFollowersAndFollowing(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public int getCount() {
                        return C17194Xx.A01(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing
                    public boolean hasCount() {
                        return C17194Xx.A0l(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing getBlendedFollowersAndFollowing() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers.BlendedFollowersAndFollowing) getTree("blended_followers_and_following", BlendedFollowersAndFollowing.class);
                }

                @DoNotStrip
                public InlineVRProfileWithFollowers(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @GeneratedGraphQL
            @ThreadSafe
            public static final class InvitedParties extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Edges extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges {

                    @GeneratedGraphQL
                    @ThreadSafe
                    public static final class Node extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node {

                        @ThreadSafe
                        @GeneratedGraphQL
                        public static final class InvitedBy extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy {
                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy
                            @Nullable
                            public String getVrAlias() {
                                return getNullableString("vr_alias");
                            }

                            @DoNotStrip
                            public InvitedBy(JSONObject jSONObject) {
                                super(jSONObject);
                            }

                            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy
                            @Nullable
                            public String getId() {
                                return C1Gc.A0t(this);
                            }
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        @Nullable
                        public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy getInvitedBy() {
                            return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node.InvitedBy) getTree("invited_by", InvitedBy.class);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        public boolean hasHasAnchoredHomeInstance() {
                            return hasFieldValue("has_anchored_home_instance");
                        }

                        @DoNotStrip
                        public Node(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        public boolean getHasAnchoredHomeInstance() {
                            return C17194Xx.A0m(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node getNode() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges.Node) C1Gd.A0J(this, Node.class);
                    }

                    @DoNotStrip
                    public Edges(JSONObject jSONObject) {
                        super(jSONObject);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties
                public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties.Edges> getEdges() {
                    return C1Gd.A0N(this, Edges.class);
                }

                @DoNotStrip
                public InvitedParties(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public OCFetchBlendedPeopleListResponse.Viewer.User.InlineVRProfileWithFollowers asInlineVRProfileWithFollowers() {
                return new InlineVRProfileWithFollowers(this.mRawModel);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public boolean getCanViewFbPresence() {
                return this.mRawModel.optBoolean("can_view_fb_presence");
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty getCurrentParty() {
                return (OCFetchBlendedPeopleListResponse.Viewer.User.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties getInvitedParties() {
                return (OCFetchBlendedPeopleListResponse.Viewer.User.InvitedParties) getTree("invited_parties", InvitedParties.class);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            public boolean hasCanViewFbPresence() {
                return hasFieldValue("can_view_fb_presence");
            }

            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.User
            @Nullable
            public String getName() {
                return C17194Xx.A0Q(this);
            }
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class VrPreviousParties extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class Edges extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges {

                @GeneratedGraphQL
                @ThreadSafe
                public static final class Node extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node {

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyLeader extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader {
                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getVrAlias() {
                            return getNullableString("vr_alias");
                        }

                        @DoNotStrip
                        public VrPartyLeader(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader
                        @Nullable
                        public String getId() {
                            return C1Gc.A0t(this);
                        }
                    }

                    @ThreadSafe
                    @GeneratedGraphQL
                    public static final class VrPartyUsers extends AbstractC02510am implements OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers {
                        @DoNotStrip
                        public VrPartyUsers(JSONObject jSONObject) {
                            super(jSONObject);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public int getCount() {
                            return C17194Xx.A01(this);
                        }

                        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers
                        public boolean hasCount() {
                            return C17194Xx.A0l(this);
                        }
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader getVrPartyLeader() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyLeader) getTree("vr_party_leader", VrPartyLeader.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers getVrPartyUsers() {
                        return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node.VrPartyUsers) getTree("vr_party_users", VrPartyUsers.class);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean hasHasAnchoredHomeInstance() {
                        return hasFieldValue("has_anchored_home_instance");
                    }

                    @DoNotStrip
                    public Node(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    public boolean getHasAnchoredHomeInstance() {
                        return C17194Xx.A0m(this);
                    }

                    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node
                    @Nullable
                    public String getId() {
                        return C1Gc.A0t(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges
                @Nullable
                public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node getNode() {
                    return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges.Node) C1Gd.A0J(this, Node.class);
                }

                @DoNotStrip
                public Edges(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties
            public ImmutableList<? extends OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties.Edges> getEdges() {
                return C1Gd.A0N(this, Edges.class);
            }

            @DoNotStrip
            public VrPreviousParties(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleListResponse.Viewer.User getUser() {
            return (OCFetchBlendedPeopleListResponse.Viewer.User) getTree("user", User.class);
        }

        @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse.Viewer
        @Nullable
        public OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties getVrPreviousParties() {
            return (OCFetchBlendedPeopleListResponse.Viewer.VrPreviousParties) getTree("vr_previous_parties", VrPreviousParties.class);
        }

        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.people.OCFetchBlendedPeopleListResponse
    @Nullable
    public OCFetchBlendedPeopleListResponse.Viewer getViewer() {
        return (OCFetchBlendedPeopleListResponse.Viewer) C17194Xx.A0E(this, Viewer.class);
    }

    @DoNotStrip
    public OCFetchBlendedPeopleListResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
