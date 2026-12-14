package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AbstractC02510am;
import kotlin.C1Gc;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteMutationResponseImpl extends AbstractC02510am implements CreateInviteMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public static final class CreateFromRichPresenceApplicationInvite extends AbstractC02510am implements CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite {

        @ThreadSafe
        @GeneratedGraphQL
        public static final class ApplicationInvite extends AbstractC02510am implements CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite.ApplicationInvite {
            @DoNotStrip
            public ApplicationInvite(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite.ApplicationInvite
            @Nullable
            public String getId() {
                return C1Gc.A0t(this);
            }
        }

        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite
        @Nullable
        public CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite.ApplicationInvite getApplicationInvite() {
            return (CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite.ApplicationInvite) getTree("application_invite", ApplicationInvite.class);
        }

        @DoNotStrip
        public CreateFromRichPresenceApplicationInvite(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationResponse
    @Nullable
    public CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite getCreateFromRichPresenceApplicationInvite() {
        return (CreateInviteMutationResponse.CreateFromRichPresenceApplicationInvite) getTree("create_from_rich_presence_application_invite", CreateFromRichPresenceApplicationInvite.class);
    }

    @DoNotStrip
    public CreateInviteMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}
