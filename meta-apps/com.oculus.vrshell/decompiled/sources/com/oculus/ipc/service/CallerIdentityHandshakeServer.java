package com.oculus.ipc.service;

import android.os.Binder;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public final class CallerIdentityHandshakeServer {
    public int mCallingUid = -1;

    public class HandshakeBinder extends Binder {
        private HandshakeBinder() {
        }

        public /* synthetic */ HandshakeBinder(CallerIdentityHandshakeServer callerIdentityHandshakeServer, byte b) {
            this();
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (CallerIdentityHandshakeServer.this.mCallingUid != -1) {
                throw new RemoteException("HandshakeBinder should only receive one transaction!");
            }
            if (i == 1) {
                CallerIdentityHandshakeServer.this.mCallingUid = Binder.getCallingUid();
                return true;
            }
            throw new RemoteException("Unexpected code was received: " + i);
        }
    }
}
