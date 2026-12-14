package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.PartySetDestinationMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartySetDestinationMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForPartyId, BuilderForDestinationId, C4nr<InterfaceC02550aw<PartySetDestinationResponse>, PartySetDestinationResponse> {
        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForDestinationId
        Builder setDestinationId(String str);

        @Override // com.oculus.graphql.oculus.parties.PartySetDestinationMutation.BuilderForPartyId
        Builder setPartyId(String str);

        /* renamed from: com.oculus.graphql.oculus.parties.PartySetDestinationMutation$Builder$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
        }
    }

    @GeneratedGraphQL
    public interface BuilderForDestinationId {
        Builder setDestinationId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForPartyId {
        BuilderForDestinationId setPartyId(String str);
    }

    public static BuilderForPartyId create() {
        return new PartySetDestinationMutationImpl.Builder();
    }
}
