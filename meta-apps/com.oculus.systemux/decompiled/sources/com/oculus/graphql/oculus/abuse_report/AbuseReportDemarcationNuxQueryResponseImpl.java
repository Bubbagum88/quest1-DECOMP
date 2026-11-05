package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AbuseReportDemarcationNuxQueryResponseImpl extends MinimalFragmentModel implements AbuseReportDemarcationNuxQueryResponse {
    @DoNotStrip
    public AbuseReportDemarcationNuxQueryResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse
    @Nullable
    public AbuseReportDemarcationNuxQueryResponse.Viewer getViewer() {
        return (AbuseReportDemarcationNuxQueryResponse.Viewer) getTree("viewer", Viewer.class);
    }

    @GeneratedGraphQL
    @ThreadSafe
    public static final class Viewer extends MinimalFragmentModel implements AbuseReportDemarcationNuxQueryResponse.Viewer {
        @DoNotStrip
        public Viewer(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer
        @Nullable
        public AbuseReportDemarcationNuxQueryResponse.Viewer.User getUser() {
            return (AbuseReportDemarcationNuxQueryResponse.Viewer.User) getTree("user", User.class);
        }

        @ThreadSafe
        @GeneratedGraphQL
        public static final class User extends MinimalFragmentModel implements AbuseReportDemarcationNuxQueryResponse.Viewer.User {
            @DoNotStrip
            public User(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.User
            @Nullable
            public String getUserId() {
                return getNullableString("user_id");
            }
        }

        @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer
        @Nullable
        public AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig getAbuseReportConfig() {
            return (AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig) getTree("abuse_report_config", AbuseReportConfig.class);
        }

        @GeneratedGraphQL
        @ThreadSafe
        public static final class AbuseReportConfig extends MinimalFragmentModel implements AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig {
            @DoNotStrip
            public AbuseReportConfig(JSONObject jSONObject) {
                super(jSONObject);
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig
            @Nullable
            public AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig.BrandLogo getBrandLogo() {
                return (AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig.BrandLogo) getTree("brand_logo", BrandLogo.class);
            }

            @ThreadSafe
            @GeneratedGraphQL
            public static final class BrandLogo extends MinimalFragmentModel implements AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig.BrandLogo {
                @DoNotStrip
                public BrandLogo(JSONObject jSONObject) {
                    super(jSONObject);
                }

                @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig.BrandLogo
                @Nullable
                public String getUri() {
                    return getNullableString("uri");
                }
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig
            public boolean hasShowDemarcationNux() {
                return hasFieldValue("show_demarcation_nux");
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig
            public boolean getShowDemarcationNux() {
                return this.mRawModel.optBoolean("show_demarcation_nux");
            }

            @Override // com.oculus.graphql.oculus.abuse_report.AbuseReportDemarcationNuxQueryResponse.Viewer.AbuseReportConfig
            @Nullable
            public String getDemarcationNuxString() {
                return getNullableString("demarcation_nux_string");
            }
        }
    }
}
