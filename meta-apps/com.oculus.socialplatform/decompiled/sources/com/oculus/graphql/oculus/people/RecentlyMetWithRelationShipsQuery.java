package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.people.RecentlyMetWithRelationShipsQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class RecentlyMetWithRelationShipsQuery {

    @GeneratedGraphQL
    public interface Builder extends C4ns<C2CT<RecentlyMetWithRelationShipsQueryResponse>, RecentlyMetWithRelationShipsQueryResponse> {
        Builder setFirst(@Nullable Integer num);
    }

    public static Builder create() {
        return new RecentlyMetWithRelationShipsQueryImpl.Builder();
    }
}
