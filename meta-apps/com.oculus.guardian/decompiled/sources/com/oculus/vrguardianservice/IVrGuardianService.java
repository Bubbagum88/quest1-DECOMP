package com.oculus.vrguardianservice;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import com.oculus.vrguardianservice.IVrGuardianUserController;

/* loaded from: classes.dex */
public interface IVrGuardianService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrguardianservice.IVrGuardianService";

    void connectUserController(IVrGuardianUserController iVrGuardianUserController) throws RemoteException;

    void deviceConfigUpdate(String[] strArr) throws RemoteException;

    String getDumpStr() throws RemoteException;

    void processJsonCmd(String str) throws RemoteException;

    boolean setCurrentUser(int i) throws RemoteException;

    public static class Default implements IVrGuardianService {
        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void connectUserController(IVrGuardianUserController guardianUserController) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public boolean setCurrentUser(int userId) throws RemoteException {
            return false;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void processJsonCmd(String cmdString) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public String getDumpStr() throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianService
        public void deviceConfigUpdate(String[] enabledGuardianGKs) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrGuardianService {
        static final int TRANSACTION_connectUserController = 1;
        static final int TRANSACTION_deviceConfigUpdate = 5;
        static final int TRANSACTION_getDumpStr = 4;
        static final int TRANSACTION_processJsonCmd = 3;
        static final int TRANSACTION_setCurrentUser = 2;

        public Stub() {
            attachInterface(this, IVrGuardianService.DESCRIPTOR);
        }

        public static IVrGuardianService asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(IVrGuardianService.DESCRIPTOR);
            if (iin != null && (iin instanceof IVrGuardianService)) {
                return (IVrGuardianService) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(IVrGuardianService.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(IVrGuardianService.DESCRIPTOR);
                connectUserController(IVrGuardianUserController.Stub.asInterface(parcel.readStrongBinder()));
                parcel2.writeNoException();
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(IVrGuardianService.DESCRIPTOR);
                boolean currentUser = setCurrentUser(parcel.readInt());
                parcel2.writeNoException();
                parcel2.writeInt(currentUser ? 1 : 0);
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(IVrGuardianService.DESCRIPTOR);
                processJsonCmd(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(IVrGuardianService.DESCRIPTOR);
                String dumpStr = getDumpStr();
                parcel2.writeNoException();
                parcel2.writeString(dumpStr);
                return true;
            }
            if (i == 5) {
                parcel.enforceInterface(IVrGuardianService.DESCRIPTOR);
                deviceConfigUpdate(parcel.createStringArray());
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements IVrGuardianService {
            public static IVrGuardianService sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrGuardianService.DESCRIPTOR;
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianService
            public void connectUserController(IVrGuardianUserController guardianUserController) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianService.DESCRIPTOR);
                    _data.writeStrongBinder(guardianUserController != null ? guardianUserController.asBinder() : null);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().connectUserController(guardianUserController);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianService
            public boolean setCurrentUser(int userId) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianService.DESCRIPTOR);
                    _data.writeInt(userId);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().setCurrentUser(userId);
                    }
                    _reply.readException();
                    boolean _status2 = _reply.readInt() != 0;
                    return _status2;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianService
            public void processJsonCmd(String cmdString) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianService.DESCRIPTOR);
                    _data.writeString(cmdString);
                    boolean _status = this.mRemote.transact(3, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().processJsonCmd(cmdString);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianService
            public String getDumpStr() throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianService.DESCRIPTOR);
                    boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getDumpStr();
                    }
                    _reply.readException();
                    String _result = _reply.readString();
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianService
            public void deviceConfigUpdate(String[] enabledGuardianGKs) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianService.DESCRIPTOR);
                    _data.writeStringArray(enabledGuardianGKs);
                    boolean _status = this.mRemote.transact(5, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().deviceConfigUpdate(enabledGuardianGKs);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrGuardianService impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static IVrGuardianService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
