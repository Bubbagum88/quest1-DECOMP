package com.oculus.graphql.oculus.application_invites.mutations;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutationImpl;
import com.oculus.graphql.oculus.calls.CreateFromRichPresenceApplicationInviteData;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CreateInviteMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<CreateInviteMutationResponse>, CreateInviteMutationResponse> {
        @Override // com.oculus.graphql.oculus.application_invites.mutations.CreateInviteMutation.BuilderForInput
        Builder setInput(CreateFromRichPresenceApplicationInviteData createFromRichPresenceApplicationInviteData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(CreateFromRichPresenceApplicationInviteData createFromRichPresenceApplicationInviteData);
    }

    public static BuilderForInput create() {
        return new CreateInviteMutationImpl.Builder();
    }
}
