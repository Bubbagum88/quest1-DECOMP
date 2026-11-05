package com.oculus.graphql.oculus.identity_management.integrity;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class IntegrityResourcesRestrictedLaunchQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<IntegrityResourcesRestrictedLaunchQueryResponse>, IntegrityResourcesRestrictedLaunchQueryResponse> {
        Builder setAppDisplayName(@Nullable String str);
    }

    public static Builder create() {
        return IntegrityResourcesRestrictedLaunchQueryImpl.create();
    }
}
