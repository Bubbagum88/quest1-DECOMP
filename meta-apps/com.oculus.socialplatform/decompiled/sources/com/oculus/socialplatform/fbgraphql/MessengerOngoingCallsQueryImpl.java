package com.oculus.socialplatform.fbgraphql;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.fbgraphql.MessengerOngoingCallsQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class MessengerOngoingCallsQueryImpl {
    public static final String QUERY_NAME = "MessengerOngoingCallsQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessengerOngoingCallsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessengerOngoingCallsQueryResponse> build() {
            return C2IN.A00(this.mParams, MessengerOngoingCallsQueryResponseImpl.class, MessengerOngoingCallsQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
