package com.oculus.graphql.oculus.privacy;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.AppGroupingRestriction;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class RestrictedAppsQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<RestrictedAppsResponse>, RestrictedAppsResponse>, BuilderForRestrictions {
        Builder setCountPerPage(@Nullable Integer num);

        Builder setCursor(@Nullable String str);

        @Override // com.oculus.graphql.oculus.privacy.RestrictedAppsQuery.BuilderForRestrictions
        Builder setRestrictions(@AppGroupingRestriction ImmutableList<String> immutableList);
    }

    @GeneratedGraphQL
    public interface BuilderForRestrictions {
        Builder setRestrictions(@AppGroupingRestriction ImmutableList<String> immutableList);
    }

    public static BuilderForRestrictions create() {
        return RestrictedAppsQueryImpl.create();
    }
}
