package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FriendRequestAcceptData;
import com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestAcceptCoreMutationImpl {
    public static final String QUERY_NAME = "FBFriendsRequestAcceptCoreMutation";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendsRequestAcceptCoreMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FBFriendsRequestAcceptCoreMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, FBFriendsRequestAcceptCoreMutationResponseImpl.class, FBFriendsRequestAcceptCoreMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation.BuilderForInput
        public Builder setInput(FriendRequestAcceptData friendRequestAcceptData) {
            this.mParams.A01("input", friendRequestAcceptData);
            this.isInputSet = AnonymousClass001.A1W(friendRequestAcceptData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestAcceptCoreMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FBFriendsRequestAcceptCoreMutation.Builder setInput(FriendRequestAcceptData friendRequestAcceptData) {
            setInput(friendRequestAcceptData);
            return this;
        }
    }

    public static FBFriendsRequestAcceptCoreMutation.BuilderForInput create() {
        return new Builder();
    }
}
