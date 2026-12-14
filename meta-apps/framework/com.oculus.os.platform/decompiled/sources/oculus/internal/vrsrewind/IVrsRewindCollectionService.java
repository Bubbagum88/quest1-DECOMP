package oculus.internal.vrsrewind;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.os.VrsRewindRecordingMetadata;
import com.oculus.os.VrsRewindRecordingSettings;
import oculus.internal.vrsrewind.IVrsRewindCollectionUploadCallback;

/* loaded from: classes.dex */
public interface IVrsRewindCollectionService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.vrsrewind.IVrsRewindCollectionService";

    boolean removeRecording(String str) throws RemoteException;

    String startRecording(VrsRewindRecordingSettings vrsRewindRecordingSettings) throws RemoteException;

    boolean stopRecording(String str) throws RemoteException;

    void uploadRecording(String str, VrsRewindRecordingMetadata vrsRewindRecordingMetadata, String str2, IVrsRewindCollectionUploadCallback iVrsRewindCollectionUploadCallback) throws RemoteException;

    public static class Default implements IVrsRewindCollectionService {
        @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
        public String startRecording(VrsRewindRecordingSettings vrsRewindRecordingSettings) throws RemoteException {
            return null;
        }

        @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
        public boolean stopRecording(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
        public boolean removeRecording(String str) throws RemoteException {
            return false;
        }

        @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
        public void uploadRecording(String str, VrsRewindRecordingMetadata vrsRewindRecordingMetadata, String str2, IVrsRewindCollectionUploadCallback iVrsRewindCollectionUploadCallback) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrsRewindCollectionService {
        static final int TRANSACTION_removeRecording = 3;
        static final int TRANSACTION_startRecording = 1;
        static final int TRANSACTION_stopRecording = 2;
        static final int TRANSACTION_uploadRecording = 4;

        public Stub() {
            attachInterface(this, IVrsRewindCollectionService.DESCRIPTOR);
        }

        public static IVrsRewindCollectionService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVrsRewindCollectionService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVrsRewindCollectionService)) {
                return (IVrsRewindCollectionService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            VrsRewindRecordingSettings vrsRewindRecordingSettings = null;
            VrsRewindRecordingMetadata vrsRewindRecordingMetadata = null;
            if (i == 1) {
                parcel.enforceInterface(IVrsRewindCollectionService.DESCRIPTOR);
                if (parcel.readInt() != 0) {
                    vrsRewindRecordingSettings = VrsRewindRecordingSettings.CREATOR.createFromParcel(parcel);
                }
                String startRecording = startRecording(vrsRewindRecordingSettings);
                parcel2.writeNoException();
                parcel2.writeString(startRecording);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrsRewindCollectionService.DESCRIPTOR);
                boolean stopRecording = stopRecording(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(stopRecording ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IVrsRewindCollectionService.DESCRIPTOR);
                boolean removeRecording = removeRecording(parcel.readString());
                parcel2.writeNoException();
                parcel2.writeInt(removeRecording ? 1 : 0);
                return true;
            }
            if (i != 4) {
                if (i == 1598968902) {
                    parcel2.writeString(IVrsRewindCollectionService.DESCRIPTOR);
                    return true;
                }
                return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel.enforceInterface(IVrsRewindCollectionService.DESCRIPTOR);
            String readString = parcel.readString();
            if (parcel.readInt() != 0) {
                vrsRewindRecordingMetadata = VrsRewindRecordingMetadata.CREATOR.createFromParcel(parcel);
            }
            uploadRecording(readString, vrsRewindRecordingMetadata, parcel.readString(), IVrsRewindCollectionUploadCallback.Stub.asInterface(parcel.readStrongBinder()));
            parcel2.writeNoException();
            return true;
        }

        private static class Proxy implements IVrsRewindCollectionService {
            public static IVrsRewindCollectionService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrsRewindCollectionService.DESCRIPTOR;
            }

            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
            public String startRecording(VrsRewindRecordingSettings vrsRewindRecordingSettings) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindCollectionService.DESCRIPTOR);
                    if (vrsRewindRecordingSettings != null) {
                        obtain.writeInt(1);
                        vrsRewindRecordingSettings.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().startRecording(vrsRewindRecordingSettings);
                    }
                    obtain2.readException();
                    return obtain2.readString();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
            public boolean stopRecording(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindCollectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().stopRecording(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
            public boolean removeRecording(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindCollectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().removeRecording(str);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.vrsrewind.IVrsRewindCollectionService
            public void uploadRecording(String str, VrsRewindRecordingMetadata vrsRewindRecordingMetadata, String str2, IVrsRewindCollectionUploadCallback iVrsRewindCollectionUploadCallback) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVrsRewindCollectionService.DESCRIPTOR);
                    obtain.writeString(str);
                    if (vrsRewindRecordingMetadata != null) {
                        obtain.writeInt(1);
                        vrsRewindRecordingMetadata.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    obtain.writeString(str2);
                    obtain.writeStrongBinder(iVrsRewindCollectionUploadCallback != null ? iVrsRewindCollectionUploadCallback.asBinder() : null);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().uploadRecording(str, vrsRewindRecordingMetadata, str2, iVrsRewindCollectionUploadCallback);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrsRewindCollectionService iVrsRewindCollectionService) {
            if (Proxy.sDefaultImpl == null && iVrsRewindCollectionService != null) {
                Proxy.sDefaultImpl = iVrsRewindCollectionService;
                return true;
            }
            return false;
        }

        public static IVrsRewindCollectionService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
