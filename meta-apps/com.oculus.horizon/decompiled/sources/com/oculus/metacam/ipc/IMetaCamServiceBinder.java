package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ICastStateListener;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public interface IMetaCamServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.IMetaCamServiceBinder";

    public static class Default implements IMetaCamServiceBinder {
        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final String A12(ICastStateListener iCastStateListener) throws RemoteException {
            return null;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A13(ICastStateListener iCastStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final boolean A4K() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final boolean A4X() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A4i(String str) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A74(String str) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A75(ICastStateListener iCastStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A7X(Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A87() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A88() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public final void A8H() throws RemoteException {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IMetaCamServiceBinder {
        public static final int TRANSACTION_addCastStateListener = 1;
        public static final int TRANSACTION_addCastStateListenerV2 = 10;
        public static final int TRANSACTION_isCasting = 3;
        public static final int TRANSACTION_isVrCameraModeAllowed = 8;
        public static final int TRANSACTION_logOnStartCasting = 7;
        public static final int TRANSACTION_removeCastStateListener = 2;
        public static final int TRANSACTION_removeCastStateListenerV2 = 11;
        public static final int TRANSACTION_sendVrCameraCommand = 9;
        public static final int TRANSACTION_startCastingToInternalFbDebugger = 4;
        public static final int TRANSACTION_startCastingToTwilight = 5;
        public static final int TRANSACTION_stopCasting = 6;

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            int iA4X;
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    switch (i) {
                        case 1:
                            String strA12 = A12(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            parcel2.writeString(strA12);
                            return true;
                        case 2:
                            A74(parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 3:
                            iA4X = A4K();
                            parcel2.writeNoException();
                            parcel2.writeInt(iA4X);
                            return true;
                        case 4:
                            A87();
                            parcel2.writeNoException();
                            return true;
                        case 5:
                            A88();
                            parcel2.writeNoException();
                            return true;
                        case 6:
                            A8H();
                            parcel2.writeNoException();
                            return true;
                        case 7:
                            A4i(parcel.readString());
                            parcel2.writeNoException();
                            return true;
                        case 8:
                            iA4X = A4X();
                            parcel2.writeNoException();
                            parcel2.writeInt(iA4X);
                            return true;
                        case 9:
                            A7X((Bundle) C08520qb.A0h(parcel, Bundle.CREATOR));
                            return true;
                        case 10:
                            A13(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                        case 11:
                            A75(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                            parcel2.writeNoException();
                            return true;
                    }
                }
                if (i == 1598968902) {
                    parcel2.writeString(IMetaCamServiceBinder.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static class Proxy implements IMetaCamServiceBinder {
            public IBinder mRemote;

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final String A12(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iCastStateListener);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 1);
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A13(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iCastStateListener);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 10);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final boolean A4K() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 3) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final boolean A4X() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    return C08520qb.A04(this.mRemote, parcelObtain, parcelObtain2, 8) != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A4i(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 7);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A74(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 2);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A75(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongInterface(iCastStateListener);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 11);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A7X(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    this.mRemote.transact(9, parcelObtain, null, 1);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A87() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 4);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A88() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 5);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public final void A8H() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    C08520qb.A0z(this.mRemote, parcelObtain, parcelObtain2, 6);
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

        public static IMetaCamServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMetaCamServiceBinder.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMetaCamServiceBinder)) ? new Proxy(iBinder) : (IMetaCamServiceBinder) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMetaCamServiceBinder.DESCRIPTOR);
        }
    }

    public static class _Parcel {
    }

    @Deprecated
    String A12(ICastStateListener iCastStateListener) throws RemoteException;

    void A13(ICastStateListener iCastStateListener) throws RemoteException;

    boolean A4K() throws RemoteException;

    boolean A4X() throws RemoteException;

    void A4i(String str) throws RemoteException;

    @Deprecated
    void A74(String str) throws RemoteException;

    void A75(ICastStateListener iCastStateListener) throws RemoteException;

    void A7X(Bundle bundle) throws RemoteException;

    void A87() throws RemoteException;

    void A88() throws RemoteException;

    void A8H() throws RemoteException;
}
