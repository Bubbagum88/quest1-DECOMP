package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.calls.FriendsOrdering;
import com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchFBFriendsQueryImpl {
    public static final String QUERY_NAME = "OCFetchFBFriends";

    @GeneratedGraphQL
    public static final class Builder implements OCFetchFBFriendsQuery.Builder {
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCFetchFBFriendsResponse> build() {
            return C2IN.A00(this.mParams, OCFetchFBFriendsResponseImpl.class, OCFetchFBFriendsQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public Builder setHasOculusAccount(@Nullable Boolean bool) {
            this.mParams.A02(AnonymousClass000.A00(3), bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public Builder setOrderby(@FriendsOrdering @Nullable ImmutableList<String> immutableList) {
            this.mParams.A05("orderby", immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchFBFriendsQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchFBFriendsQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchFBFriendsQuery.Builder setHasOculusAccount(@Nullable Boolean bool) {
            setHasOculusAccount(bool);
            return this;
        }

        @Override // com.oculus.graphql.facebook.people.OCFetchFBFriendsQuery.Builder
        public /* bridge */ /* synthetic */ OCFetchFBFriendsQuery.Builder setOrderby(@FriendsOrdering @Nullable ImmutableList immutableList) {
            setOrderby((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static Builder create() {
        return new Builder();
    }
}
