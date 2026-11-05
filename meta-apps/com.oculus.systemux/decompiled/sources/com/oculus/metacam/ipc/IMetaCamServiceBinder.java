package com.oculus.metacam.ipc;

import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.metacam.ipc.ICastStateListener;

/* loaded from: classes.dex */
public interface IMetaCamServiceBinder extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.metacam.ipc.IMetaCamServiceBinder";

    public static class Default implements IMetaCamServiceBinder {
        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public String addCastStateListener(ICastStateListener iCastStateListener) throws RemoteException {
            return null;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void addCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public boolean isCasting() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public boolean isVrCameraModeAllowed() throws RemoteException {
            return false;
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void logOnStartCasting(String str) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void removeCastStateListener(String str) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void removeCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void sendVrCameraCommand(Bundle bundle) throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void startCastingToInternalFbDebugger() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void startCastingToTwilight() throws RemoteException {
        }

        @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
        public void stopCasting() throws RemoteException {
        }
    }

    @Deprecated
    String addCastStateListener(ICastStateListener iCastStateListener) throws RemoteException;

    void addCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException;

    boolean isCasting() throws RemoteException;

    boolean isVrCameraModeAllowed() throws RemoteException;

    void logOnStartCasting(String str) throws RemoteException;

    @Deprecated
    void removeCastStateListener(String str) throws RemoteException;

    void removeCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException;

    void sendVrCameraCommand(Bundle bundle) throws RemoteException;

    void startCastingToInternalFbDebugger() throws RemoteException;

    void startCastingToTwilight() throws RemoteException;

    void stopCasting() throws RemoteException;

    public static abstract class Stub extends Binder implements IMetaCamServiceBinder {
        static final int TRANSACTION_addCastStateListener = 1;
        static final int TRANSACTION_addCastStateListenerV2 = 10;
        static final int TRANSACTION_isCasting = 3;
        static final int TRANSACTION_isVrCameraModeAllowed = 8;
        static final int TRANSACTION_logOnStartCasting = 7;
        static final int TRANSACTION_removeCastStateListener = 2;
        static final int TRANSACTION_removeCastStateListenerV2 = 11;
        static final int TRANSACTION_sendVrCameraCommand = 9;
        static final int TRANSACTION_startCastingToInternalFbDebugger = 4;
        static final int TRANSACTION_startCastingToTwilight = 5;
        static final int TRANSACTION_stopCasting = 6;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, IMetaCamServiceBinder.DESCRIPTOR);
        }

        public static IMetaCamServiceBinder asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMetaCamServiceBinder.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof IMetaCamServiceBinder)) {
                return (IMetaCamServiceBinder) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IMetaCamServiceBinder.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    String strAddCastStateListener = addCastStateListener(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    parcel2.writeString(strAddCastStateListener);
                    return true;
                case 2:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    removeCastStateListener(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    boolean zIsCasting = isCasting();
                    parcel2.writeNoException();
                    parcel2.writeInt(zIsCasting ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    startCastingToInternalFbDebugger();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    startCastingToTwilight();
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    stopCasting();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    logOnStartCasting(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    boolean zIsVrCameraModeAllowed = isVrCameraModeAllowed();
                    parcel2.writeNoException();
                    parcel2.writeInt(zIsVrCameraModeAllowed ? 1 : 0);
                    return true;
                case 9:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    sendVrCameraCommand(parcel.readInt() != 0 ? (Bundle) Bundle.CREATOR.createFromParcel(parcel) : null);
                    return true;
                case 10:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    addCastStateListenerV2(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IMetaCamServiceBinder.DESCRIPTOR);
                    removeCastStateListenerV2(ICastStateListener.Stub.asInterface(parcel.readStrongBinder()));
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IMetaCamServiceBinder {
            public static IMetaCamServiceBinder sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return IMetaCamServiceBinder.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public String addCastStateListener(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCastStateListener != null ? iCastStateListener.asBinder() : null);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().addCastStateListener(iCastStateListener);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void removeCastStateListener(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeCastStateListener(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public boolean isCasting() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isCasting();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void startCastingToInternalFbDebugger() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startCastingToInternalFbDebugger();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void startCastingToTwilight() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startCastingToTwilight();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void stopCasting() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopCasting();
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void logOnStartCasting(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().logOnStartCasting(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public boolean isVrCameraModeAllowed() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isVrCameraModeAllowed();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void sendVrCameraCommand(Bundle bundle) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    if (bundle != null) {
                        parcelObtain.writeInt(1);
                        bundle.writeToParcel(parcelObtain, 0);
                    } else {
                        parcelObtain.writeInt(0);
                    }
                    if (this.mRemote.transact(9, parcelObtain, null, 1) || Stub.getDefaultImpl() == null) {
                        return;
                    }
                    Stub.getDefaultImpl().sendVrCameraCommand(bundle);
                } finally {
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void addCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCastStateListener != null ? iCastStateListener.asBinder() : null);
                    if (!this.mRemote.transact(10, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addCastStateListenerV2(iCastStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.metacam.ipc.IMetaCamServiceBinder
            public void removeCastStateListenerV2(ICastStateListener iCastStateListener) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(IMetaCamServiceBinder.DESCRIPTOR);
                    parcelObtain.writeStrongBinder(iCastStateListener != null ? iCastStateListener.asBinder() : null);
                    if (!this.mRemote.transact(11, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().removeCastStateListenerV2(iCastStateListener);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IMetaCamServiceBinder iMetaCamServiceBinder) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iMetaCamServiceBinder == null) {
                return false;
            }
            Proxy.sDefaultImpl = iMetaCamServiceBinder;
            return true;
        }

        public static IMetaCamServiceBinder getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
