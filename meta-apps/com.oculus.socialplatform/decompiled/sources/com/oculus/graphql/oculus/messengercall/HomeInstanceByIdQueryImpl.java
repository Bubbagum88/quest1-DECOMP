package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class HomeInstanceByIdQueryImpl {
    public static final String QUERY_NAME = "HomeInstanceByIdQuery";

    @GeneratedGraphQL
    public static final class Builder implements HomeInstanceByIdQuery.Builder {
        public boolean isHomeIdSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<HomeInstanceByIdQueryResponse> build() {
            Preconditions.checkArgument(this.isHomeIdSet);
            return C2IN.A00(this.mParams, HomeInstanceByIdQueryResponseImpl.class, HomeInstanceByIdQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery.Builder, com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery.BuilderForHomeId
        public Builder setHomeId(String str) {
            this.mParams.A04("home_id", str);
            this.isHomeIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isHomeIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery.Builder, com.oculus.graphql.oculus.messengercall.HomeInstanceByIdQuery.BuilderForHomeId
        public /* bridge */ /* synthetic */ HomeInstanceByIdQuery.Builder setHomeId(String str) {
            setHomeId(str);
            return this;
        }
    }

    public static HomeInstanceByIdQuery.BuilderForHomeId create() {
        return new Builder();
    }
}
