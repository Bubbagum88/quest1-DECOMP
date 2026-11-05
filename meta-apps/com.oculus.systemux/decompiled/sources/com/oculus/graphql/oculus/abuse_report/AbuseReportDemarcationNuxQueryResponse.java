package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AbuseReportDemarcationNuxQueryResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface Viewer {

        @GeneratedGraphQL
        @ThreadSafe
        public interface AbuseReportConfig {

            @ThreadSafe
            @GeneratedGraphQL
            public interface BrandLogo {
                @Nullable
                String getUri();
            }

            @Nullable
            BrandLogo getBrandLogo();

            @Nullable
            String getDemarcationNuxString();

            boolean getShowDemarcationNux();

            boolean hasShowDemarcationNux();
        }

        @ThreadSafe
        @GeneratedGraphQL
        public interface User {
            @Nullable
            String getUserId();
        }

        @Nullable
        AbuseReportConfig getAbuseReportConfig();

        @Nullable
        User getUser();
    }

    @Nullable
    Viewer getViewer();
}
