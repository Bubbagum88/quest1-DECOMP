package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UpdateUserToApplicationNuxFlagsUserData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<AbuseReportDemarcationNuxMutationResponse>, AbuseReportDemarcationNuxMutationResponse>, BuilderForAppID, BuilderForData {
        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation.BuilderForAppID
        Builder setAppID(String str);

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutation.BuilderForData
        Builder setData(UpdateUserToApplicationNuxFlagsUserData updateUserToApplicationNuxFlagsUserData);
    }

    @GeneratedGraphQL
    public interface BuilderForAppID {
        Builder setAppID(String str);
    }

    @GeneratedGraphQL
    public interface BuilderForData {
        BuilderForAppID setData(UpdateUserToApplicationNuxFlagsUserData updateUserToApplicationNuxFlagsUserData);
    }

    public static BuilderForData create() {
        return AbuseReportDemarcationNuxMutationImpl.create();
    }
}
