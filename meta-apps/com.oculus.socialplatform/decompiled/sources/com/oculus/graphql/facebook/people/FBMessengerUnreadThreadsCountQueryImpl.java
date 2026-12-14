package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.people.FBMessengerUnreadThreadsCountQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerUnreadThreadsCountQueryImpl {
    public static final String QUERY_NAME = "FBMessengerUnreadThreadsCountQuery";

    @GeneratedGraphQL
    public static final class Builder implements FBMessengerUnreadThreadsCountQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBMessengerUnreadThreadsCountQueryResponse> build() {
            return C2IN.A00(this.mParams, FBMessengerUnreadThreadsCountQueryResponseImpl.class, FBMessengerUnreadThreadsCountQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
