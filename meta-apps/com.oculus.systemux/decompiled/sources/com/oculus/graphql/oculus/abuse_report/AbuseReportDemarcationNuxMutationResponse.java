package com.oculus.graphql.oculus.abuse_report;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface AbuseReportDemarcationNuxMutationResponse {

    @GeneratedGraphQL
    @ThreadSafe
    public interface UpdateUserToApplicationNuxFlagsUser {

        @GeneratedGraphQL
        @ThreadSafe
        public interface Viewer {

            @ThreadSafe
            @GeneratedGraphQL
            public interface AbuseReportConfig {
                boolean getShowDemarcationNux();

                boolean hasShowDemarcationNux();
            }

            @Nullable
            AbuseReportConfig getAbuseReportConfig();
        }

        @Nullable
        String getClientMutationId();

        @Nullable
        Viewer getViewer();
    }

    @Nullable
    UpdateUserToApplicationNuxFlagsUser getUpdateUserToApplicationNuxFlagsUser();
}
