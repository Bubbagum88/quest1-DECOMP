package com.oculus.presence.grouping;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IProviderEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.grouping.IProviderEventListener";

    /* loaded from: classes2.dex */
    public static class Default implements IProviderEventListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    /* loaded from: classes2.dex */
    public static abstract class Stub extends Binder implements IProviderEventListener {

        public static class Proxy implements IProviderEventListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IProviderEventListener.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public static IProviderEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IProviderEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IProviderEventListener)) ? new Proxy(iBinder) : (IProviderEventListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IProviderEventListener.DESCRIPTOR);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1598968902) {
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeString(IProviderEventListener.DESCRIPTOR);
            return true;
        }
    }
}
