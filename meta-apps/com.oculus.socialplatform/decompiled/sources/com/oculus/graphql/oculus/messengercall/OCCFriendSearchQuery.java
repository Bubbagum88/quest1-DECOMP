package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.messengercall.OCCFriendSearchQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCFriendSearchQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForQuery, C4ns<C2CT<OCCFriendSearchResponse>, OCCFriendSearchResponse> {
        Builder setAfter(@Nullable String str);

        @Override // com.oculus.graphql.oculus.messengercall.OCCFriendSearchQuery.BuilderForQuery
        Builder setQuery(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForQuery {
        Builder setQuery(String str);
    }

    public static BuilderForQuery create() {
        return new OCCFriendSearchQueryImpl.Builder();
    }
}
