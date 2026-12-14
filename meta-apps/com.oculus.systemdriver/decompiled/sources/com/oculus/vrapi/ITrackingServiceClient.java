package com.oculus.vrapi;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ITrackingServiceClient extends IInterface {
    public static final int AUDIT_SECURE_TRACKING_MODE_FLAG = 2;
    public static final String DESCRIPTOR = "com.oculus.vrapi.ITrackingServiceClient";
    public static final int SECURE_TRACKING_MODE_FLAG = 1;

    int getTrackingModeFlags() throws RemoteException;

    void onButtonDown(long j, int i) throws RemoteException;

    void onRemoteConnected(long j) throws RemoteException;

    void onRemoteDisconnected(long j) throws RemoteException;

    public static class Default implements ITrackingServiceClient {
        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onRemoteConnected(long deviceIdentifier) throws RemoteException {
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onRemoteDisconnected(long deviceIdentifier) throws RemoteException {
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public void onButtonDown(long deviceIdentifier, int buttondata) throws RemoteException {
        }

        @Override // com.oculus.vrapi.ITrackingServiceClient
        public int getTrackingModeFlags() throws RemoteException {
            return 0;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITrackingServiceClient {
        static final int TRANSACTION_getTrackingModeFlags = 4;
        static final int TRANSACTION_onButtonDown = 3;
        static final int TRANSACTION_onRemoteConnected = 1;
        static final int TRANSACTION_onRemoteDisconnected = 2;

        public Stub() {
            attachInterface(this, ITrackingServiceClient.DESCRIPTOR);
        }

        public static ITrackingServiceClient asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(ITrackingServiceClient.DESCRIPTOR);
            if (iin != null && (iin instanceof ITrackingServiceClient)) {
                return (ITrackingServiceClient) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int code, Parcel data, Parcel reply, int flags) throws RemoteException {
            if (code == 1598968902) {
                reply.writeString(ITrackingServiceClient.DESCRIPTOR);
                return true;
            }
            if (code == 1) {
                data.enforceInterface(ITrackingServiceClient.DESCRIPTOR);
                long _arg0 = data.readLong();
                onRemoteConnected(_arg0);
                reply.writeNoException();
                return true;
            }
            if (code == 2) {
                data.enforceInterface(ITrackingServiceClient.DESCRIPTOR);
                long _arg02 = data.readLong();
                onRemoteDisconnected(_arg02);
                reply.writeNoException();
                return true;
            }
            if (code == 3) {
                data.enforceInterface(ITrackingServiceClient.DESCRIPTOR);
                long _arg03 = data.readLong();
                int _arg1 = data.readInt();
                onButtonDown(_arg03, _arg1);
                return true;
            }
            if (code == 4) {
                data.enforceInterface(ITrackingServiceClient.DESCRIPTOR);
                int _result = getTrackingModeFlags();
                reply.writeNoException();
                reply.writeInt(_result);
                return true;
            }
            return super.onTransact(code, data, reply, flags);
        }

        private static class Proxy implements ITrackingServiceClient {
            public static ITrackingServiceClient sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITrackingServiceClient.DESCRIPTOR;
            }

            @Override // com.oculus.vrapi.ITrackingServiceClient
            public void onRemoteConnected(long deviceIdentifier) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingServiceClient.DESCRIPTOR);
                    _data.writeLong(deviceIdentifier);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onRemoteConnected(deviceIdentifier);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingServiceClient
            public void onRemoteDisconnected(long deviceIdentifier) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingServiceClient.DESCRIPTOR);
                    _data.writeLong(deviceIdentifier);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onRemoteDisconnected(deviceIdentifier);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingServiceClient
            public void onButtonDown(long deviceIdentifier, int buttondata) throws RemoteException {
                Parcel _data = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingServiceClient.DESCRIPTOR);
                    _data.writeLong(deviceIdentifier);
                    _data.writeInt(buttondata);
                    boolean _status = this.mRemote.transact(3, _data, null, 1);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onButtonDown(deviceIdentifier, buttondata);
                    }
                } finally {
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingServiceClient
            public int getTrackingModeFlags() throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingServiceClient.DESCRIPTOR);
                    boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTrackingModeFlags();
                    }
                    _reply.readException();
                    int _result = _reply.readInt();
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITrackingServiceClient impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static ITrackingServiceClient getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
