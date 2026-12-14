package com.oculus.graphql.oculus.privacy;

import X.C1Lf;
import X.C1X4;
import com.oculus.graphql.oculus.privacy.PrivacyAutoFollowQuery;

/* loaded from: classes2.dex */
public final class PrivacyAutoFollowQueryImpl {
    public static final String QUERY_NAME = "PrivacyAutoFollow";

    public final class Builder implements PrivacyAutoFollowQuery.Builder {
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            return new C1Lf(this.mParams, PrivacyAutoFollowResponseImpl.class, PrivacyAutoFollowQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = new C1X4();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
