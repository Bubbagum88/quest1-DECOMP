package com.oculus.assistant.api;

/* loaded from: classes2.dex */
public class OculusAssistantSubscription {
    public String mMessageType;
    public IOculusAssistantSubscriber mSubscriber;
    public String mSubscriberKey;

    public void setSubscriberKey(String str) {
        this.mSubscriberKey = str;
    }

    public OculusAssistantSubscription(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber, String str2) {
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
}
