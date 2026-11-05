package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface ICaptureServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ICaptureServiceBinder";

    public static class Default implements ICaptureServiceBinder {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public void broadcastCaptureState() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public boolean isCapturing() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public boolean startAbuseCapture(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public boolean startCapturingToDisk(boolean z, String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public boolean stopCapturing() throws RemoteException {
            return false;
        }
    }

    void broadcastCaptureState() throws RemoteException;

    boolean isCapturing() throws RemoteException;

    boolean startAbuseCapture(String str) throws RemoteException;

    boolean startCapturingToDisk(boolean z, String str) throws RemoteException;

    boolean stopCapturing() throws RemoteException;

    public static abstract class Stub extends Binder implements ICaptureServiceBinder {
        static final int TRANSACTION_broadcastCaptureState = 4;
        static final int TRANSACTION_isCapturing = 1;
        static final int TRANSACTION_startAbuseCapture = 5;
        static final int TRANSACTION_startCapturingToDisk = 2;
        static final int TRANSACTION_stopCapturing = 3;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ICaptureServiceBinder.DESCRIPTOR);
        }

        public static ICaptureServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICaptureServiceBinder.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ICaptureServiceBinder)) {
                return (ICaptureServiceBinder) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ICaptureServiceBinder.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                boolean zIsCapturing = isCapturing();
                parcel2.writeNoException();
                parcel2.writeInt(zIsCapturing ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                boolean zStartCapturingToDisk = startCapturingToDisk(parcel.readInt() != 0, parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(zStartCapturingToDisk ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                boolean zStopCapturing = stopCapturing();
                parcel2.writeNoException();
                parcel2.writeInt(zStopCapturing ? 1 : 0);
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                broadcastCaptureState();
                parcel2.writeNoException();
                return true;
            }
            if (i == 5) {
                parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                boolean zStartAbuseCapture = startAbuseCapture(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(zStartAbuseCapture ? 1 : 0);
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements ICaptureServiceBinder {
            public static ICaptureServiceBinder sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ICaptureServiceBinder.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public boolean isCapturing() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isCapturing();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public boolean startCapturingToDisk(boolean z, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    parcelObtain.writeInt(z ? 1 : 0);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startCapturingToDisk(z, str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public boolean stopCapturing() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().stopCapturing();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public void broadcastCaptureState() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().broadcastCaptureState();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public boolean startAbuseCapture(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startAbuseCapture(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ICaptureServiceBinder iCaptureServiceBinder) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iCaptureServiceBinder == null) {
                return false;
            }
            Proxy.sDefaultImpl = iCaptureServiceBinder;
            return true;
        }

        public static ICaptureServiceBinder getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
