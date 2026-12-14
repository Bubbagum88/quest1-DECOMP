package com.oculus.backuptransportservice.telemetry.events;

import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.os.AnalyticsEvent;

/* loaded from: classes.dex */
public abstract class FailedEvent extends Event {
    @Override // com.oculus.backuptransportservice.telemetry.events.Event
    public Builder builder() {
        return new Builder();
    }

    public class Builder extends Event.Builder {
        private String mError;

        public Builder() {
            super();
        }

        public Builder error(String str) {
            this.mError = str;
            return this;
        }

        @Override // com.oculus.backuptransportservice.telemetry.events.Event.Builder
        public Builder result(String str) {
            super.result(str);
            return this;
        }

        @Override // com.oculus.backuptransportservice.telemetry.events.Event.Builder
        public AnalyticsEvent build() {
            AnalyticsEvent build = super.build();
            build.setExtra("error_message", this.mError);
            return build;
        }
    }
}
