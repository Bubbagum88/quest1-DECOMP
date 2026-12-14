package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.messengercall.OCCParticipantQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCParticipantQueryImpl {
    public static final String QUERY_NAME = "OCCParticipantQuery";

    @GeneratedGraphQL
    public static final class Builder implements OCCParticipantQuery.Builder {
        public boolean isIdsSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCCParticipantQueryResponse> build() {
            Preconditions.checkArgument(this.isIdsSet);
            return C2IN.A00(this.mParams, OCCParticipantQueryResponseImpl.class, OCCParticipantQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantQuery.Builder, com.oculus.graphql.oculus.messengercall.OCCParticipantQuery.BuilderForIds
        public Builder setIds(ImmutableList<String> immutableList) {
            this.mParams.A05("ids", immutableList);
            this.isIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isIdsSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCParticipantQuery.Builder, com.oculus.graphql.oculus.messengercall.OCCParticipantQuery.BuilderForIds
        public /* bridge */ /* synthetic */ OCCParticipantQuery.Builder setIds(ImmutableList immutableList) {
            setIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static OCCParticipantQuery.BuilderForIds create() {
        return new Builder();
    }
}
