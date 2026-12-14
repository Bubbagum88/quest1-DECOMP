package com.oculus.aidl;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface OVRMediaServiceInterface extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.OVRMediaServiceInterface";

    Bundle sendCommandToMediaService(Bundle bundle) throws RemoteException;

    Bundle sendLivestreamingRawPCMData(Bundle bundle) throws RemoteException;

    public static class Default implements OVRMediaServiceInterface {
        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendLivestreamingRawPCMData(Bundle stdArgs) throws RemoteException {
            return null;
        }

        @Override // com.oculus.aidl.OVRMediaServiceInterface
        public Bundle sendCommandToMediaService(Bundle stdArgs) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements OVRMediaServiceInterface {
        static final int TRANSACTION_sendCommandToMediaService = 2;
        static final int TRANSACTION_sendLivestreamingRawPCMData = 1;

        public Stub() {
            attachInterface(this, OVRMediaServiceInterface.DESCRIPTOR);
        }

        public static OVRMediaServiceInterface asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(OVRMediaServiceInterface.DESCRIPTOR);
            if (iin != null && (iin instanceof OVRMediaServiceInterface)) {
                return (OVRMediaServiceInterface) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int code, Parcel data, Parcel reply, int flags) throws RemoteException {
            Bundle _arg0;
            Bundle _arg02;
            if (code != 1598968902) {
                if (code == 1) {
                    data.enforceInterface(OVRMediaServiceInterface.DESCRIPTOR);
                    if (data.readInt() != 0) {
                        _arg0 = (Bundle) Bundle.CREATOR.createFromParcel(data);
                    } else {
                        _arg0 = null;
                    }
                    Bundle _result = sendLivestreamingRawPCMData(_arg0);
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
                    data.enforceInterface(OVRMediaServiceInterface.DESCRIPTOR);
                    if (data.readInt() != 0) {
                        _arg02 = (Bundle) Bundle.CREATOR.createFromParcel(data);
                    } else {
                        _arg02 = null;
                    }
                    Bundle _result2 = sendCommandToMediaService(_arg02);
                    reply.writeNoException();
                    if (_result2 != null) {
                        reply.writeInt(1);
                        _result2.writeToParcel(reply, 1);
                    } else {
                        reply.writeInt(0);
                    }
                    return true;
                }
                return super.onTransact(code, data, reply, flags);
            }
            reply.writeString(OVRMediaServiceInterface.DESCRIPTOR);
            return true;
        }

        private static class Proxy implements OVRMediaServiceInterface {
            public static OVRMediaServiceInterface sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return OVRMediaServiceInterface.DESCRIPTOR;
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendLivestreamingRawPCMData(Bundle stdArgs) throws RemoteException {
                Bundle _result;
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    if (stdArgs != null) {
                        _data.writeInt(1);
                        stdArgs.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().sendLivestreamingRawPCMData(stdArgs);
                    }
                    _reply.readException();
                    if (_reply.readInt() != 0) {
                        _result = (Bundle) Bundle.CREATOR.createFromParcel(_reply);
                    } else {
                        _result = null;
                    }
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.aidl.OVRMediaServiceInterface
            public Bundle sendCommandToMediaService(Bundle stdArgs) throws RemoteException {
                Bundle _result;
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(OVRMediaServiceInterface.DESCRIPTOR);
                    if (stdArgs != null) {
                        _data.writeInt(1);
                        stdArgs.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().sendCommandToMediaService(stdArgs);
                    }
                    _reply.readException();
                    if (_reply.readInt() != 0) {
                        _result = (Bundle) Bundle.CREATOR.createFromParcel(_reply);
                    } else {
                        _result = null;
                    }
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(OVRMediaServiceInterface impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static OVRMediaServiceInterface getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
