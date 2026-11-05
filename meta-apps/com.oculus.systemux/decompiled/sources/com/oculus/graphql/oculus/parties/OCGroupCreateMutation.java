package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupCreateMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCGroupCreateMutationResponse>, OCGroupCreateMutationResponse>, BuilderForOcUserIds {
        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        Builder setOcUserIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForOcUserIds {
        Builder setOcUserIds(ImmutableList<String> immutableList);
    }

    public static BuilderForOcUserIds create() {
        return OCGroupCreateMutationImpl.create();
    }
}
