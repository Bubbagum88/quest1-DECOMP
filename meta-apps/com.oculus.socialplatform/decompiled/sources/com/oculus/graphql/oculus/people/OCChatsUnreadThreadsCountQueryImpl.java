package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCChatsUnreadThreadsCountQuery;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCChatsUnreadThreadsCountQueryImpl {
    public static final String QUERY_NAME = "OCChatsUnreadThreadsCount";

    @GeneratedGraphQL
    public static final class Builder implements OCChatsUnreadThreadsCountQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCChatsUnreadThreadsCountResponse> build() {
            return C2IN.A00(this.mParams, OCChatsUnreadThreadsCountResponseImpl.class, OCChatsUnreadThreadsCountQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
