package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.PrivacyIndicatorInfo;
import java.util.List;

/* loaded from: classes.dex */
public interface IPrivacyIndicatorManagerService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IPrivacyIndicatorManagerService";

    List<PrivacyIndicatorInfo> getActivePrivacyIndicators() throws RemoteException;

    public static class Default implements IPrivacyIndicatorManagerService {
        @Override // oculus.internal.IPrivacyIndicatorManagerService
        public List<PrivacyIndicatorInfo> getActivePrivacyIndicators() throws RemoteException {
            return null;
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IPrivacyIndicatorManagerService {
        static final int TRANSACTION_getActivePrivacyIndicators = 1;

        public Stub() {
            attachInterface(this, IPrivacyIndicatorManagerService.DESCRIPTOR);
        }

        public static IPrivacyIndicatorManagerService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IPrivacyIndicatorManagerService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IPrivacyIndicatorManagerService)) {
                return (IPrivacyIndicatorManagerService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i != 1) {
                if (i == 1598968902) {
                    parcel2.writeString(IPrivacyIndicatorManagerService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IPrivacyIndicatorManagerService.DESCRIPTOR);
            List<PrivacyIndicatorInfo> activePrivacyIndicators = getActivePrivacyIndicators();
            parcel2.writeNoException();
            parcel2.writeTypedList(activePrivacyIndicators);
            return true;
        }

        private static class Proxy implements IPrivacyIndicatorManagerService {
            public static IPrivacyIndicatorManagerService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IPrivacyIndicatorManagerService.DESCRIPTOR;
            }

            @Override // oculus.internal.IPrivacyIndicatorManagerService
            public List<PrivacyIndicatorInfo> getActivePrivacyIndicators() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IPrivacyIndicatorManagerService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getActivePrivacyIndicators();
                    }
                    obtain2.readException();
                    return obtain2.createTypedArrayList(PrivacyIndicatorInfo.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IPrivacyIndicatorManagerService iPrivacyIndicatorManagerService) {
            if (Proxy.sDefaultImpl == null && iPrivacyIndicatorManagerService != null) {
                Proxy.sDefaultImpl = iPrivacyIndicatorManagerService;
                return true;
            }
            return false;
        }

        public static IPrivacyIndicatorManagerService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
