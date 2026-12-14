package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.enums.GraphQLJoinPolicy;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileStatus;
import com.oculus.provider.OculusContent;
import com.oculus.socialplatform.graphqlquery.SocialUserFragment;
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
public final class SocialUserFragmentImpl extends AbstractC02510am implements SocialUserFragment {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CurrentParty extends AbstractC02510am implements SocialUserFragment.CurrentParty {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class PartyUsers extends AbstractC02510am implements SocialUserFragment.CurrentParty.PartyUsers {
            @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty.PartyUsers
            public int getCount() {
                return this.mRawModel.optInt("count");
            }

            @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty.PartyUsers
            public boolean hasCount() {
                return hasFieldValue("count");
            }

            @DoNotStrip
            public PartyUsers(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty
        @Nullable
        public GraphQLJoinPolicy getJoinPolicy() {
            return (GraphQLJoinPolicy) getNullableEnum("join_policy", GraphQLJoinPolicy.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty
        public int getMaxSize() {
            return this.mRawModel.optInt("max_size");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty
        @Nullable
        public SocialUserFragment.CurrentParty.PartyUsers getPartyUsers() {
            return (SocialUserFragment.CurrentParty.PartyUsers) getTree(OculusContent.FriendList.PARTY_USERS_COLUMN, PartyUsers.class);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty
        public boolean hasMaxSize() {
            return hasFieldValue("max_size");
        }

        @DoNotStrip
        public CurrentParty(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.CurrentParty
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MostRecentPresence extends AbstractC02510am implements SocialUserFragment.MostRecentPresence {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget {
            @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public GraphQLApplicationPlatformEnum getVrPlatform() {
                return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @DoNotStrip
            public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getDeeplinkMessageForDeeplinkTarget() {
            return getNullableString("deeplink_message_for_deeplink_target");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getDestinationApiName() {
            return getNullableString("destination_api_name");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getLastActiveDescription() {
            return getNullableString("last_active_description");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getLaunchParamsAsJsonString() {
            return getNullableString("launch_params_as_json_string");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        public ImmutableList<? extends SocialUserFragment.MostRecentPresence.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
            return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
        }

        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.MostRecentPresence
        @Nullable
        public String getScopedUserId() {
            return getNullableString("scoped_user_id");
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends AbstractC02510am implements SocialUserFragment.ProfilePhoto {
        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        public int getHeight() {
            return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        @Nullable
        public String getName() {
            return getNullableString("name");
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        public int getWidth() {
            return this.mRawModel.optInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        public boolean hasHeight() {
            return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_HEIGHT_KEY);
        }

        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        @Nullable
        public String getUri() {
            return C1Gd.A0o(this);
        }

        @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment.ProfilePhoto
        public boolean hasWidth() {
            return hasFieldValue(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
        }
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean getCanViewerMessage() {
        return this.mRawModel.optBoolean("can_viewer_message");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public SocialUserFragment.CurrentParty getCurrentParty() {
        return (SocialUserFragment.CurrentParty) getTree(OculusContent.FriendList.CURRENT_PARTY_COLUMN, CurrentParty.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public SocialUserFragment.MostRecentPresence getMostRecentPresence() {
        return (SocialUserFragment.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public String getName() {
        return getNullableString("name");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public SocialUserFragment.ProfilePhoto getProfilePhoto() {
        return (SocialUserFragment.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public GraphQLXOCHorizonProfileStatus getProfileStatus() {
        return (GraphQLXOCHorizonProfileStatus) getNullableEnum("profile_status", GraphQLXOCHorizonProfileStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean hasCanViewerMessage() {
        return hasFieldValue("can_viewer_message");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean hasIsPresenceDeeplinkJoinable() {
        return hasFieldValue("is_presence_deeplink_joinable");
    }

    @DoNotStrip
    public SocialUserFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return C1Ge.A0P(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public GraphQLUserFriendStatusEnum getFriendStatus() {
        return C1Ge.A0O(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    public boolean getIsBlockedByViewer() {
        return C1Ge.A1X(this);
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }

    @Override // com.oculus.socialplatform.graphqlquery.SocialUserFragment
    @Nullable
    public String getProxyUserId() {
        return getNullableString("proxy_user_id");
    }
}
