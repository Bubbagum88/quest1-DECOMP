package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class RainbowEventData extends C2VD {
    @MethodMeta(constantTypes = "S", constantValues = "context")
    public RainbowEventData setContext(List<SurveyContextData> list) {
        put("context", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "core_event")
    public RainbowEventData setCoreEvent(@TessaCoreEventType String str) {
        put("core_event", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_time")
    public RainbowEventData setDeviceTime(Integer num) {
        put("device_time", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "impression_event")
    public RainbowEventData setImpressionEvent(@TessaEventType String str) {
        put("impression_event", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public /* bridge */ /* synthetic */ C2VD setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "client_mutation_id")
    public RainbowEventData setClientMutationId(String str) {
        GraphQlCallInput.A01(str, this);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "response_id")
    public RainbowEventData setResponseId(@Nullable String str) {
        put("response_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_delivery_channel")
    public RainbowEventData setSurveyDeliveryChannel(@TessaSurveyDeliveryChannelType String str) {
        put("survey_delivery_channel", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_id")
    public RainbowEventData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "survey_rendering_engine")
    public RainbowEventData setSurveyRenderingEngine(@TessaSurveyRenderingEngineType String str) {
        put("survey_rendering_engine", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "ux_mode")
    public RainbowEventData setUxMode(@TessaUXModeType String str) {
        put("ux_mode", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "ux_phase")
    public RainbowEventData setUxPhase(@TessaUXPhaseType String str) {
        put("ux_phase", str);
        return this;
    }

    @Override // kotlin.C2VD
    @MethodMeta(constantTypes = "S", constantValues = "actor_id")
    @Deprecated
    public RainbowEventData setActorId(String str) {
        GraphQlCallInput.A00(str, this);
        return this;
    }
}
