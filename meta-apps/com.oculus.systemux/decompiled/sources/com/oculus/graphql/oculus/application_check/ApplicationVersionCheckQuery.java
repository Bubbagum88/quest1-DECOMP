package com.oculus.graphql.oculus.application_check;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckAppVersion;
import com.oculus.graphql.oculus.calls.OCApplicationVersionCheckOSVersion;
import javax.annotation.Nullable;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationVersionCheckQuery {

    @GeneratedGraphQL
    public interface Builder extends IGraphQLRequestBuilder<IGraphQLRequest<ApplicationVersionCheckResponse>, ApplicationVersionCheckResponse>, BuilderForOsVersion {
        Builder setAppVersions(@Nullable ImmutableList<OCApplicationVersionCheckAppVersion> immutableList);

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckQuery.BuilderForOsVersion
        Builder setOsVersion(OCApplicationVersionCheckOSVersion oCApplicationVersionCheckOSVersion);
    }

    @GeneratedGraphQL
    public interface BuilderForOsVersion {
        Builder setOsVersion(OCApplicationVersionCheckOSVersion oCApplicationVersionCheckOSVersion);
    }

    public static BuilderForOsVersion create() {
        return ApplicationVersionCheckQueryImpl.create();
    }
}
