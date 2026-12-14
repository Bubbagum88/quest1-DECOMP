package com.oculus.graphql.oculus.privacy;

import X.C1Lf;
import X.C1X4;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.privacy.RestrictedAppsQuery;

/* loaded from: classes2.dex */
public final class RestrictedAppsQueryImpl {
    public static final String QUERY_NAME = "RestrictedApps";

    public final class Builder implements RestrictedAppsQuery.Builder {
        public boolean isRestrictionsSet;
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            Preconditions.checkArgument(this.isRestrictionsSet);
            return new C1Lf(this.mParams, RestrictedAppsResponseImpl.class, RestrictedAppsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public Builder setCountPerPage(Integer num) {
            C1X4 c1x4 = this.mParams;
            if (num != null) {
                c1x4.A00.put("countPerPage", (Number) num);
            }
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public Builder setCursor(String str) {
            C1X4 c1x4 = this.mParams;
            if (str != null) {
                c1x4.A00.put("cursor", str);
            }
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder, com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        public Builder setRestrictions(ImmutableList immutableList) {
            boolean z;
            C1X4 c1x4 = this.mParams;
            if (immutableList != null) {
                c1x4.A00.put("restrictions", immutableList);
                z = true;
            } else {
                z = false;
            }
            this.isRestrictionsSet = z;
            return this;
        }

        public Builder() {
            this.mParams = new C1X4();
            this.isRestrictionsSet = false;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public /* bridge */ /* synthetic */ RestrictedAppsQuery.Builder setCountPerPage(Integer num) {
            setCountPerPage(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder
        public /* bridge */ /* synthetic */ RestrictedAppsQuery.Builder setCursor(String str) {
            setCursor(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.Builder, com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        public /* bridge */ /* synthetic */ RestrictedAppsQuery.Builder setRestrictions(ImmutableList immutableList) {
            setRestrictions(immutableList);
            return this;
        }
    }

    public static RestrictedAppsQuery.BuilderForRestrictions create() {
        return new Builder();
    }
}
