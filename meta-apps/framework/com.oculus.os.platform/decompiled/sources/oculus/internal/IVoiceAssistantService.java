package oculus.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVoiceAssistantService extends IInterface {
    public static final String DESCRIPTOR = "oculus.internal.IVoiceAssistantService";

    void getMicData(MicrophoneData microphoneData) throws RemoteException;

    void initialize(boolean z) throws RemoteException;

    void resetWakeWordRecognition() throws RemoteException;

    void startAudioCapture() throws RemoteException;

    void stopAudioCapture() throws RemoteException;

    void stopWakeWordRecognition() throws RemoteException;

    public static class Default implements IVoiceAssistantService {
        @Override // oculus.internal.IVoiceAssistantService
        public void getMicData(MicrophoneData microphoneData) throws RemoteException {
        }

        @Override // oculus.internal.IVoiceAssistantService
        public void initialize(boolean z) throws RemoteException {
        }

        @Override // oculus.internal.IVoiceAssistantService
        public void resetWakeWordRecognition() throws RemoteException {
        }

        @Override // oculus.internal.IVoiceAssistantService
        public void stopWakeWordRecognition() throws RemoteException {
        }

        @Override // oculus.internal.IVoiceAssistantService
        public void stopAudioCapture() throws RemoteException {
        }

        @Override // oculus.internal.IVoiceAssistantService
        public void startAudioCapture() throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVoiceAssistantService {
        static final int TRANSACTION_getMicData = 1;
        static final int TRANSACTION_initialize = 2;
        static final int TRANSACTION_resetWakeWordRecognition = 3;
        static final int TRANSACTION_startAudioCapture = 6;
        static final int TRANSACTION_stopAudioCapture = 5;
        static final int TRANSACTION_stopWakeWordRecognition = 4;

        public Stub() {
            attachInterface(this, IVoiceAssistantService.DESCRIPTOR);
        }

        public static IVoiceAssistantService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IVoiceAssistantService.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IVoiceAssistantService)) {
                return (IVoiceAssistantService) queryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IVoiceAssistantService.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    MicrophoneData microphoneData = new MicrophoneData();
                    getMicData(microphoneData);
                    parcel2.writeNoException();
                    parcel2.writeInt(1);
                    microphoneData.writeToParcel(parcel2, 1);
                    return true;
                case 2:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    initialize(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    resetWakeWordRecognition();
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    stopWakeWordRecognition();
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    stopAudioCapture();
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IVoiceAssistantService.DESCRIPTOR);
                    startAudioCapture();
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVoiceAssistantService {
            public static IVoiceAssistantService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVoiceAssistantService.DESCRIPTOR;
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void getMicData(MicrophoneData microphoneData) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().getMicData(microphoneData);
                        return;
                    }
                    obtain2.readException();
                    if (obtain2.readInt() != 0) {
                        microphoneData.readFromParcel(obtain2);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void initialize(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().initialize(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void resetWakeWordRecognition() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resetWakeWordRecognition();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void stopWakeWordRecognition() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopWakeWordRecognition();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void stopAudioCapture() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().stopAudioCapture();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // oculus.internal.IVoiceAssistantService
            public void startAudioCapture() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IVoiceAssistantService.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startAudioCapture();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVoiceAssistantService iVoiceAssistantService) {
            if (Proxy.sDefaultImpl == null && iVoiceAssistantService != null) {
                Proxy.sDefaultImpl = iVoiceAssistantService;
                return true;
            }
            return false;
        }

        public static IVoiceAssistantService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
