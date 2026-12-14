package com.oculus.socialplatform.graphqlquery;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.PartyLeaveData;
import com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class PartyLeaveQueryMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<PartyLeaveQueryResponse>, PartyLeaveQueryResponse> {
        @Override // com.oculus.socialplatform.graphqlquery.PartyLeaveQueryMutation.BuilderForInput
        Builder setInput(PartyLeaveData partyLeaveData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(PartyLeaveData partyLeaveData);
    }

    public static BuilderForInput create() {
        return new PartyLeaveQueryMutationImpl.Builder();
    }
}
