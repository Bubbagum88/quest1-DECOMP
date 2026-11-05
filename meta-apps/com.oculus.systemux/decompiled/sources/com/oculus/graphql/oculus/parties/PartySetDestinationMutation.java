package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationMutation {

    @GeneratedGraphQL
    public interface BuilderForDestinationId {
        Builder setDestinationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        BuilderForDestinationId setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return PartySetDestinationMutationImpl.create();
    }

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<PartySetDestinationResponse>, PartySetDestinationResponse>, BuilderForDestinationId, BuilderForPartyId {
        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForDestinationId
        Builder setDestinationId(String str);

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        Builder setPartyId(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartySetDestinationMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }
}
