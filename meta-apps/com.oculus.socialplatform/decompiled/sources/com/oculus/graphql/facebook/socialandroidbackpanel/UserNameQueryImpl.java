package com.oculus.graphql.facebook.socialandroidbackpanel;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class UserNameQueryImpl {
    public static final String QUERY_NAME = "UserNameQuery";

    @GeneratedGraphQL
    public static final class Builder implements UserNameQuery.Builder {
        public boolean isIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<UserNameQueryResponse> build() {
            Preconditions.checkArgument(this.isIdSet);
            return C2IN.A00(this.mParams, UserNameQueryResponseImpl.class, UserNameQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery.BuilderForId
        public Builder setId(String str) {
            this.mParams.A04("id", str);
            this.isIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isIdSet = false;
        }

        @Override // com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery.Builder, com.oculus.graphql.facebook.socialandroidbackpanel.UserNameQuery.BuilderForId
        public /* bridge */ /* synthetic */ UserNameQuery.Builder setId(String str) {
            setId(str);
            return this;
        }
    }

    public static UserNameQuery.BuilderForId create() {
        return new Builder();
    }
}
