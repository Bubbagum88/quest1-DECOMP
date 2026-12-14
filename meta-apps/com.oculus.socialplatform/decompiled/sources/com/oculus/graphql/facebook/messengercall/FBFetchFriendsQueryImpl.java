package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.calls.FriendsOrdering;
import com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFetchFriendsQueryImpl {
    public static final String QUERY_NAME = "FBFetchFriendsQuery";

    @GeneratedGraphQL
    public static final class Builder implements FBFetchFriendsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBFetchFriendsQueryResponse> build() {
            return C2IN.A00(this.mParams, FBFetchFriendsQueryResponseImpl.class, FBFetchFriendsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public Builder setHasOculusAccount(@Nullable Boolean bool) {
            this.mParams.A02(AnonymousClass000.A00(3), bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public Builder setOrderby(@FriendsOrdering @Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("orderby", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchFriendsQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchFriendsQuery.Builder setHasOculusAccount(@Nullable Boolean bool) {
            setHasOculusAccount(bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFetchFriendsQuery.Builder
        public /* bridge */ /* synthetic */ FBFetchFriendsQuery.Builder setOrderby(@FriendsOrdering @Nullable ImmutableList immutableList) {
            setOrderby((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
