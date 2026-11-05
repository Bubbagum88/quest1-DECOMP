package com.oculus.graphql.oculus.library;

import com.facebook.graphql.minimal.request.MinimalGraphQLRequest;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.GraphQLQueryParams;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.XOCOCJourneyEducationTipFilter;
import com.oculus.graphql.oculus.library.EducationTipQuery;
import com.oculus.panelapp.library.utils.LibraryLogger;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class EducationTipQueryImpl {
    public static final String QUERY_NAME = "EducationTipQuery";

    public static Builder create() {
        return new Builder();
    }

    @GeneratedGraphQL
    public static final class Builder implements EducationTipQuery.Builder {
        private GraphQLQueryParams mParams;

        @Override // com.oculus.graphql.oculus.library.EducationTipQuery.Builder
        public Builder setFilter(@Nullable XOCOCJourneyEducationTipFilter xOCOCJourneyEducationTipFilter) {
            this.mParams.put(LibraryLogger.DROPDOWN_FILTER, xOCOCJourneyEducationTipFilter);
            return this;
        }

        @Override // com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder
        public MinimalGraphQLRequest<EducationTipQueryResponse> build() {
            return new MinimalGraphQLRequest<>(EducationTipQueryImpl.QUERY_NAME, this.mParams, EducationTipQueryResponseImpl.class);
        }

        private Builder() {
            this.mParams = new GraphQLQueryParams();
        }
    }
}
