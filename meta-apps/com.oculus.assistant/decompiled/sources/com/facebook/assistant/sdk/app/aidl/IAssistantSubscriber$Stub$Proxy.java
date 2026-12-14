package com.facebook.assistant.sdk.app.aidl;

import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes2.dex */
public final class IAssistantSubscriber$Stub$Proxy implements IInterface {
    public IBinder A00;

    public IAssistantSubscriber$Stub$Proxy(IBinder iBinder) {
        this.A00 = iBinder;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
