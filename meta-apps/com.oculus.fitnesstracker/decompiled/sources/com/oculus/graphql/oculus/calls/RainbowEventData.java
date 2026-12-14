package com.oculus.graphql.oculus.calls;

import X.AbstractC03320Rl;
import X.C06910gm;
import X.C06920gn;
import java.util.List;

/* loaded from: classes2.dex */
public final class RainbowEventData extends AbstractC03320Rl {
    public RainbowEventData setContext(List list) {
        put("context", list);
        return this;
    }

    public RainbowEventData setCoreEvent(String str) {
        put("core_event", str);
        return this;
    }

    public RainbowEventData setDeviceTime(Integer num) {
        put("device_time", num);
        return this;
    }

    public RainbowEventData setImpressionEvent(String str) {
        put("impression_event", str);
        return this;
    }

    public RainbowEventData setResponseId(String str) {
        put("response_id", str);
        return this;
    }

    public RainbowEventData setSurveyDeliveryChannel(String str) {
        put("survey_delivery_channel", str);
        return this;
    }

    public RainbowEventData setSurveyId(String str) {
        put("survey_id", str);
        return this;
    }

    public RainbowEventData setSurveyRenderingEngine(String str) {
        put("survey_rendering_engine", str);
        return this;
    }

    public RainbowEventData setUxMode(String str) {
        put("ux_mode", str);
        return this;
    }

    public RainbowEventData setUxPhase(String str) {
        put("ux_phase", str);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public /* bridge */ /* synthetic */ AbstractC03320Rl setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }

    public RainbowEventData setClientMutationId(String str) {
        C06910gm.A1J(str, this);
        return this;
    }

    @Override // X.AbstractC03320Rl
    @Deprecated
    public RainbowEventData setActorId(String str) {
        C06920gn.A0p(str, this);
        return this;
    }
}
