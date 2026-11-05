package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCFetchPYMKQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<OCFetchPYMKResponse>, OCFetchPYMKResponse> {
        Builder setAfter(@Nullable String str);

        Builder setFirst(@Nullable Integer num);

        Builder setPurpose(@OCPymkPurpose @Nullable String str);
    }

    public static Builder create() {
        return OCFetchPYMKQueryImpl.create();
    }
}
