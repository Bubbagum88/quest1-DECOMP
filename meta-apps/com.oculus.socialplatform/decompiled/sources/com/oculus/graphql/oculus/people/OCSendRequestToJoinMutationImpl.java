package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.RequestToJoinParams;
import com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSendRequestToJoinMutationImpl {
    public static final String QUERY_NAME = "OCSendRequestToJoin";

    @GeneratedGraphQL
    public static final class Builder implements OCSendRequestToJoinMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCSendRequestToJoinResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, OCSendRequestToJoinResponseImpl.class, OCSendRequestToJoinMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.Builder, com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.BuilderForInput
        public Builder setInput(RequestToJoinParams requestToJoinParams) {
            this.mParams.A01("input", requestToJoinParams);
            this.isInputSet = AnonymousClass001.A1W(requestToJoinParams);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.Builder, com.oculus.graphql.oculus.people.OCSendRequestToJoinMutation.BuilderForInput
        public /* bridge */ /* synthetic */ OCSendRequestToJoinMutation.Builder setInput(RequestToJoinParams requestToJoinParams) {
            setInput(requestToJoinParams);
            return this;
        }
    }

    public static OCSendRequestToJoinMutation.BuilderForInput create() {
        return new Builder();
    }
}
