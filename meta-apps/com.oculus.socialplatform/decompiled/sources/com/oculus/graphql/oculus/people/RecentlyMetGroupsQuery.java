package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.people.RecentlyMetGroupsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RecentlyMetGroupsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<RecentlyMetGroupsQueryResponse>, RecentlyMetGroupsQueryResponse> {
        Builder setAppId(@Nullable ImmutableList<String> immutableList);

        Builder setFirst(@Nullable Integer num);

        Builder setMaxPeers(@Nullable Integer num);
    }

    public static Builder create() {
        return new RecentlyMetGroupsQueryImpl.Builder();
    }
}
