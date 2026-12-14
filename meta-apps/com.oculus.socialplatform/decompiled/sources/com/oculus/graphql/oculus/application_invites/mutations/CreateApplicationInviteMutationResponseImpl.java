package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateApplicationInviteMutationResponseImpl extends AbstractC02510am implements CreateApplicationInviteMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CreateApplicationInvite extends AbstractC02510am implements CreateApplicationInviteMutationResponse.CreateApplicationInvite {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ApplicationInvite extends AbstractC02510am implements CreateApplicationInviteMutationResponse.CreateApplicationInvite.ApplicationInvite {
            @DoNotStrip
            public ApplicationInvite(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationResponse.CreateApplicationInvite.ApplicationInvite
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationResponse.CreateApplicationInvite
        @Nullable
        public CreateApplicationInviteMutationResponse.CreateApplicationInvite.ApplicationInvite getApplicationInvite() {
            return (CreateApplicationInviteMutationResponse.CreateApplicationInvite.ApplicationInvite) getTree("application_invite", ApplicationInvite.class);
        }

        @DoNotStrip
        public CreateApplicationInvite(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateApplicationInviteMutationResponse
    @Nullable
    public CreateApplicationInviteMutationResponse.CreateApplicationInvite getCreateApplicationInvite() {
        return (CreateApplicationInviteMutationResponse.CreateApplicationInvite) getTree("create_application_invite", CreateApplicationInvite.class);
    }

    @DoNotStrip
    public CreateApplicationInviteMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
