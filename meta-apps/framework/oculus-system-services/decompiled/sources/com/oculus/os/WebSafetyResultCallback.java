package com.oculus.os;

import android.os.RemoteException;
import oculus.internal.websafety.IWebSafetyResultCallback;

/* loaded from: classes.dex */
public abstract class WebSafetyResultCallback extends IWebSafetyResultCallback.Stub {
    @Override // oculus.internal.websafety.IWebSafetyResultCallback
    public abstract void onError() throws RemoteException;

    @Override // oculus.internal.websafety.IWebSafetyResultCallback
    public abstract void onResult(WebSafetyResult webSafetyResult) throws RemoteException;
}
