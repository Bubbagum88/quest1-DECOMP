package com.oculus.graphql.oculus.sharing.queries;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class GetDeviceManifestQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<GetDeviceManifestQueryResponse>, GetDeviceManifestQueryResponse> {
    }

    public static Builder create() {
        return GetDeviceManifestQueryImpl.create();
    }
}
