package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.FriendRequestCancelData;
import com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestCancelMutationImpl {
    public static final String QUERY_NAME = "OCFriendRequestCancel";

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestCancelMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCFriendRequestCancelResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, OCFriendRequestCancelResponseImpl.class, OCFriendRequestCancelMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.Builder, com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.BuilderForInput
        public Builder setInput(FriendRequestCancelData friendRequestCancelData) {
            this.mParams.A01("input", friendRequestCancelData);
            this.isInputSet = AnonymousClass001.A1W(friendRequestCancelData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.Builder, com.oculus.graphql.oculus.people.OCFriendRequestCancelMutation.BuilderForInput
        public /* bridge */ /* synthetic */ OCFriendRequestCancelMutation.Builder setInput(FriendRequestCancelData friendRequestCancelData) {
            setInput(friendRequestCancelData);
            return this;
        }
    }

    public static OCFriendRequestCancelMutation.BuilderForInput create() {
        return new Builder();
    }
}
