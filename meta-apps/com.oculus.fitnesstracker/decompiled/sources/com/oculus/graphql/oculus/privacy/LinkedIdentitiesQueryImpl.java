package com.oculus.graphql.oculus.privacy;

import X.C1Lf;
import X.C1X4;
import com.oculus.graphql.oculus.privacy.LinkedIdentitiesQuery;

/* loaded from: classes2.dex */
public final class LinkedIdentitiesQueryImpl {
    public static final String QUERY_NAME = "LinkedIdentities";

    public final class Builder implements LinkedIdentitiesQuery.Builder {
        public C1X4 mParams;

        @Override // X.C1WX
        public C1Lf build() {
            return new C1Lf(this.mParams, LinkedIdentitiesResponseImpl.class, LinkedIdentitiesQueryImpl.QUERY_NAME);
        }

        public Builder() {
            this.mParams = new C1X4();
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
