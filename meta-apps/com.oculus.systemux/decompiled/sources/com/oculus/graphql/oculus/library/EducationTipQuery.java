package com.oculus.graphql.oculus.library;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.XOCOCJourneyEducationTipFilter;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EducationTipQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<EducationTipQueryResponse>, EducationTipQueryResponse> {
        Builder setFilter(@Nullable XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter);
    }

    public static Builder create() {
        return EducationTipQueryImpl.create();
    }
}
