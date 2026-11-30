package com.oculus.assistant.api;

/* loaded from: classes.dex */
public final class OculusAssistantSubscription {
    String mMessageType;
    IOculusAssistantSubscriber mSubscriber;
    String mSubscriberKey = null;

    public OculusAssistantSubscription(String str, IOculusAssistantSubscriber iOculusAssistantSubscriber, String str2) {
        this.mMessageType = str;
        this.mSubscriber = iOculusAssistantSubscriber;
    }
}
