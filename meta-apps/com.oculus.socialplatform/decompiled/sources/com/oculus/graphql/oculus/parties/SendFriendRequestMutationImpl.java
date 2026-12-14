package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.SendFriendRequestMutation;
import com.oculus.legacygraphql.methods.api.request.UserMutationParams;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SendFriendRequestMutationImpl {
    public static final String QUERY_NAME = "SendFriendRequestMutation";

    @GeneratedGraphQL
    public static final class Builder implements SendFriendRequestMutation.Builder {
        public boolean isFriendRequesteeSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<SendFriendRequestMutationResponse> build() {
            Preconditions.checkArgument(this.isFriendRequesteeSet);
            return C2IN.A00(this.mParams, SendFriendRequestMutationResponseImpl.class, SendFriendRequestMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutation.Builder, com.oculus.graphql.oculus.parties.SendFriendRequestMutation.BuilderForFriendRequestee
        public Builder setFriendRequestee(String str) {
            this.mParams.A04(UserMutationParams.PARAM_FRIEND_REQUESTEE, str);
            this.isFriendRequesteeSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isFriendRequesteeSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.SendFriendRequestMutation.Builder, com.oculus.graphql.oculus.parties.SendFriendRequestMutation.BuilderForFriendRequestee
        public /* bridge */ /* synthetic */ SendFriendRequestMutation.Builder setFriendRequestee(String str) {
            setFriendRequestee(str);
            return this;
        }
    }

    public static SendFriendRequestMutation.BuilderForFriendRequestee create() {
        return new Builder();
    }
}
