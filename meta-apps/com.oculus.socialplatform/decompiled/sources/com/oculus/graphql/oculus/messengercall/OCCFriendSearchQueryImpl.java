package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCFriendSearchQueryImpl {
    public static final String QUERY_NAME = "OCCFriendSearch";

    @GeneratedGraphQL
    public static final class Builder implements OCCFriendSearchQuery.Builder {
        public boolean isQuerySet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCCFriendSearchResponse> build() {
            Preconditions.checkArgument(this.isQuerySet);
            return C2IN.A00(this.mParams, OCCFriendSearchResponseImpl.class, OCCFriendSearchQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.Builder
        public Builder setAfter(@Nullable String str) {
            this.mParams.A04("after", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.Builder, com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.BuilderForQuery
        public Builder setQuery(String str) {
            this.mParams.A04("query", str);
            this.isQuerySet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isQuerySet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.Builder
        public /* bridge */ /* synthetic */ OCCFriendSearchQuery.Builder setAfter(@Nullable String str) {
            setAfter(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.Builder, com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.BuilderForQuery
        public /* bridge */ /* synthetic */ OCCFriendSearchQuery.Builder setQuery(String str) {
            setQuery(str);
            return this;
        }
    }

    public static OCCFriendSearchQuery.BuilderForQuery create() {
        return new Builder();
    }
}
