package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCChatsParticipantIdsQueryImpl {
    public static final String QUERY_NAME = "OCChatsParticipantIdsQuery";

    @GeneratedGraphQL
    public static final class Builder implements OCChatsParticipantIdsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCChatsParticipantIdsQueryResponse> build() {
            return C2IN.A00(this.mParams, OCChatsParticipantIdsQueryResponseImpl.class, OCChatsParticipantIdsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQuery.Builder
        public Builder setThreadId(@Nullable String str) {
            this.mParams.A04("threadId", str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.communicator.OCChatsParticipantIdsQuery.Builder
        public /* bridge */ /* synthetic */ OCChatsParticipantIdsQuery.Builder setThreadId(@Nullable String str) {
            setThreadId(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
