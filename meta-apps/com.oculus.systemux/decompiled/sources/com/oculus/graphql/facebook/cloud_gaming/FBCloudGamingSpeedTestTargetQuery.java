package com.oculus.graphql.facebook.cloud_gaming;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBCloudGamingSpeedTestTargetQuery {

    @GeneratedGraphQL
    /* loaded from: classes.dex */
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<FBCloudGamingSpeedTestTargetResponse>, FBCloudGamingSpeedTestTargetResponse> {
    }

    public static Builder create() {
        return FBCloudGamingSpeedTestTargetQueryImpl.create();
    }
}
