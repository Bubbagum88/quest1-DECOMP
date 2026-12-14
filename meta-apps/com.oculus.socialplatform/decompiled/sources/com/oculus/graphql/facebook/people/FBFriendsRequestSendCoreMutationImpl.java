package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.calls.FriendRequestSendData;
import com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBFriendsRequestSendCoreMutationImpl {
    public static final String QUERY_NAME = "FBFriendsRequestSendCoreMutation";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendsRequestSendCoreMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<FBFriendsRequestSendCoreMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, FBFriendsRequestSendCoreMutationResponseImpl.class, FBFriendsRequestSendCoreMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation.BuilderForInput
        public Builder setInput(FriendRequestSendData friendRequestSendData) {
            this.mParams.A01("input", friendRequestSendData);
            this.isInputSet = AnonymousClass001.A1W(friendRequestSendData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation.Builder, com.oculus.graphql.facebook.people.FBFriendsRequestSendCoreMutation.BuilderForInput
        public /* bridge */ /* synthetic */ FBFriendsRequestSendCoreMutation.Builder setInput(FriendRequestSendData friendRequestSendData) {
            setInput(friendRequestSendData);
            return this;
        }
    }

    public static FBFriendsRequestSendCoreMutation.BuilderForInput create() {
        return new Builder();
    }
}
