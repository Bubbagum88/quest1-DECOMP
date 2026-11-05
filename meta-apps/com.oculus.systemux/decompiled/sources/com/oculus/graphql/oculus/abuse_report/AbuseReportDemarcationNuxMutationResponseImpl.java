package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxMutationResponseImpl extends MinimalFragmentModel implements AbuseReportDemarcationNuxMutationResponse {
    @DoNotStrip
    public AbuseReportDemarcationNuxMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse
    @Nullable
    public AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser getUpdateUserToApplicationNuxFlagsUser() {
        return (AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser) getTree("update_user_to_application_nux_flags_user", UpdateUserToApplicationNuxFlagsUser.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class UpdateUserToApplicationNuxFlagsUser extends MinimalFragmentModel implements AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser {
        @DoNotStrip
        public UpdateUserToApplicationNuxFlagsUser(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser
        @Nullable
        public String getClientMutationId() {
            return getNullableString("client_mutation_id");
        }

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser
        @Nullable
        public AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer getViewer() {
            return (AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer) getTree("viewer", Viewer.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class Viewer extends MinimalFragmentModel implements AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer {
            @DoNotStrip
            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer
            @Nullable
            public AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer.AbuseReportConfig getAbuseReportConfig() {
                return (AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer.AbuseReportConfig) getTree("abuse_report_config", AbuseReportConfig.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class AbuseReportConfig extends MinimalFragmentModel implements AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer.AbuseReportConfig {
                @DoNotStrip
                public AbuseReportConfig(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer.AbuseReportConfig
                public boolean hasShowDemarcationNux() {
                    return hasFieldValue("show_demarcation_nux");
                }

                @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxMutationResponse.UpdateUserToApplicationNuxFlagsUser.Viewer.AbuseReportConfig
                public boolean getShowDemarcationNux() {
                    return this.mRawModel.optBoolean("show_demarcation_nux");
                }
            }
        }
    }
}
