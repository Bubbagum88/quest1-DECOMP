package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.facebook.messengercall.FBFriendFragment;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C17194Xx;
import kotlin.C1Gc;
import kotlin.C1Gd;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendFragmentImpl extends AbstractC02510am implements FBFriendFragment {

    @ThreadSafe
    @GeneratedGraphQL
    public static final class LastActiveMessagesStatus extends AbstractC02510am implements FBFriendFragment.LastActiveMessagesStatus {
        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.LastActiveMessagesStatus
        public boolean getIsCurrentlyActive() {
            return this.mRawModel.optBoolean("is_currently_active");
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.LastActiveMessagesStatus
        public long getTime() {
            return this.mRawModel.optLong("time");
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.LastActiveMessagesStatus
        public boolean hasIsCurrentlyActive() {
            return hasFieldValue("is_currently_active");
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.LastActiveMessagesStatus
        public boolean hasTime() {
            return hasFieldValue("time");
        }

        @DoNotStrip
        public LastActiveMessagesStatus(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class VrData extends AbstractC02510am implements FBFriendFragment.VrData {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrMostRecentPresence extends AbstractC02510am implements FBFriendFragment.VrData.VrMostRecentPresence {
            @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData.VrMostRecentPresence
            @Nullable
            public String getVrPresence() {
                return getNullableString("vr_presence");
            }

            @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData.VrMostRecentPresence
            public boolean hasVrLastActiveTime() {
                return hasFieldValue("vr_last_active_time");
            }

            @DoNotStrip
            public VrMostRecentPresence(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData.VrMostRecentPresence
            public int getVrLastActiveTime() {
                return C17194Xx.A02(this);
            }
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class VrPersona extends AbstractC02510am implements FBFriendFragment.VrData.VrPersona {
            @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData.VrPersona
            @Nullable
            public String getVrAlias() {
                return getNullableString("vr_alias");
            }

            @DoNotStrip
            public VrPersona(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData
        @Nullable
        public FBFriendFragment.VrData.VrMostRecentPresence getVrMostRecentPresence() {
            return (FBFriendFragment.VrData.VrMostRecentPresence) getTree("vr_most_recent_presence", VrMostRecentPresence.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData
        @Nullable
        public FBFriendFragment.VrData.VrPersona getVrPersona() {
            return (FBFriendFragment.VrData.VrPersona) getTree("vr_persona", VrPersona.class);
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData
        @Nullable
        public String getVrPresence() {
            return getNullableString("vr_presence");
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.VrData
        @Nullable
        public GraphQLUserPresenceStatus getVrPresenceStatus() {
            return (GraphQLUserPresenceStatus) getNullableEnum("vr_presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
        }

        @DoNotStrip
        public VrData(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ProfilePicture extends AbstractC02510am implements FBFriendFragment.ProfilePicture {
        @DoNotStrip
        public ProfilePicture(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment.ProfilePicture
        @Nullable
        public String getUri() {
            return C1Gd.A0o(this);
        }
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment
    @Nullable
    public FBFriendFragment.LastActiveMessagesStatus getLastActiveMessagesStatus() {
        return (FBFriendFragment.LastActiveMessagesStatus) getTree("last_active_messages_status", LastActiveMessagesStatus.class);
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment
    @Nullable
    public FBFriendFragment.ProfilePicture getProfilePicture() {
        return (FBFriendFragment.ProfilePicture) getTree(CallNotificationHelper.NOTIFICATION_EXTRA_PROFILE_PICTURE, ProfilePicture.class);
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment
    @Nullable
    public FBFriendFragment.VrData getVrData() {
        return (FBFriendFragment.VrData) getTree("vr_data", VrData.class);
    }

    @DoNotStrip
    public FBFriendFragmentImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment
    @Nullable
    public String getId() {
        return C1Gc.A0t(this);
    }

    @Override // com.oculus.graphql.facebook.messengercall.FBFriendFragment
    @Nullable
    public String getName() {
        return C17194Xx.A0Q(this);
    }
}
