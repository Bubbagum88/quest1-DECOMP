package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<AbuseReportDemarcationNuxQueryResponse>, AbuseReportDemarcationNuxQueryResponse>, BuilderForAppID {
        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQuery.BuilderForAppID
        Builder setAppID(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForAppID {
        Builder setAppID(String str);
    }

    public static BuilderForAppID create() {
        return AbuseReportDemarcationNuxQueryImpl.create();
    }
}
