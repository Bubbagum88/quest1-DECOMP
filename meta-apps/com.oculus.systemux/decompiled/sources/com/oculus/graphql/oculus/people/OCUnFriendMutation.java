package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.FriendRemoveData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUnFriendMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCUnFriendMutationResponse>, OCUnFriendMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutation.BuilderForInput
        Builder setInput(FriendRemoveData friendRemoveData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRemoveData friendRemoveData);
    }

    public static BuilderForInput create() {
        return OCUnFriendMutationImpl.create();
    }
}
