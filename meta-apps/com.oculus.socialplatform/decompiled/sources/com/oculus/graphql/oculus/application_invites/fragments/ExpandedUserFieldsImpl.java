package com.oculus.graphql.oculus.application_invites.fragments;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields;
import com.oculus.graphql.oculus.enums.GraphQLUserFriendStatusEnum;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.enums.GraphQLXOCHorizonProfileFollowStatus;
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
public final class ExpandedUserFieldsImpl extends AbstractC02510am implements ExpandedUserFields {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class MostRecentPresence extends AbstractC02510am implements ExpandedUserFields.MostRecentPresence {
        @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields.MostRecentPresence
        public MostRecentPresenceFields asMostRecentPresenceFields() {
            return new MostRecentPresenceFieldsImpl(this.mRawModel);
        }

        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePhoto extends AbstractC02510am implements ExpandedUserFields.ProfilePhoto {
        @DoNotStrip
        public ProfilePhoto(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields.ProfilePhoto
        @Nullable
        public String getUri() {
            return C1Gd.A0o(this);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public ExpandedUserFields.MostRecentPresence getMostRecentPresence() {
        return (ExpandedUserFields.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public ExpandedUserFields.ProfilePhoto getProfilePhoto() {
        return (ExpandedUserFields.ProfilePhoto) getTree("profile_photo", ProfilePhoto.class);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    public boolean hasIsPresenceDeeplinkJoinable() {
        return hasFieldValue("is_presence_deeplink_joinable");
    }

    @DoNotStrip
    public ExpandedUserFieldsImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public String getAlias() {
        return C1Gf.A0K(this);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public GraphQLXOCHorizonProfileFollowStatus getFollowStatus() {
        return C1Ge.A0P(this);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public GraphQLUserFriendStatusEnum getFriendStatus() {
        return C1Ge.A0O(this);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.graphql.oculus.application_invites.fragments.ExpandedUserFields
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }
}
