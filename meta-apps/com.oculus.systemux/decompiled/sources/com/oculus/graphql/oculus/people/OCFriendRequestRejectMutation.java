package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.FriendRequestRejectData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestRejectMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCFriendRequestRejectMutationResponse>, OCFriendRequestRejectMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.people.OCFriendRequestRejectMutation.BuilderForInput
        Builder setInput(FriendRequestRejectData friendRequestRejectData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestRejectData friendRequestRejectData);
    }

    public static BuilderForInput create() {
        return OCFriendRequestRejectMutationImpl.create();
    }
}
