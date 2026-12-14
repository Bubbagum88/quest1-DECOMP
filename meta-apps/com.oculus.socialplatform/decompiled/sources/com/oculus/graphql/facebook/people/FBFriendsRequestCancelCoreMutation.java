package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestCancelData;
import com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestCancelCoreMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<FBFriendsRequestCancelCoreMutationResponse>, FBFriendsRequestCancelCoreMutationResponse> {
        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation.BuilderForInput
        Builder setInput(FriendRequestCancelData friendRequestCancelData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestCancelData friendRequestCancelData);
    }

    public static BuilderForInput create() {
        return new FBFriendsRequestCancelCoreMutationImpl.Builder();
    }
}
