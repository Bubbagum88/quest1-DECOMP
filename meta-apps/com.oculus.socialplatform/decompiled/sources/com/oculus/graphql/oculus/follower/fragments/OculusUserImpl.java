package com.oculus.graphql.oculus.follower.fragments;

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
import com.oculus.vrshell.panels.AndroidPanelApp;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OculusUserImpl extends AbstractC02510am implements OculusUser {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class CurrentParty extends AbstractC02510am implements OculusUser.CurrentParty {
        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.CurrentParty
        public OculusParty asOculusParty() {
            return new OculusPartyImpl(this.mRawModel);
        }

        @DoNotStrip
        public CurrentParty(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MostRecentPresence extends AbstractC02510am implements OculusUser.MostRecentPresence {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget {
            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public GraphQLApplicationPlatformEnum getVrPlatform() {
                return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @DoNotStrip
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getDeeplinkMessageForDeeplinkTarget() {
            return getNullableString("deeplink_message_for_deeplink_target");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getDestinationApiName() {
            return getNullableString("destination_api_name");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.MostRecentPresence
        @Nullable
        public String getLastActiveDescription() {
            return getNullableString("last_active_description");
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

        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends AbstractC02510am implements OculusUser.ProfilePhoto {
        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public int getHeight() {
            return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public int getWidth() {
            return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public boolean hasHeight() {
            return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
        }

        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        @Nullable
        public String getUri() {
            return C1Gd.A0o(this);
        }

        @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser.ProfilePhoto
        public boolean hasWidth() {
            return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
        }
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getCanViewerMessage() {
        return this.mRawModel.optBoolean("can_viewer_message");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.CurrentParty getCurrentParty() {
        return (OculusUser.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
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
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.MostRecentPresence getMostRecentPresence() {
        return (OculusUser.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public OculusUser.ProfilePhoto getProfilePhoto() {
        return (OculusUser.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasCanViewerMessage() {
        return hasFieldValue("can_viewer_message");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean hasIsPresenceDeeplinkJoinable() {
        return hasFieldValue("is_presence_deeplink_joinable");
    }

    @DoNotStrip
    public OculusUserImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getDisplayName() {
        return C1Ge.A0i(this);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return C1Ge.A0P(this);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    public boolean getIsBlockedByViewer() {
        return C1Ge.A1X(this);
    }

    @Override // com.oculus.graphql.oculus.follower.fragments.OculusUser
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }
}
