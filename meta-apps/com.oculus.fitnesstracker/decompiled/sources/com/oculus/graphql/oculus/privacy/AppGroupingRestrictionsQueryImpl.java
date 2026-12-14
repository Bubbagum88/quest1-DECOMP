package com.oculus.graphql.oculus.privacy;

import X.C1Lf;
import X.C1X4;
import com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery;

/* loaded from: classes2.dex */
public final class AppGroupingRestrictionsQueryImpl {
    public static final String QUERY_NAME = "AppGroupingRestrictions";

    public final class Builder implements AppGroupingRestrictionsQuery.Builder {
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            return new C1Lf(this.mParams, AppGroupingRestrictionsResponseImpl.class, AppGroupingRestrictionsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public Builder setCountPerPage(Integer num) {
            C1X4 c1x4 = this.mParams;
            if (num != null) {
                c1x4.A00.put("countPerPage", (Number) num);
            }
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public Builder setCursor(String str) {
            C1X4 c1x4 = this.mParams;
            if (str != null) {
                c1x4.A00.put("cursor", str);
            }
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public /* bridge */ /* synthetic */ AppGroupingRestrictionsQuery.Builder setCountPerPage(Integer num) {
            setCountPerPage(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.AppGroupingRestrictionsQuery.Builder
        public /* bridge */ /* synthetic */ AppGroupingRestrictionsQuery.Builder setCursor(String str) {
            setCursor(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
