package com.oculus.presence.realtimeinfra;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public interface IStreamEventHandler extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.presence.realtimeinfra.IStreamEventHandler";

    public static class Default implements IStreamEventHandler {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public void onData(byte[] bArr) throws RemoteException {
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public void onFlowStatus(int i) throws RemoteException {
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public void onLog(String str) throws RemoteException {
        }

        @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
        public void onTermination(String str, boolean z) throws RemoteException {
        }
    }

    public static abstract class Stub extends Binder implements IStreamEventHandler {
        public static final int TRANSACTION_onData = 1;
        public static final int TRANSACTION_onFlowStatus = 2;
        public static final int TRANSACTION_onLog = 3;
        public static final int TRANSACTION_onTermination = 4;

        public static class Proxy implements IStreamEventHandler {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IStreamEventHandler.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onData(byte[] bArr) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeByteArray(bArr);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onFlowStatus(int i) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeInt(i);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onLog(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onTermination(String str, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(4, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                    if (i == 1) {
                        onData(parcel.createByteArray());
                    } else if (i == 2) {
                        onFlowStatus(parcel.readInt());
                    } else if (i == 3) {
                        onLog(parcel.readString());
                    } else if (i == 4) {
                        onTermination(parcel.readString(), AnonymousClass001.A1O(parcel.readInt()));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(IStreamEventHandler.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static IStreamEventHandler asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IStreamEventHandler.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IStreamEventHandler)) ? new Proxy(iBinder) : (IStreamEventHandler) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IStreamEventHandler.DESCRIPTOR);
        }
    }

    void onData(byte[] bArr) throws RemoteException;

    void onFlowStatus(int i) throws RemoteException;

    void onLog(String str) throws RemoteException;

    void onTermination(String str, boolean z) throws RemoteException;
}
