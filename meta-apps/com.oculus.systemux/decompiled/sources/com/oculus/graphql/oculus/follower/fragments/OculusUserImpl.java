package com.oculus.graphql.oculus.follower.fragments;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.graphql.oculus.follower.fragments.OculusUser;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusUserImpl extends MinimalFragmentModel implements OculusUser {
    @DoNotStrip
    public OculusUserImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getId() {
        return getNullableString("id");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getDisplayName() {
        return getNullableString("display_name");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getAlias() {
        return getNullableString("alias");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getFacebookName() {
        return getNullableString("facebook_name");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public ImmutableList<String> getInstagramUsernames() {
        return getStringList("instagram_usernames");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasCanViewerMessage() {
        return hasFieldValue("can_viewer_message");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getCanViewerMessage() {
        return this.mRawModel.optBoolean("can_viewer_message");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getIsBlockedByViewer() {
        return this.mRawModel.optBoolean("is_blocked_by_viewer");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getMutualContextString() {
        return getNullableString("mutual_context_string");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.ProfilePhoto getProfilePhoto() {
        return (OculusUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends MinimalFragmentModel implements OculusUser.ProfilePhoto {
        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        @Nullable
        public String getUri() {
            return getNullableString("uri");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public boolean hasWidth() {
            return hasFieldValue("width");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public int getWidth() {
            return this.mRawModel.optInt("width");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public boolean hasHeight() {
            return hasFieldValue("height");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public int getHeight() {
            return this.mRawModel.optInt("height");
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.CurrentParty getCurrentParty() {
        return (OculusUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CurrentParty extends MinimalFragmentModel implements OculusUser.CurrentParty {
        @DoNotStrip
        public CurrentParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.CurrentParty
        public OculusParty asOculusParty() {
            return new OculusPartyImpl(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsPresenceDeeplinkJoinable() {
        return hasFieldValue("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.MostRecentPresence getMostRecentPresence() {
        return (OculusUser.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MostRecentPresence extends MinimalFragmentModel implements OculusUser.MostRecentPresence {
        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getLastActiveDescription() {
            return getNullableString("last_active_description");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getDestinationApiName() {
            return getNullableString("destination_api_name");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getDeeplinkMessageForDeeplinkTarget() {
            return getNullableString("deeplink_message_for_deeplink_target");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getLaunchParamsAsJsonString() {
            return getNullableString("launch_params_as_json_string");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        public ImmutableList<? extends OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrAppsForDeeplinkTarget extends MinimalFragmentModel implements OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget {
            @DoNotStrip
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getId() {
                return getNullableString("id");
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public GraphQLApplicationPlatformEnum getVrPlatform() {
                return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }
    }
}
