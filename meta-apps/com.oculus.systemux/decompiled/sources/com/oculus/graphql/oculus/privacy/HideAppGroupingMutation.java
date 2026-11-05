package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.HideAppGroupingData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HideAppGroupingMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<HideAppGroupingResponse>, HideAppGroupingResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.privacy.HideAppGroupingMutation.BuilderForInput
        Builder setInput(HideAppGroupingData hideAppGroupingData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(HideAppGroupingData hideAppGroupingData);
    }

    public static BuilderForInput create() {
        return HideAppGroupingMutationImpl.create();
    }
}
