package com.oculus.graphql.oculus.privacy;

import X.C1Lf;
import X.C1X4;
import com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery;

/* loaded from: classes2.dex */
public final class PrivacySocialBlockedUsersQueryImpl {
    public static final String QUERY_NAME = "PrivacySocialBlockedUsersQuery";

    public final class Builder implements PrivacySocialBlockedUsersQuery.Builder {
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            return new C1Lf(this.mParams, PrivacySocialBlockedUsersQueryResponseImpl.class, PrivacySocialBlockedUsersQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
        public Builder setCountPerPage(Integer num) {
            C1X4 c1x4 = this.mParams;
            if (num != null) {
                c1x4.A00.put("countPerPage", (Number) num);
            }
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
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

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
        public /* bridge */ /* synthetic */ PrivacySocialBlockedUsersQuery.Builder setCountPerPage(Integer num) {
            setCountPerPage(num);
            return this;
        }

        @Override // com.oculus.graphql.oculus.privacy.PrivacySocialBlockedUsersQuery.Builder
        public /* bridge */ /* synthetic */ PrivacySocialBlockedUsersQuery.Builder setCursor(String str) {
            setCursor(str);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
