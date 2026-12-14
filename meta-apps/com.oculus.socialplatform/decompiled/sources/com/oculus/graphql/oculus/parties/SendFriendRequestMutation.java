package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForFriendRequestee, C4nr<InterfaceC02550aw<SendFriendRequestMutationResponse>, SendFriendRequestMutationResponse> {
        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutation.BuilderForFriendRequestee
        Builder setFriendRequestee(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForFriendRequestee {
        Builder setFriendRequestee(String str);
    }

    public static BuilderForFriendRequestee create() {
        return new SendFriendRequestMutationImpl.Builder();
    }
}
