package com.oculus.graphql.facebook.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.facebook.calls.FriendsOrdering;
import com.oculus.graphql.facebook.people.OCFetchFBFriendsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCFetchFBFriendsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<OCFetchFBFriendsResponse>, OCFetchFBFriendsResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setHasOculusAccount(@Nullable Boolean bool);

        Builder setOrderby(@FriendsOrdering @Nullable ImmutableList<String> immutableList);
    }

    public static Builder create() {
        return new OCFetchFBFriendsQueryImpl.Builder();
    }
}
