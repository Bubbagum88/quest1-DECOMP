package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.FriendRequestCancelData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestCancelMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<OCFriendRequestCancelResponse>, OCFriendRequestCancelResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.BuilderForInput
        Builder setInput(FriendRequestCancelData friendRequestCancelData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestCancelData friendRequestCancelData);
    }

    public static BuilderForInput create() {
        return OCFriendRequestCancelMutationImpl.create();
    }
}
