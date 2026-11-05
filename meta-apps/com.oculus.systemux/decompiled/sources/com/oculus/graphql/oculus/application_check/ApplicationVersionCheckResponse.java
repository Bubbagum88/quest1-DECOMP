package com.oculus.graphql.oculus.application_check;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface ApplicationVersionCheckResponse {

    @ThreadSafe
    @GeneratedGraphQL
    public interface ApplicationVersionCheck {
        @Nullable
        String getBannerMessage();

        boolean getErrors();

        @Nullable
        String getExplanationMessage();

        boolean hasErrors();
    }

    @Nullable
    ApplicationVersionCheck getApplicationVersionCheck();
}
