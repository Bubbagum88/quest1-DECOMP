package com.oculus.graphql.facebook.message;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.message.FBfetch1on1CutoverThreadsParticipantsQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBfetch1on1CutoverThreadsParticipantsQueryImpl {
    public static final String QUERY_NAME = "FBfetch1on1CutoverThreadsParticipantsQuery";

    @GeneratedGraphQL
    public static final class Builder implements FBfetch1on1CutoverThreadsParticipantsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBfetch1on1CutoverThreadsParticipantsQueryResponse> build() {
            return C2IN.A00(this.mParams, FBfetch1on1CutoverThreadsParticipantsQueryResponseImpl.class, FBfetch1on1CutoverThreadsParticipantsQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
