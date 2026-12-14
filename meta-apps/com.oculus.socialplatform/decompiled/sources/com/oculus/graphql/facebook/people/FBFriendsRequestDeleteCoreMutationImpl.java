package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FriendRequestDeleteData;
import com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestDeleteCoreMutationImpl {
    public static final String QUERY_NAME = "FBFriendsRequestDeleteCoreMutation";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendsRequestDeleteCoreMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FBFriendsRequestDeleteCoreMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, FBFriendsRequestDeleteCoreMutationResponseImpl.class, FBFriendsRequestDeleteCoreMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation.BuilderForInput
        public Builder setInput(FriendRequestDeleteData friendRequestDeleteData) {
            this.mParams.A01("input", friendRequestDeleteData);
            this.isInputSet = AnonymousClass001.A1W(friendRequestDeleteData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestDeleteCoreMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FBFriendsRequestDeleteCoreMutation.Builder setInput(FriendRequestDeleteData friendRequestDeleteData) {
            setInput(friendRequestDeleteData);
            return this;
        }
    }

    public static FBFriendsRequestDeleteCoreMutation.BuilderForInput create() {
        return new Builder();
    }
}
