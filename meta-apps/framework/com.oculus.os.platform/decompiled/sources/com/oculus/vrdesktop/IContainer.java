package com.oculus.vrdesktop;

import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.view.InputEvent;

/* loaded from: classes.dex */
public interface IContainer extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrdesktop.IContainer";

    void addBackgroundSurface() throws RemoteException;

    void clear() throws RemoteException;

    void finish() throws RemoteException;

    int getDisplayId() throws RemoteException;

    boolean injectEvent(InputEvent inputEvent) throws RemoteException;

    boolean isActive() throws RemoteException;

    void pauseActivities() throws RemoteException;

    void resize(int i, int i2, int i3) throws RemoteException;

    void resumeTopActivity() throws RemoteException;

    void setCallerToken(IBinder iBinder) throws RemoteException;

    void setInputFocusEnabled(boolean z) throws RemoteException;

    void setVolume(float f) throws RemoteException;

    void startActivity(Intent intent) throws RemoteException;

    public static class Default implements IContainer {
        @Override // com.oculus.vrdesktop.IContainer
        public boolean injectEvent(InputEvent inputEvent) throws RemoteException {
            return false;
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void finish() throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public boolean isActive() throws RemoteException {
            return false;
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void startActivity(Intent intent) throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void setCallerToken(IBinder iBinder) throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void addBackgroundSurface() throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void setInputFocusEnabled(boolean z) throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void pauseActivities() throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void resumeTopActivity() throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void setVolume(float f) throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void clear() throws RemoteException {
        }

        @Override // com.oculus.vrdesktop.IContainer
        public int getDisplayId() throws RemoteException {
            return 0;
        }

        @Override // com.oculus.vrdesktop.IContainer
        public void resize(int i, int i2, int i3) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IContainer {
        static final int TRANSACTION_addBackgroundSurface = 6;
        static final int TRANSACTION_clear = 11;
        static final int TRANSACTION_finish = 2;
        static final int TRANSACTION_getDisplayId = 12;
        static final int TRANSACTION_injectEvent = 1;
        static final int TRANSACTION_isActive = 3;
        static final int TRANSACTION_pauseActivities = 8;
        static final int TRANSACTION_resize = 13;
        static final int TRANSACTION_resumeTopActivity = 9;
        static final int TRANSACTION_setCallerToken = 5;
        static final int TRANSACTION_setInputFocusEnabled = 7;
        static final int TRANSACTION_setVolume = 10;
        static final int TRANSACTION_startActivity = 4;

        public Stub() {
            attachInterface(this, IContainer.DESCRIPTOR);
        }

        public static IContainer asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IContainer.DESCRIPTOR);
            if (queryLocalInterface != null && (queryLocalInterface instanceof IContainer)) {
                return (IContainer) queryLocalInterface;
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
                parcel2.writeString(IContainer.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    boolean injectEvent = injectEvent(parcel.readInt() != 0 ? (InputEvent) InputEvent.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    parcel2.writeInt(injectEvent ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    finish();
                    parcel2.writeNoException();
                    return true;
                case 3:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    boolean isActive = isActive();
                    parcel2.writeNoException();
                    parcel2.writeInt(isActive ? 1 : 0);
                    return true;
                case 4:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    startActivity(parcel.readInt() != 0 ? (Intent) Intent.CREATOR.createFromParcel(parcel) : null);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    setCallerToken(parcel.readStrongBinder());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    addBackgroundSurface();
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    setInputFocusEnabled(parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    pauseActivities();
                    parcel2.writeNoException();
                    return true;
                case 9:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    resumeTopActivity();
                    parcel2.writeNoException();
                    return true;
                case 10:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    setVolume(parcel.readFloat());
                    parcel2.writeNoException();
                    return true;
                case 11:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    clear();
                    parcel2.writeNoException();
                    return true;
                case 12:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    int displayId = getDisplayId();
                    parcel2.writeNoException();
                    parcel2.writeInt(displayId);
                    return true;
                case 13:
                    parcel.enforceInterface(IContainer.DESCRIPTOR);
                    resize(parcel.readInt(), parcel.readInt(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IContainer {
            public static IContainer sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IContainer.DESCRIPTOR;
            }

            @Override // com.oculus.vrdesktop.IContainer
            public boolean injectEvent(InputEvent inputEvent) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (inputEvent != null) {
                        obtain.writeInt(1);
                        inputEvent.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().injectEvent(inputEvent);
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void finish() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().finish();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public boolean isActive() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(3, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isActive();
                    }
                    obtain2.readException();
                    return obtain2.readInt() != 0;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void startActivity(Intent intent) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (intent != null) {
                        obtain.writeInt(1);
                        intent.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(4, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startActivity(intent);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void setCallerToken(IBinder iBinder) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    obtain.writeStrongBinder(iBinder);
                    if (!this.mRemote.transact(5, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setCallerToken(iBinder);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void addBackgroundSurface() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(6, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().addBackgroundSurface();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void setInputFocusEnabled(boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    obtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(7, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setInputFocusEnabled(z);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void pauseActivities() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(8, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().pauseActivities();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void resumeTopActivity() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(9, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resumeTopActivity();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void setVolume(float f) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    obtain.writeFloat(f);
                    if (!this.mRemote.transact(10, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setVolume(f);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void clear() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(11, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().clear();
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public int getDisplayId() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    if (!this.mRemote.transact(12, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDisplayId();
                    }
                    obtain2.readException();
                    return obtain2.readInt();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrdesktop.IContainer
            public void resize(int i, int i2, int i3) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IContainer.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    obtain.writeInt(i3);
                    if (!this.mRemote.transact(13, obtain, obtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().resize(i, i2, i3);
                    } else {
                        obtain2.readException();
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IContainer iContainer) {
            if (Proxy.sDefaultImpl == null && iContainer != null) {
                Proxy.sDefaultImpl = iContainer;
                return true;
            }
            return false;
        }

        public static IContainer getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
