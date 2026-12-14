package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.enums.GraphQLUserPresenceStatus;
import com.oculus.graphql.oculus.parties.PresenceInfo;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import kotlin.C1Ge;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PresenceInfoImpl extends AbstractC02510am implements PresenceInfo {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class MostRecentPresence extends AbstractC02510am implements PresenceInfo.MostRecentPresence {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class Application extends AbstractC02510am implements PresenceInfo.MostRecentPresence.Application {
            @DoNotStrip
            public Application(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence.Application
            @Nullable
            public String getDisplayName() {
                return C1Ge.A0i(this);
            }

            @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence.Application
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }

            @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence.Application
            @Nullable
            public String getPackageName() {
                return getNullableString("package_name");
            }
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public PresenceInfo.MostRecentPresence.Application getApplication() {
            return (PresenceInfo.MostRecentPresence.Application) getTree("application", Application.class);
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public String getDeeplinkMessageForDeeplinkTarget() {
            return getNullableString("deeplink_message_for_deeplink_target");
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public String getDestinationApiName() {
            return getNullableString("destination_api_name");
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        public boolean getIsCurrent() {
            return this.mRawModel.optBoolean("is_current");
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public String getLobbySessionId() {
            return getNullableString("lobby_session_id");
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public String getMatchSessionId() {
            return getNullableString("match_session_id");
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        public boolean hasIsCurrent() {
            return hasFieldValue("is_current");
        }

        @DoNotStrip
        public MostRecentPresence(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.parties.PresenceInfo.MostRecentPresence
        @Nullable
        public String getId() {
            return C1Gc.A0t(this);
        }
    }

    @Override // com.oculus.graphql.oculus.parties.PresenceInfo
    public boolean getIsPresenceDeeplinkJoinable() {
        return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
    }

    @Override // com.oculus.graphql.oculus.parties.PresenceInfo
    @Nullable
    public PresenceInfo.MostRecentPresence getMostRecentPresence() {
        return (PresenceInfo.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
    }

    @Override // com.oculus.graphql.oculus.parties.PresenceInfo
    @Nullable
    public GraphQLUserPresenceStatus getPresenceStatus() {
        return (GraphQLUserPresenceStatus) getNullableEnum("presence_status", GraphQLUserPresenceStatus.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
    }

    @Override // com.oculus.graphql.oculus.parties.PresenceInfo
    public boolean hasIsPresenceDeeplinkJoinable() {
        return hasFieldValue("is_presence_deeplink_joinable");
    }

    @DoNotStrip
    public PresenceInfoImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.parties.PresenceInfo
    @Nullable
    public String getPresence() {
        return getNullableString("presence");
    }
}
