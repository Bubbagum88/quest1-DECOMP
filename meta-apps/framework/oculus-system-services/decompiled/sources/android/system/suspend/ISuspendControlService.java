package android.system.suspend;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.system.suspend.ISuspendCallback;

/* loaded from: classes.dex */
public interface ISuspendControlService extends IInterface {
    public static final String DESCRIPTOR = "android.system.suspend.ISuspendControlService";

    boolean enableAutosuspend() throws RemoteException;

    boolean forceSuspend() throws RemoteException;

    boolean registerCallback(ISuspendCallback iSuspendCallback) throws RemoteException;

    public static class Default implements ISuspendControlService {
        @Override // android.system.suspend.ISuspendControlService
        public boolean enableAutosuspend() throws RemoteException {
            return false;
        }

        @Override // android.system.suspend.ISuspendControlService
        public boolean registerCallback(ISuspendCallback iSuspendCallback) throws RemoteException {
            return false;
        }

        @Override // android.system.suspend.ISuspendControlService
        public boolean forceSuspend() throws RemoteException {
            return false;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements ISuspendControlService {
        static final int TRANSACTION_enableAutosuspend = 1;
        static final int TRANSACTION_forceSuspend = 3;
        static final int TRANSACTION_registerCallback = 2;

        public Stub() {
            attachInterface(this, ISuspendControlService.DESCRIPTOR);
        }

        public static ISuspendControlService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ISuspendControlService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof ISuspendControlService)) {
                return (ISuspendControlService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1) {
                parcel.enforceInterface(ISuspendControlService.DESCRIPTOR);
                boolean enableAutosuspend = enableAutosuspend();
                parcel2.writeNoException();
                parcel2.writeInt(enableAutosuspend ? 1 : 0);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(ISuspendControlService.DESCRIPTOR);
                boolean registerCallback = registerCallback(ISuspendCallback.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                parcel2.writeInt(registerCallback ? 1 : 0);
                return true;
            }
            if (i != 3) {
                if (i == 1598968902) {
                    parcel2.writeString(ISuspendControlService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(ISuspendControlService.DESCRIPTOR);
            boolean forceSuspend = forceSuspend();
            parcel2.writeNoException();
            parcel2.writeInt(forceSuspend ? 1 : 0);
            return true;
        }

        private static class Proxy implements ISuspendControlService {
            public static ISuspendControlService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return ISuspendControlService.DESCRIPTOR;
            }

            @Override // android.system.suspend.ISuspendControlService
            public boolean enableAutosuspend() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISuspendControlService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().enableAutosuspend();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.system.suspend.ISuspendControlService
            public boolean registerCallback(ISuspendCallback iSuspendCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISuspendControlService.DESCRIPTOR);
                    obtain.writeStrongBinder(iSuspendCallback != null ? iSuspendCallback.asBinder() : null);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().registerCallback(iSuspendCallback);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.system.suspend.ISuspendControlService
            public boolean forceSuspend() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ISuspendControlService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().forceSuspend();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISuspendControlService iSuspendControlService) {
            if (Proxy.sDefaultImpl == null && iSuspendControlService != null) {
                Proxy.sDefaultImpl = iSuspendControlService;
                return true;
            }
            return false;
        }

        public static ISuspendControlService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
