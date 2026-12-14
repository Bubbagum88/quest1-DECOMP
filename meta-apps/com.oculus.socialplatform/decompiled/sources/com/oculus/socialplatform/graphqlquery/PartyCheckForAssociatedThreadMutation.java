package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.PartyCheckThreadData;
import com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyCheckForAssociatedThreadMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<PartyCheckForAssociatedThreadResponse>, PartyCheckForAssociatedThreadResponse> {
        @Override // com.oculus.socialplatform.graphqlquery.PartyCheckForAssociatedThreadMutation.BuilderForInput
        Builder setInput(PartyCheckThreadData partyCheckThreadData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(PartyCheckThreadData partyCheckThreadData);
    }

    public static BuilderForInput create() {
        return new PartyCheckForAssociatedThreadMutationImpl.Builder();
    }
}
