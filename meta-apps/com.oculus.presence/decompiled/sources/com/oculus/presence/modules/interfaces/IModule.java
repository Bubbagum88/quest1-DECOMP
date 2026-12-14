package com.oculus.presence.modules.interfaces;

/* loaded from: classes2.dex */
public interface IModule {

    public interface IStatusListener {
        void A4c(Status status);
    }

    public enum Status {
        READY,
        NOT_READY
    }

    void subscribeToStatus(IStatusListener iStatusListener);
}
