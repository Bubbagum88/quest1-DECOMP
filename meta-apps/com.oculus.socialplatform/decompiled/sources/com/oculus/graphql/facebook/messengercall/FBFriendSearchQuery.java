package com.oculus.graphql.facebook.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.messengercall.FBFriendSearchQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FBFriendSearchQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQuery, C4ns<C2CT<FBFriendSearchResponse>, FBFriendSearchResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.facebook.messengercall.FBFriendSearchQuery.BuilderForQuery
        Builder setQuery(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForQuery {
        Builder setQuery(String str);
    }

    public static BuilderForQuery create() {
        return new FBFriendSearchQueryImpl.Builder();
    }
}
