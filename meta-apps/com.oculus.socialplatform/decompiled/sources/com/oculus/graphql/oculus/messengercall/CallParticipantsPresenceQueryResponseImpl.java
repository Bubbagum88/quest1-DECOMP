package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.enums.GraphQLApplicationPlatformEnum;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse;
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
public final class CallParticipantsPresenceQueryResponseImpl extends AbstractC02510am implements CallParticipantsPresenceQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class UserOrBlockedUser extends AbstractC02510am implements CallParticipantsPresenceQueryResponse.UserOrBlockedUser {

        @GeneratedGraphQL
        @ThreadSafe
        public static final class InlineUser extends AbstractC02510am implements CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser {

            @GeneratedGraphQL
            @ThreadSafe
            public static final class MostRecentPresence extends AbstractC02510am implements CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence {

                @ThreadSafe
                @GeneratedGraphQL
                public static final class VrAppsForDeeplinkTarget extends AbstractC02510am implements CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget {
                    @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget
                    @Nullable
                    public GraphQLApplicationPlatformEnum getVrPlatform() {
                        return (GraphQLApplicationPlatformEnum) getNullableEnum("vr_platform", GraphQLApplicationPlatformEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
                    }

                    @DoNotStrip
                    public VrAppsForDeeplinkTarget(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget
                    @Nullable
                    public String getPackageName() {
                        return getNullableString("package_name");
                    }
                }

                @ThreadSafe
                @GeneratedGraphQL
                public static final class Application extends AbstractC02510am implements CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.Application {
                    @DoNotStrip
                    public Application(JSONObject jSONObject) {
                        super(jSONObject);
                    }

                    @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.Application
                    @Nullable
                    public String getDisplayName() {
                        return C1Ge.A0i(this);
                    }
                }

                @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence
                @Nullable
                public CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.Application getApplication() {
                    return (CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.Application) getTree("application", Application.class);
                }

                @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence
                public boolean getIsCurrent() {
                    return this.mRawModel.optBoolean("is_current");
                }

                @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence
                @Nullable
                public String getLaunchParamsAsJsonString() {
                    return getNullableString("launch_params_as_json_string");
                }

                @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence
                public ImmutableList<? extends CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence.VrAppsForDeeplinkTarget> getVrAppsForDeeplinkTarget() {
                    return getTreeList("vr_apps_for_deeplink_target", VrAppsForDeeplinkTarget.class);
                }

                @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence
                public boolean hasIsCurrent() {
                    return hasFieldValue("is_current");
                }

                @DoNotStrip
                public MostRecentPresence(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser
            public boolean getIsPresenceDeeplinkJoinable() {
                return this.mRawModel.optBoolean("is_presence_deeplink_joinable");
            }

            @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser
            @Nullable
            public CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence getMostRecentPresence() {
                return (CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser.MostRecentPresence) getTree("most_recent_presence", MostRecentPresence.class);
            }

            @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser
            public boolean hasIsPresenceDeeplinkJoinable() {
                return hasFieldValue("is_presence_deeplink_joinable");
            }

            @DoNotStrip
            public InlineUser(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @DoNotStrip
        public UserOrBlockedUser(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse.UserOrBlockedUser
        @Nullable
        public CallParticipantsPresenceQueryResponse.UserOrBlockedUser.InlineUser asInlineUser() {
            if (C1Gc.A05(this) != 2645995) {
                return null;
            }
            return new InlineUser(this.mRawModel);
        }
    }

    @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQueryResponse
    @Nullable
    public CallParticipantsPresenceQueryResponse.UserOrBlockedUser getUserOrBlockedUser() {
        return (CallParticipantsPresenceQueryResponse.UserOrBlockedUser) getTree("user_or_blocked_user", UserOrBlockedUser.class);
    }

    @DoNotStrip
    public CallParticipantsPresenceQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
