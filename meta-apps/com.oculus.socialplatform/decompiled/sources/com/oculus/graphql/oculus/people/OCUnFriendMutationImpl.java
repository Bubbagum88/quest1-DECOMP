package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.FriendRemoveData;
import com.oculus.graphql.oculus.people.OCUnFriendMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUnFriendMutationImpl {
    public static final String QUERY_NAME = "OCUnFriendMutation";

    @GeneratedGraphQL
    public static final class Builder implements OCUnFriendMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCUnFriendMutationResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, OCUnFriendMutationResponseImpl.class, OCUnFriendMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutation.Builder, com.oculus.graphql.oculus.people.OCUnFriendMutation.BuilderForInput
        public Builder setInput(FriendRemoveData friendRemoveData) {
            this.mParams.A01("input", friendRemoveData);
            this.isInputSet = AnonymousClass001.A1W(friendRemoveData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutation.Builder, com.oculus.graphql.oculus.people.OCUnFriendMutation.BuilderForInput
        public /* bridge */ /* synthetic */ OCUnFriendMutation.Builder setInput(FriendRemoveData friendRemoveData) {
            setInput(friendRemoveData);
            return this;
        }
    }

    public static OCUnFriendMutation.BuilderForInput create() {
        return new Builder();
    }
}
