package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IAudioCaptureServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.IAudioCaptureServiceBinder";

    void onPcmData(Bundle bundle) throws RemoteException;

    public static class Default implements IAudioCaptureServiceBinder {
        @Override // com.oculus.metacam.ipc.IAudioCaptureServiceBinder
        public void onPcmData(Bundle bundle) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IAudioCaptureServiceBinder {
        static final int TRANSACTION_onPcmData = 1;

        public Stub() {
            attachInterface(this, IAudioCaptureServiceBinder.DESCRIPTOR);
        }

        public static IAudioCaptureServiceBinder asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(IAudioCaptureServiceBinder.DESCRIPTOR);
            if (iin != null && (iin instanceof IAudioCaptureServiceBinder)) {
                return (IAudioCaptureServiceBinder) iin;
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
            if (code == 1598968902) {
                reply.writeString(IAudioCaptureServiceBinder.DESCRIPTOR);
                return true;
            }
            if (code == 1) {
                data.enforceInterface(IAudioCaptureServiceBinder.DESCRIPTOR);
                if (data.readInt() != 0) {
                    _arg0 = (Bundle) Bundle.CREATOR.createFromParcel(data);
                } else {
                    _arg0 = null;
                }
                onPcmData(_arg0);
                return true;
            }
            return super.onTransact(code, data, reply, flags);
        }

        private static class Proxy implements IAudioCaptureServiceBinder {
            public static IAudioCaptureServiceBinder sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IAudioCaptureServiceBinder.DESCRIPTOR;
            }

            @Override // com.oculus.metacam.ipc.IAudioCaptureServiceBinder
            public void onPcmData(Bundle bundle) throws RemoteException {
                Parcel _data = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IAudioCaptureServiceBinder.DESCRIPTOR);
                    if (bundle != null) {
                        _data.writeInt(1);
                        bundle.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(1, _data, null, 1);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().onPcmData(bundle);
                    }
                } finally {
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IAudioCaptureServiceBinder impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static IAudioCaptureServiceBinder getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
