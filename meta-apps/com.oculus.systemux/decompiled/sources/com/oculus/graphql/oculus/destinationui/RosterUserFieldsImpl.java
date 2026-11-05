package com.oculus.graphql.oculus.destinationui;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.dragdrop.DragEvent;
import com.oculus.graphql.oculus.destinationui.RosterUserFields;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RosterUserFieldsImpl extends MinimalFragmentModel implements RosterUserFields {
    @DoNotStrip
    public RosterUserFieldsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public String getAlias() {
        return getNullableString("alias");
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public String getId() {
        return getNullableString("id");
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public GraphQLUserFriendStatusEnum getFriendStatus() {
        return (GraphQLUserFriendStatusEnum) getNullableEnum("friend_status", GraphQLUserFriendStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return (GraphQLXOCHorizonProfileFollowStatus) getNullableEnum("follow_status", GraphQLXOCHorizonProfileFollowStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public RosterUserFields.MostRecentPresence getMostRecentPresence() {
        return (RosterUserFields.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MostRecentPresence extends MinimalFragmentModel implements RosterUserFields.MostRecentPresence {
        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields.MostRecentPresence
        @Nullable
        public String getLocation() {
            return getNullableString(DragEvent.DRAG_EVENT_LOCATION_KEY);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields.MostRecentPresence
        @Nullable
        public RosterUserFields.MostRecentPresence.Application getApplication() {
            return (RosterUserFields.MostRecentPresence.Application) getTree(CapabilitiesProviderContract.APPLICATION_PATH, Application.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Application extends MinimalFragmentModel implements RosterUserFields.MostRecentPresence.Application {
            @DoNotStrip
            public Application(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields.MostRecentPresence.Application
            @Nullable
            public String getDisplayName() {
                return getNullableString("display_name");
            }
        }
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public RosterUserFields.ProfilePhoto getProfilePhoto() {
        return (RosterUserFields.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends MinimalFragmentModel implements RosterUserFields.ProfilePhoto {
        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields.ProfilePhoto
        @Nullable
        public String getUri() {
            return getNullableString("uri");
        }
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    public boolean hasIsBlockedByViewer() {
        return hasFieldValue("is_blocked_by_viewer");
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    public boolean getIsBlockedByViewer() {
        return this.mRawModel.optBoolean("is_blocked_by_viewer");
    }

    @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields
    @Nullable
    public RosterUserFields.HomeInstance getHomeInstance() {
        return (RosterUserFields.HomeInstance) getTree("home_instance", HomeInstance.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class HomeInstance extends MinimalFragmentModel implements RosterUserFields.HomeInstance {
        @DoNotStrip
        public HomeInstance(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.destinationui.RosterUserFields.HomeInstance
        @Nullable
        public String getId() {
            return getNullableString("id");
        }
    }
}
