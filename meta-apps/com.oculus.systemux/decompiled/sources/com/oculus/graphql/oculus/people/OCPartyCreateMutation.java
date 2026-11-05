package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.PartyCreateData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCPartyCreateMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCPartyCreateMutationResponse>, OCPartyCreateMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.people.OCPartyCreateMutation.BuilderForInput
        Builder setInput(PartyCreateData partyCreateData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(PartyCreateData partyCreateData);
    }

    public static BuilderForInput create() {
        return OCPartyCreateMutationImpl.create();
    }
}
