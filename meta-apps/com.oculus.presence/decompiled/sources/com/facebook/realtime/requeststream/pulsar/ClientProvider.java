package com.facebook.realtime.requeststream.pulsar;

import com.facebook.realtime.requeststream.api.BaseRequestStreamClient;

/* loaded from: classes2.dex */
public class ClientProvider {
    public final BaseRequestStreamClient mDGWRequestStreamClient;
    public final BaseRequestStreamClient mMQTTRequestStreamClient;

    private BaseRequestStreamClient getDGWRequestStreamClient() {
        return this.mDGWRequestStreamClient;
    }

    private BaseRequestStreamClient getMQTTRequestStreamClient() {
        return this.mMQTTRequestStreamClient;
    }

    public ClientProvider(BaseRequestStreamClient baseRequestStreamClient, BaseRequestStreamClient baseRequestStreamClient2) {
        this.mMQTTRequestStreamClient = baseRequestStreamClient;
        this.mDGWRequestStreamClient = baseRequestStreamClient2;
    }
}
