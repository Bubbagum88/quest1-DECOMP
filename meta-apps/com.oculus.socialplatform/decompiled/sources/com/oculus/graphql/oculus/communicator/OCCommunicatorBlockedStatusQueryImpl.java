package com.oculus.graphql.oculus.communicator;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCCommunicatorBlockedStatusQueryImpl {
    public static final String QUERY_NAME = "OCCommunicatorBlockedStatusQuery";

    @GeneratedGraphQL
    public static final class Builder implements OCCommunicatorBlockedStatusQuery.Builder {
        public boolean isParticipantIDsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCCommunicatorBlockedStatusQueryResponse> build() {
            Preconditions.checkArgument(this.isParticipantIDsSet);
            return C2IN.A00(this.mParams, OCCommunicatorBlockedStatusQueryResponseImpl.class, OCCommunicatorBlockedStatusQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQuery.Builder, com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQuery.BuilderForParticipantIDs
        public Builder setParticipantIDs(ImmutableList<String> immutableList) {
            this.mParams.A05("participantIDs", immutableList);
            this.isParticipantIDsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isParticipantIDsSet = false;
        }

        @Override // com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQuery.Builder, com.oculus.graphql.oculus.communicator.OCCommunicatorBlockedStatusQuery.BuilderForParticipantIDs
        public /* bridge */ /* synthetic */ OCCommunicatorBlockedStatusQuery.Builder setParticipantIDs(ImmutableList immutableList) {
            setParticipantIDs((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static OCCommunicatorBlockedStatusQuery.BuilderForParticipantIDs create() {
        return new Builder();
    }
}
