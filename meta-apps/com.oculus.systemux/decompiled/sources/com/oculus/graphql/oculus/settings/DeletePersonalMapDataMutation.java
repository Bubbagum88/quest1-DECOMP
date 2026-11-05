package com.oculus.graphql.oculus.settings;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class DeletePersonalMapDataMutation {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<DeletePersonalMapDataMutationResponse>, DeletePersonalMapDataMutationResponse> {
    }

    public static Builder create() {
        return DeletePersonalMapDataMutationImpl.create();
    }
}
