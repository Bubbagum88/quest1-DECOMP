package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FriendRequestCancelData;
import com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestCancelCoreMutationImpl {
    public static final String QUERY_NAME = "FBFriendsRequestCancelCoreMutation";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendsRequestCancelCoreMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FBFriendsRequestCancelCoreMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, FBFriendsRequestCancelCoreMutationResponseImpl.class, FBFriendsRequestCancelCoreMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation.BuilderForInput
        public Builder setInput(FriendRequestCancelData friendRequestCancelData) {
            this.mParams.A01("input", friendRequestCancelData);
            this.isInputSet = AnonymousClass001.A1W(friendRequestCancelData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestCancelCoreMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FBFriendsRequestCancelCoreMutation.Builder setInput(FriendRequestCancelData friendRequestCancelData) {
            setInput(friendRequestCancelData);
            return this;
        }
    }

    public static FBFriendsRequestCancelCoreMutation.BuilderForInput create() {
        return new Builder();
    }
}
