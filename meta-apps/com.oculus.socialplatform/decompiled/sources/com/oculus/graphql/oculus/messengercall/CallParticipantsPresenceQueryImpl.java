package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class CallParticipantsPresenceQueryImpl {
    public static final String QUERY_NAME = "CallParticipantsPresenceQuery";

    @GeneratedGraphQL
    public static final class Builder implements CallParticipantsPresenceQuery.Builder {
        public boolean isUserIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<CallParticipantsPresenceQueryResponse> build() {
            Preconditions.checkArgument(this.isUserIdSet);
            return C2IN.A00(this.mParams, CallParticipantsPresenceQueryResponseImpl.class, CallParticipantsPresenceQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery.Builder, com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery.BuilderForUserId
        public Builder setUserId(String str) {
            this.mParams.A04("user_id", str);
            this.isUserIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isUserIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery.Builder, com.oculus.graphql.oculus.messengercall.CallParticipantsPresenceQuery.BuilderForUserId
        public /* bridge */ /* synthetic */ CallParticipantsPresenceQuery.Builder setUserId(String str) {
            setUserId(str);
            return this;
        }
    }

    public static CallParticipantsPresenceQuery.BuilderForUserId create() {
        return new Builder();
    }
}
