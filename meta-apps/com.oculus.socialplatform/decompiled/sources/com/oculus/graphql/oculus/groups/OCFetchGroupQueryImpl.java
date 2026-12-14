package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.groups.OCFetchGroupQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchGroupQueryImpl {
    public static final String QUERY_NAME = "OCFetchGroup";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchGroupQuery.Builder {
        public boolean isDestinationCountSet;
        public boolean isGroupIDSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchGroupResponse> build() {
            Preconditions.checkArgument(this.isGroupIDSet);
            Preconditions.checkArgument(this.isDestinationCountSet);
            return C2IN.A00(this.mParams, OCFetchGroupResponseImpl.class, OCFetchGroupQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupQuery.BuilderForDestinationCount
        public Builder setDestinationCount(Integer num) {
            this.mParams.A03("destinationCount", num);
            this.isDestinationCountSet = AnonymousClass001.A1W(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupQuery.BuilderForGroupID
        public Builder setGroupID(String str) {
            this.mParams.A04("groupID", str);
            this.isGroupIDSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isGroupIDSet = false;
            this.isDestinationCountSet = false;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupQuery.BuilderForDestinationCount
        public /* bridge */ /* synthetic */ OCFetchGroupQuery.Builder setDestinationCount(Integer num) {
            setDestinationCount(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupQuery.Builder, com.oculus.graphql.oculus.groups.OCFetchGroupQuery.BuilderForGroupID
        public /* bridge */ /* synthetic */ OCFetchGroupQuery.Builder setGroupID(String str) {
            setGroupID(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCFetchGroupQuery.BuilderForGroupID
        public /* bridge */ /* synthetic */ OCFetchGroupQuery.BuilderForDestinationCount setGroupID(String str) {
            setGroupID(str);
            return this;
        }
    }

    public static OCFetchGroupQuery.BuilderForGroupID create() {
        return new Builder();
    }
}
