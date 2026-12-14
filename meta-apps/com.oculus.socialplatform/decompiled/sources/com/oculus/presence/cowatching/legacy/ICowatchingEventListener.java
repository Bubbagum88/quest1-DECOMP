package com.oculus.presence.cowatching.legacy;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.C1Gd;

/* loaded from: classes3.dex */
public interface ICowatchingEventListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.cowatching.legacy.ICowatchingEventListener";

    public static class Default implements ICowatchingEventListener {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.cowatching.legacy.ICowatchingEventListener
        public void onCasterChanged() throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements ICowatchingEventListener {
        public static final int TRANSACTION_onCasterChanged = 1;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICowatchingEventListener.DESCRIPTOR);
                    if (i == 1) {
                        onCasterChanged();
                        return true;
                    }
                } else if (i == 1598968902) {
                    parcel2.writeString(ICowatchingEventListener.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICowatchingEventListener {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICowatchingEventListener.DESCRIPTOR;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.cowatching.legacy.ICowatchingEventListener
            public void onCasterChanged() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ICowatchingEventListener.DESCRIPTOR);
                    C1Gd.A17(this.mRemote, obtain);
                } finally {
                    obtain.recycle();
                }
            }
        }

        public static ICowatchingEventListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ICowatchingEventListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ICowatchingEventListener)) ? new Proxy(iBinder) : (ICowatchingEventListener) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICowatchingEventListener.DESCRIPTOR);
        }
    }

    void onCasterChanged() throws RemoteException;
}
