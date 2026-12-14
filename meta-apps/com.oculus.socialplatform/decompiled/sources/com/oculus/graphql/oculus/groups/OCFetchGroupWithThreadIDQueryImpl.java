package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupWithThreadIDQueryImpl {
    public static final String QUERY_NAME = "OCFetchGroupWithThreadID";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchGroupWithThreadIDQuery.Builder {
        public boolean isDestinationCountSet;
        public boolean isThreadIDSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchGroupWithThreadIDResponse> build() {
            Preconditions.checkArgument(this.isThreadIDSet);
            Preconditions.checkArgument(this.isDestinationCountSet);
            return C2IN.A00(this.mParams, OCFetchGroupWithThreadIDResponseImpl.class, OCFetchGroupWithThreadIDQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForDestinationCount
        public Builder setDestinationCount(Integer num) {
            this.mParams.A03("destinationCount", num);
            this.isDestinationCountSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForThreadID
        public Builder setThreadID(String str) {
            this.mParams.A04("threadID", str);
            this.isThreadIDSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isThreadIDSet = false;
            this.isDestinationCountSet = false;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForDestinationCount
        public /* bridge */ /* synthetic */ OCFetchGroupWithThreadIDQuery.Builder setDestinationCount(Integer num) {
            setDestinationCount(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForThreadID
        public /* bridge */ /* synthetic */ OCFetchGroupWithThreadIDQuery.Builder setThreadID(String str) {
            setThreadID(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupWithThreadIDQuery.BuilderForThreadID
        public /* bridge */ /* synthetic */ OCFetchGroupWithThreadIDQuery.BuilderForDestinationCount setThreadID(String str) {
            setThreadID(str);
            return this;
        }
    }

    public static OCFetchGroupWithThreadIDQuery.BuilderForThreadID create() {
        return new Builder();
    }
}
