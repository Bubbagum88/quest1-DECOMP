package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IMobileConfigSubscribeCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback";

    void onMobileConfigSubscribeFailure(String str) throws RemoteException;

    void onMobileConfigSubscribeSuccess() throws RemoteException;

    public static class Default implements IMobileConfigSubscribeCallback {
        @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
        public void onMobileConfigSubscribeSuccess() throws RemoteException {
        }

        @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
        public void onMobileConfigSubscribeFailure(String error) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMobileConfigSubscribeCallback {
        static final int TRANSACTION_onMobileConfigSubscribeFailure = 2;
        static final int TRANSACTION_onMobileConfigSubscribeSuccess = 1;

        public Stub() {
            attachInterface(this, IMobileConfigSubscribeCallback.DESCRIPTOR);
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
            if (iin != null && (iin instanceof IMobileConfigSubscribeCallback)) {
                return (IMobileConfigSubscribeCallback) iin;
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
                reply.writeString(IMobileConfigSubscribeCallback.DESCRIPTOR);
                return true;
            }
            if (code == 1) {
                data.enforceInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
                onMobileConfigSubscribeSuccess();
                reply.writeNoException();
                return true;
            }
            if (code == 2) {
                data.enforceInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
                String _arg0 = data.readString();
                onMobileConfigSubscribeFailure(_arg0);
                reply.writeNoException();
                return true;
            }
            return super.onTransact(code, data, reply, flags);
        }

        private static class Proxy implements IMobileConfigSubscribeCallback {
            public static IMobileConfigSubscribeCallback sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IMobileConfigSubscribeCallback.DESCRIPTOR;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public void onMobileConfigSubscribeSuccess() throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onMobileConfigSubscribeSuccess();
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback
            public void onMobileConfigSubscribeFailure(String error) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IMobileConfigSubscribeCallback.DESCRIPTOR);
                    _data.writeString(error);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onMobileConfigSubscribeFailure(error);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMobileConfigSubscribeCallback impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static IMobileConfigSubscribeCallback getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
