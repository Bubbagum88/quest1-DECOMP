package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.RequestToJoinParams;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSendRequestToJoinMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<OCSendRequestToJoinResponse>, OCSendRequestToJoinResponse> {
        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.BuilderForInput
        Builder setInput(RequestToJoinParams requestToJoinParams);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(RequestToJoinParams requestToJoinParams);
    }

    public static BuilderForInput create() {
        return new OCSendRequestToJoinMutationImpl.Builder();
    }
}
