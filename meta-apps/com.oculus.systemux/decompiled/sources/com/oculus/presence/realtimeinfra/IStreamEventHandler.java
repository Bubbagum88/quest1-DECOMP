package com.oculus.presence.realtimeinfra;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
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

    void onData(byte[] bArr) throws RemoteException;

    void onFlowStatus(int i) throws RemoteException;

    void onLog(String str) throws RemoteException;

    void onTermination(String str, boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements IStreamEventHandler {
        static final int TRANSACTION_onData = 1;
        static final int TRANSACTION_onFlowStatus = 2;
        static final int TRANSACTION_onLog = 3;
        static final int TRANSACTION_onTermination = 4;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IStreamEventHandler.DESCRIPTOR);
        }

        public static IStreamEventHandler asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IStreamEventHandler.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IStreamEventHandler)) {
                return (IStreamEventHandler) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IStreamEventHandler.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                onData(parcel.createByteArray());
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                onFlowStatus(parcel.readInt());
                parcel2.writeNoException();
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                onLog(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(IStreamEventHandler.DESCRIPTOR);
                onTermination(parcel.readString(), parcel.readInt() != 0);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IStreamEventHandler {
            public static IStreamEventHandler sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IStreamEventHandler.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onData(byte[] bArr) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    parcelObtain.writeByteArray(bArr);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onData(bArr);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onFlowStatus(int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onFlowStatus(i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onLog(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onLog(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.presence.realtimeinfra.IStreamEventHandler
            public void onTermination(String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IStreamEventHandler.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onTermination(str, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IStreamEventHandler iStreamEventHandler) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iStreamEventHandler == null) {
                return false;
            }
            Proxy.sDefaultImpl = iStreamEventHandler;
            return true;
        }

        public static IStreamEventHandler getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
