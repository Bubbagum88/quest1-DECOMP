package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.FriendRequestAcceptData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestAcceptMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCFriendRequestAcceptMutationResponse>, OCFriendRequestAcceptMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.people.OCFriendRequestAcceptMutation.BuilderForInput
        Builder setInput(FriendRequestAcceptData friendRequestAcceptData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestAcceptData friendRequestAcceptData);
    }

    public static BuilderForInput create() {
        return OCFriendRequestAcceptMutationImpl.create();
    }
}
