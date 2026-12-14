package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.calls.FriendRequestSendData;
import com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestSendCoreMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<FBFriendsRequestSendCoreMutationResponse>, FBFriendsRequestSendCoreMutationResponse> {
        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation.BuilderForInput
        Builder setInput(FriendRequestSendData friendRequestSendData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRequestSendData friendRequestSendData);
    }

    public static BuilderForInput create() {
        return new FBFriendsRequestSendCoreMutationImpl.Builder();
    }
}
