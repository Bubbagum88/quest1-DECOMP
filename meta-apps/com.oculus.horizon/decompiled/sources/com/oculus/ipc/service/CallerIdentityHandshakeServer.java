package com.oculus.ipc.service;

import android.os.Binder;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C003303x;

/* loaded from: classes2.dex */
public class CallerIdentityHandshakeServer {
    public int mCallingUid = -1;

    public class HandshakeBinder extends Binder {
        public HandshakeBinder() {
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            CallerIdentityHandshakeServer callerIdentityHandshakeServer = CallerIdentityHandshakeServer.this;
            if (callerIdentityHandshakeServer.mCallingUid != -1) {
                throw new RemoteException("HandshakeBinder should only receive one transaction!");
            }
            if (i != 1) {
                throw new RemoteException(C003303x.A00(i, "Unexpected code was received: "));
            }
            callerIdentityHandshakeServer.mCallingUid = Binder.getCallingUid();
            return true;
        }
    }
}
