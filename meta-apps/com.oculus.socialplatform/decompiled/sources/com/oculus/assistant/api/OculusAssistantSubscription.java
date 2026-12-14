package com.oculus.assistant.api;

import javax.annotation.Nullable;

/* loaded from: classes3.dex */
public class OculusAssistantSubscription {
    public String mMessageType;
    public IOculusAssistantSubscriber mSubscriber;

    @Nullable
    public String mSubscriberKey;

    public OculusAssistantSubscription(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber, @Nullable String str2) {
        this.mMessageType = str;
        this.mSubscriber = iOculusAssistantSubscriber;
        this.mSubscriberKey = str2;
    }

    public String getMessageType() {
        return this.mMessageType;
    }

    public IOculusAssistantSubscriber getSubscriber() {
        return this.mSubscriber;
    }

    public String getSubscriberKey() {
        return this.mSubscriberKey;
    }

    public void setSubscriberKey(String str) {
        this.mSubscriberKey = str;
    }
}
