package com.oculus.graphql.oculus.identity_management.mvan;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MvanAskForAccessMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<MvanAskForAccessMutationResponse>, MvanAskForAccessMutationResponse>, BuilderForItemId {
        @Override // com.oculus.graphql.oculus.identity_management.mvan.MvanAskForAccessMutation.BuilderForItemId
        Builder setItemId(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForItemId {
        Builder setItemId(String str);
    }

    public static BuilderForItemId create() {
        return MvanAskForAccessMutationImpl.create();
    }
}
