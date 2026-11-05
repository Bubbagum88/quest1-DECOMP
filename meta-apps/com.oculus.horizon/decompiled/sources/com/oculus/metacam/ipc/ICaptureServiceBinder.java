package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface ICaptureServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.ICaptureServiceBinder";

    public static class Default implements ICaptureServiceBinder {
        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public final void A1M() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public final boolean A4J() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public final boolean A85(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public final boolean A86(boolean z, String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        public final boolean A8G() throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ICaptureServiceBinder {
        public static final int TRANSACTION_broadcastCaptureState = 4;
        public static final int TRANSACTION_isCapturing = 1;
        public static final int TRANSACTION_startAbuseCapture = 5;
        public static final int TRANSACTION_startCapturingToDisk = 2;
        public static final int TRANSACTION_stopCapturing = 3;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int iA4J;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(ICaptureServiceBinder.DESCRIPTOR);
                    if (i == 1) {
                        iA4J = A4J();
                    } else if (i == 2) {
                        iA4J = A86(AnonymousClass000.A1M(parcel.readInt()), parcel.readString());
                    } else if (i == 3) {
                        iA4J = A8G();
                    } else {
                        if (i == 4) {
                            A1M();
                            parcel2.writeNoException();
                            return true;
                        }
                        if (i == 5) {
                            iA4J = A85(parcel.readString());
                        }
                    }
                    parcel2.writeNoException();
                    parcel2.writeInt(iA4J);
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(ICaptureServiceBinder.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements ICaptureServiceBinder {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public final void A1M() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public final boolean A4J() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 1) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public final boolean A85(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 5) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public final boolean A86(boolean z, String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    parcelObtain.writeInt(AnonymousClass000.A1M(z ? 1 : 0) ? 1 : 0);
                    parcelObtain.writeString(str);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 2) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
            public final boolean A8G() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ICaptureServiceBinder.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 3) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }
        }

        public static ICaptureServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ICaptureServiceBinder.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof ICaptureServiceBinder)) ? new Proxy(iBinder) : (ICaptureServiceBinder) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, ICaptureServiceBinder.DESCRIPTOR);
        }
    }

    void A1M() throws RemoteException;

    boolean A4J() throws RemoteException;

    boolean A85(String str) throws RemoteException;

    boolean A86(boolean z, String str) throws RemoteException;

    boolean A8G() throws RemoteException;
}
