package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UnhideAppGroupingData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UnhideAppGroupingMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<UnhideAppGroupingResponse>, UnhideAppGroupingResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.UnhideAppGroupingMutation.BuilderForInput
        Builder setInput(UnhideAppGroupingData unhideAppGroupingData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(UnhideAppGroupingData unhideAppGroupingData);
    }

    public static BuilderForInput create() {
        return UnhideAppGroupingMutationImpl.create();
    }
}
