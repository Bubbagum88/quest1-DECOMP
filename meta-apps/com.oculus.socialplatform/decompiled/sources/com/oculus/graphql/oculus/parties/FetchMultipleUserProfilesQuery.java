package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQueryImpl;
import javax.annotation.Nullable;
import kotlin.C2CT;
import kotlin.C4ns;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FetchMultipleUserProfilesQuery {

    @GeneratedGraphQL
    public interface Builder extends BuilderForIds, C4ns<C2CT<FetchMultipleUserProfilesQueryResponse>, FetchMultipleUserProfilesQueryResponse> {
        Builder setFirst(@Nullable Integer num);

        @Override // com.oculus.graphql.oculus.parties.FetchMultipleUserProfilesQuery.BuilderForIds
        Builder setIds(ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForIds {
        Builder setIds(ImmutableList<String> immutableList);
    }

    public static BuilderForIds create() {
        return new FetchMultipleUserProfilesQueryImpl.Builder();
    }
}
