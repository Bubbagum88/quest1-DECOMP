package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.RainbowEventData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitTessaEventMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SubmitTessaEventMutationResponse>, SubmitTessaEventMutationResponse>, BuilderForEventData {
        @Override // com.oculus.graphql.oculus.survey.SubmitTessaEventMutation.BuilderForEventData
        Builder setEventData(RainbowEventData rainbowEventData);
    }

    @GeneratedGraphQL
    public interface BuilderForEventData {
        Builder setEventData(RainbowEventData rainbowEventData);
    }

    public static BuilderForEventData create() {
        return SubmitTessaEventMutationImpl.create();
    }
}
