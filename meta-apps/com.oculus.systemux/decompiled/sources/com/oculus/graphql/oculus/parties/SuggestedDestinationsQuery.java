package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SuggestedDestinationsQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<SuggestedDestinationsResponse>, SuggestedDestinationsResponse> {
        Builder setDeviceSerial(@Nullable String str);

        Builder setIncludeHome(@Nullable Boolean bool);
    }

    public static Builder create() {
        return SuggestedDestinationsQueryImpl.create();
    }
}
