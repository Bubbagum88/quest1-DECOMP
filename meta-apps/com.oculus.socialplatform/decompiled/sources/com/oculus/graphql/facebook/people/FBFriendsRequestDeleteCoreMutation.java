package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestDeleteData;
import com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestDeleteCoreMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<FBFriendsRequestDeleteCoreMutationResponse>, FBFriendsRequestDeleteCoreMutationResponse> {
        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation.BuilderForInput
        Builder setInput(FriendRequestDeleteData friendRequestDeleteData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestDeleteData friendRequestDeleteData);
    }

    public static BuilderForInput create() {
        return new FBFriendsRequestDeleteCoreMutationImpl.Builder();
    }
}
