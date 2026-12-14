package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestAcceptData;
import com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestAcceptCoreMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<FBFriendsRequestAcceptCoreMutationResponse>, FBFriendsRequestAcceptCoreMutationResponse> {
        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation.BuilderForInput
        Builder setInput(FriendRequestAcceptData friendRequestAcceptData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestAcceptData friendRequestAcceptData);
    }

    public static BuilderForInput create() {
        return new FBFriendsRequestAcceptCoreMutationImpl.Builder();
    }
}
