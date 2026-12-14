package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse;
import com.oculus.graphql.oculus.enums.GraphQLOCEntInviteToJoinInApplicationStatusEnum;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class SetInviteStatusMutationResponseImpl extends AbstractC02510am implements SetInviteStatusMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class SetStatusApplicationInvite extends AbstractC02510am implements SetInviteStatusMutationResponse.SetStatusApplicationInvite {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ApplicationInvite extends AbstractC02510am implements SetInviteStatusMutationResponse.SetStatusApplicationInvite.ApplicationInvite {
            @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse.SetStatusApplicationInvite.ApplicationInvite
            @Nullable
            public GraphQLOCEntInviteToJoinInApplicationStatusEnum getStatus() {
                return (GraphQLOCEntInviteToJoinInApplicationStatusEnum) getNullableEnum("status", GraphQLOCEntInviteToJoinInApplicationStatusEnum.UNSET_OR_UNRECOGNIZED_ENUM_VALUE);
            }

            @DoNotStrip
            public ApplicationInvite(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse.SetStatusApplicationInvite.ApplicationInvite
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse.SetStatusApplicationInvite
        @Nullable
        public SetInviteStatusMutationResponse.SetStatusApplicationInvite.ApplicationInvite getApplicationInvite() {
            return (SetInviteStatusMutationResponse.SetStatusApplicationInvite.ApplicationInvite) getTree("application_invite", ApplicationInvite.class);
        }

        @DoNotStrip
        public SetStatusApplicationInvite(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.mutations.SetInviteStatusMutationResponse
    @Nullable
    public SetInviteStatusMutationResponse.SetStatusApplicationInvite getSetStatusApplicationInvite() {
        return (SetInviteStatusMutationResponse.SetStatusApplicationInvite) getTree("set_status_application_invite", SetStatusApplicationInvite.class);
    }

    @DoNotStrip
    public SetInviteStatusMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
