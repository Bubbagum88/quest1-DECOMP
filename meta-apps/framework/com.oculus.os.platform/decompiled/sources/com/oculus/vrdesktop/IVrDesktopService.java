package com.oculus.vrdesktop;

import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.view.Surface;
import com.oculus.vrdesktop.IContainer;

/* loaded from: classes.dex */
public interface IVrDesktopService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrdesktop.IVrDesktopService";

    IContainer startActivity(IBinder iBinder, Surface surface, int i, int i2, int i3, Intent intent) throws RemoteException;

    public static class Default implements IVrDesktopService {
        @Override // com.oculus.vrdesktop.IVrDesktopService
        public IContainer startActivity(IBinder iBinder, Surface surface, int i, int i2, int i3, Intent intent) throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrDesktopService {
        static final int TRANSACTION_startActivity = 1;

        public Stub() {
            attachInterface(this, IVrDesktopService.DESCRIPTOR);
        }

        public static IVrDesktopService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrDesktopService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrDesktopService)) {
                return (IVrDesktopService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Surface surface;
            Intent intent;
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IVrDesktopService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrDesktopService.DESCRIPTOR);
            IBinder readStrongBinder = parcel.readStrongBinder();
            if (parcel.readInt() != 0) {
                surface = (Surface) Surface.CREATOR.createFromParcel(parcel);
            } else {
                surface = null;
            }
            int readInt = parcel.readInt();
            int readInt2 = parcel.readInt();
            int readInt3 = parcel.readInt();
            if (parcel.readInt() != 0) {
                intent = (Intent) Intent.CREATOR.createFromParcel(parcel);
            } else {
                intent = null;
            }
            IContainer startActivity = startActivity(readStrongBinder, surface, readInt, readInt2, readInt3, intent);
            parcel2.writeNoException();
            parcel2.writeStrongBinder(startActivity != null ? startActivity.asBinder() : null);
            return true;
        }

        private static class Proxy implements IVrDesktopService {
            public static IVrDesktopService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrDesktopService.DESCRIPTOR;
            }

            @Override // com.oculus.vrdesktop.IVrDesktopService
            public IContainer startActivity(IBinder iBinder, Surface surface, int i, int i2, int i3, Intent intent) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrDesktopService.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (surface != null) {
                        obtain.writeInt(1);
                        surface.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    if (intent != null) {
                        obtain.writeInt(1);
                        intent.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startActivity(iBinder, surface, i, i2, i3, intent);
                    }
                    obtain2.readException();
                    return IContainer.Stub.asInterface(obtain2.readStrongBinder());
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrDesktopService iVrDesktopService) {
            if (Proxy.sDefaultImpl == null && iVrDesktopService != null) {
                Proxy.sDefaultImpl = iVrDesktopService;
                return true;
            }
            return false;
        }

        public static IVrDesktopService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
