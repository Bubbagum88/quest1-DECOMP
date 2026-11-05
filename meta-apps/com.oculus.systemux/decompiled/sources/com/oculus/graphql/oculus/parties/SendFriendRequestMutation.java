package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SendFriendRequestMutationResponse>, SendFriendRequestMutationResponse>, BuilderForFriendRequestee {
        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutation.BuilderForFriendRequestee
        Builder setFriendRequestee(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFriendRequestee {
        Builder setFriendRequestee(String str);
    }

    public static BuilderForFriendRequestee create() {
        return SendFriendRequestMutationImpl.create();
    }
}
