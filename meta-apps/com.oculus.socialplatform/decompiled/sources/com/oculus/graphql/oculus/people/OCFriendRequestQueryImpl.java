package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.OCFriendRequestQuery;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFriendRequestQueryImpl {
    public static final String QUERY_NAME = "OCFriendRequestQuery";

    @GeneratedGraphQL
    public static final class Builder implements OCFriendRequestQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFriendRequestQueryResponse> build() {
            return C2IN.A00(this.mParams, OCFriendRequestQueryResponseImpl.class, OCFriendRequestQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public /* bridge */ /* synthetic */ OCFriendRequestQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.people.OCFriendRequestQuery.Builder
        public /* bridge */ /* synthetic */ OCFriendRequestQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
