package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendSearchQueryImpl {
    public static final String QUERY_NAME = "FBFriendSearch";

    @GeneratedGraphQL
    public static final class Builder implements FBFriendSearchQuery.Builder {
        public boolean isQuerySet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FBFriendSearchResponse> build() {
            Preconditions.checkArgument(this.isQuerySet);
            return C2IN.A00(this.mParams, FBFriendSearchResponseImpl.class, FBFriendSearchQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder
        public Builder setFirst(@Nullable Integer num) {
            this.mParams.A03("first", num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder, com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.BuilderForQuery
        public Builder setQuery(String str) {
            this.mParams.A04("query", str);
            this.isQuerySet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isQuerySet = false;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder
        public /* bridge */ /* synthetic */ FBFriendSearchQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder
        public /* bridge */ /* synthetic */ FBFriendSearchQuery.Builder setFirst(@Nullable Integer num) {
            setFirst(num);
            return this;
        }

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.Builder, com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.BuilderForQuery
        public /* bridge */ /* synthetic */ FBFriendSearchQuery.Builder setQuery(String str) {
            setQuery(str);
            return this;
        }
    }

    public static FBFriendSearchQuery.BuilderForQuery create() {
        return new Builder();
    }
}
