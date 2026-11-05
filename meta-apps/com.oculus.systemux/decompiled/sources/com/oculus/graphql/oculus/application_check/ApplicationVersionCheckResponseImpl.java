package com.oculus.graphql.oculus.application_check;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ApplicationVersionCheckResponseImpl extends MinimalFragmentModel implements ApplicationVersionCheckResponse {
    @DoNotStrip
    public ApplicationVersionCheckResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse
    @Nullable
    public ApplicationVersionCheckResponse.ApplicationVersionCheck getApplicationVersionCheck() {
        return (ApplicationVersionCheckResponse.ApplicationVersionCheck) getTree("application_version_check", ApplicationVersionCheck.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class ApplicationVersionCheck extends MinimalFragmentModel implements ApplicationVersionCheckResponse.ApplicationVersionCheck {
        @DoNotStrip
        public ApplicationVersionCheck(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse.ApplicationVersionCheck
        public boolean hasErrors() {
            return hasFieldValue("errors");
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse.ApplicationVersionCheck
        public boolean getErrors() {
            return this.mRawModel.optBoolean("errors");
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse.ApplicationVersionCheck
        @Nullable
        public String getBannerMessage() {
            return getNullableString("banner_message");
        }

        @Override // com.oculus.graphql.oculus.application_check.ApplicationVersionCheckResponse.ApplicationVersionCheck
        @Nullable
        public String getExplanationMessage() {
            return getNullableString("explanation_message");
        }
    }
}
