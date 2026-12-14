package com.oculus.vrapi;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import com.oculus.vrapi.ITrackingServiceClient;

/* loaded from: classes.dex */
public interface ITrackingService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrapi.ITrackingService";

    ParcelFileDescriptor getSharedMemoryFileDescriptor(ITrackingServiceClient iTrackingServiceClient) throws RemoteException;

    ParcelFileDescriptor getTrackingSocketFileDescriptor() throws RemoteException;

    void registerClient(ITrackingServiceClient iTrackingServiceClient) throws RemoteException;

    void sendSignal(int i) throws RemoteException;

    void unregisterClient(ITrackingServiceClient iTrackingServiceClient) throws RemoteException;

    public static class Default implements ITrackingService {
        @Override // com.oculus.vrapi.ITrackingService
        public ParcelFileDescriptor getSharedMemoryFileDescriptor(ITrackingServiceClient cb) throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrapi.ITrackingService
        public ParcelFileDescriptor getTrackingSocketFileDescriptor() throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrapi.ITrackingService
        public void sendSignal(int signal) throws RemoteException {
        }

        @Override // com.oculus.vrapi.ITrackingService
        public void registerClient(ITrackingServiceClient cb) throws RemoteException {
        }

        @Override // com.oculus.vrapi.ITrackingService
        public void unregisterClient(ITrackingServiceClient cb) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ITrackingService {
        static final int TRANSACTION_getSharedMemoryFileDescriptor = 1;
        static final int TRANSACTION_getTrackingSocketFileDescriptor = 2;
        static final int TRANSACTION_registerClient = 4;
        static final int TRANSACTION_sendSignal = 3;
        static final int TRANSACTION_unregisterClient = 5;

        public Stub() {
            attachInterface(this, ITrackingService.DESCRIPTOR);
        }

        public static ITrackingService asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(ITrackingService.DESCRIPTOR);
            if (iin != null && (iin instanceof ITrackingService)) {
                return (ITrackingService) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int code, Parcel data, Parcel reply, int flags) throws RemoteException {
            if (code != 1598968902) {
                if (code == 1) {
                    data.enforceInterface(ITrackingService.DESCRIPTOR);
                    ITrackingServiceClient _arg0 = ITrackingServiceClient.Stub.asInterface(data.readStrongBinder());
                    ParcelFileDescriptor _result = getSharedMemoryFileDescriptor(_arg0);
                    reply.writeNoException();
                    if (_result != null) {
                        reply.writeInt(1);
                        _result.writeToParcel(reply, 1);
                    } else {
                        reply.writeInt(0);
                    }
                    return true;
                }
                if (code == 2) {
                    data.enforceInterface(ITrackingService.DESCRIPTOR);
                    ParcelFileDescriptor _result2 = getTrackingSocketFileDescriptor();
                    reply.writeNoException();
                    if (_result2 != null) {
                        reply.writeInt(1);
                        _result2.writeToParcel(reply, 1);
                    } else {
                        reply.writeInt(0);
                    }
                    return true;
                }
                if (code == 3) {
                    data.enforceInterface(ITrackingService.DESCRIPTOR);
                    int _arg02 = data.readInt();
                    sendSignal(_arg02);
                    return true;
                }
                if (code == 4) {
                    data.enforceInterface(ITrackingService.DESCRIPTOR);
                    ITrackingServiceClient _arg03 = ITrackingServiceClient.Stub.asInterface(data.readStrongBinder());
                    registerClient(_arg03);
                    reply.writeNoException();
                    return true;
                }
                if (code == 5) {
                    data.enforceInterface(ITrackingService.DESCRIPTOR);
                    ITrackingServiceClient _arg04 = ITrackingServiceClient.Stub.asInterface(data.readStrongBinder());
                    unregisterClient(_arg04);
                    reply.writeNoException();
                    return true;
                }
                return super.onTransact(code, data, reply, flags);
            }
            reply.writeString(ITrackingService.DESCRIPTOR);
            return true;
        }

        private static class Proxy implements ITrackingService {
            public static ITrackingService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ITrackingService.DESCRIPTOR;
            }

            @Override // com.oculus.vrapi.ITrackingService
            public ParcelFileDescriptor getSharedMemoryFileDescriptor(ITrackingServiceClient cb) throws RemoteException {
                ParcelFileDescriptor _result;
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingService.DESCRIPTOR);
                    _data.writeStrongBinder(cb != null ? cb.asBinder() : null);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getSharedMemoryFileDescriptor(cb);
                    }
                    _reply.readException();
                    if (_reply.readInt() != 0) {
                        _result = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(_reply);
                    } else {
                        _result = null;
                    }
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingService
            public ParcelFileDescriptor getTrackingSocketFileDescriptor() throws RemoteException {
                ParcelFileDescriptor _result;
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingService.DESCRIPTOR);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getTrackingSocketFileDescriptor();
                    }
                    _reply.readException();
                    if (_reply.readInt() != 0) {
                        _result = (ParcelFileDescriptor) ParcelFileDescriptor.CREATOR.createFromParcel(_reply);
                    } else {
                        _result = null;
                    }
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingService
            public void sendSignal(int signal) throws RemoteException {
                Parcel _data = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingService.DESCRIPTOR);
                    _data.writeInt(signal);
                    boolean _status = this.mRemote.transact(3, _data, null, 1);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sendSignal(signal);
                    }
                } finally {
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingService
            public void registerClient(ITrackingServiceClient cb) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingService.DESCRIPTOR);
                    _data.writeStrongBinder(cb != null ? cb.asBinder() : null);
                    boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().registerClient(cb);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrapi.ITrackingService
            public void unregisterClient(ITrackingServiceClient cb) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(ITrackingService.DESCRIPTOR);
                    _data.writeStrongBinder(cb != null ? cb.asBinder() : null);
                    boolean _status = this.mRemote.transact(5, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().unregisterClient(cb);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ITrackingService impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static ITrackingService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
