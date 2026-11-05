package com.oculus.graphql.oculus.survey;

import com.facebook.graphql.minimal.model.MinimalFragmentModel;
import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.survey.SubmitTessaEventMutationResponse;
import com.oculus.socialplatform.provider.contract.SocialPlatformContent;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import org.json.JSONObject;

@ThreadSafe
@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SubmitTessaEventMutationResponseImpl extends MinimalFragmentModel implements SubmitTessaEventMutationResponse {
    @DoNotStrip
    public SubmitTessaEventMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }

    @Override // com.oculus.graphql.oculus.survey.SubmitTessaEventMutationResponse
    @Nullable
    public SubmitTessaEventMutationResponse.RainbowSubmitEvent getRainbowSubmitEvent() {
        return (SubmitTessaEventMutationResponse.RainbowSubmitEvent) getTree("rainbow_submit_event", RainbowSubmitEvent.class);
    }

    @ThreadSafe
    @GeneratedGraphQL
    public static final class RainbowSubmitEvent extends MinimalFragmentModel implements SubmitTessaEventMutationResponse.RainbowSubmitEvent {
        @DoNotStrip
        public RainbowSubmitEvent(JSONObject jSONObject) {
            super(jSONObject);
        }

        @Override // com.oculus.graphql.oculus.survey.SubmitTessaEventMutationResponse.RainbowSubmitEvent
        public boolean hasStatus() {
            return hasFieldValue(SocialPlatformContent.Parties3pApi.Out.STATUS);
        }

        @Override // com.oculus.graphql.oculus.survey.SubmitTessaEventMutationResponse.RainbowSubmitEvent
        public boolean getStatus() {
            return this.mRawModel.optBoolean(SocialPlatformContent.Parties3pApi.Out.STATUS);
        }
    }
}
