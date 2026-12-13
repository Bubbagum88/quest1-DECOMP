package com.oculus.vrguardianservice;

import android.app.Notification;
import android.content.Intent;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;

/* loaded from: classes.dex */
public interface IVrGuardianUserController extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrguardianservice.IVrGuardianUserController";

    void cancelUserNotification(int i) throws RemoteException;

    boolean createSubdirStructure() throws RemoteException;

    String loadUserFile(String str) throws RemoteException;

    void queryParamValue(String str) throws RemoteException;

    boolean saveUserFile(String str, String str2) throws RemoteException;

    void sendUserBroadcast(Intent intent) throws RemoteException;

    void sendUserNotification(int i, Notification notification) throws RemoteException;

    void startUserActivity(Intent intent) throws RemoteException;

    public static class Default implements IVrGuardianUserController {
        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public boolean createSubdirStructure() throws RemoteException {
            return false;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public boolean saveUserFile(String fileName, String content) throws RemoteException {
            return false;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public String loadUserFile(String fileName) throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void sendUserBroadcast(Intent intent) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void startUserActivity(Intent intent) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void sendUserNotification(int id, Notification notif) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void cancelUserNotification(int id) throws RemoteException {
        }

        @Override // com.oculus.vrguardianservice.IVrGuardianUserController
        public void queryParamValue(String paramName) throws RemoteException {
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }
    }

    public static abstract class Stub extends Binder implements IVrGuardianUserController {
        static final int TRANSACTION_cancelUserNotification = 7;
        static final int TRANSACTION_createSubdirStructure = 1;
        static final int TRANSACTION_loadUserFile = 3;
        static final int TRANSACTION_queryParamValue = 8;
        static final int TRANSACTION_saveUserFile = 2;
        static final int TRANSACTION_sendUserBroadcast = 4;
        static final int TRANSACTION_sendUserNotification = 6;
        static final int TRANSACTION_startUserActivity = 5;

        public Stub() {
            attachInterface(this, IVrGuardianUserController.DESCRIPTOR);
        }

        public static IVrGuardianUserController asInterface(IBinder obj) {
            if (obj == null) {
                return null;
            }
            IInterface iin = obj.queryLocalInterface(IVrGuardianUserController.DESCRIPTOR);
            if (iin != null && (iin instanceof IVrGuardianUserController)) {
                return (IVrGuardianUserController) iin;
            }
            return new Proxy(obj);
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            Intent intent;
            Intent intent2;
            Notification notification;
            if (i == 1598968902) {
                parcel2.writeString(IVrGuardianUserController.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    boolean zCreateSubdirStructure = createSubdirStructure();
                    parcel2.writeNoException();
                    parcel2.writeInt(zCreateSubdirStructure ? 1 : 0);
                    return true;
                case 2:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    boolean zSaveUserFile = saveUserFile(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(zSaveUserFile ? 1 : 0);
                    return true;
                case 3:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    String strLoadUserFile = loadUserFile(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(strLoadUserFile);
                    return true;
                case 4:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        intent = (Intent) Intent.CREATOR.createFromParcel(parcel);
                    } else {
                        intent = null;
                    }
                    sendUserBroadcast(intent);
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    if (parcel.readInt() != 0) {
                        intent2 = (Intent) Intent.CREATOR.createFromParcel(parcel);
                    } else {
                        intent2 = null;
                    }
                    startUserActivity(intent2);
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    int i3 = parcel.readInt();
                    if (parcel.readInt() != 0) {
                        notification = (Notification) Notification.CREATOR.createFromParcel(parcel);
                    } else {
                        notification = null;
                    }
                    sendUserNotification(i3, notification);
                    parcel2.writeNoException();
                    return true;
                case 7:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    cancelUserNotification(parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 8:
                    parcel.enforceInterface(IVrGuardianUserController.DESCRIPTOR);
                    queryParamValue(parcel.readString());
                    parcel2.writeNoException();
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements IVrGuardianUserController {
            public static IVrGuardianUserController sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder remote) {
                this.mRemote = remote;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public String getInterfaceDescriptor() {
                return IVrGuardianUserController.DESCRIPTOR;
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public boolean createSubdirStructure() throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    boolean _status = this.mRemote.transact(1, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().createSubdirStructure();
                    }
                    _reply.readException();
                    boolean _status2 = _reply.readInt() != 0;
                    return _status2;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public boolean saveUserFile(String fileName, String content) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    _data.writeString(fileName);
                    _data.writeString(content);
                    boolean _status = this.mRemote.transact(2, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().saveUserFile(fileName, content);
                    }
                    _reply.readException();
                    boolean _status2 = _reply.readInt() != 0;
                    return _status2;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public String loadUserFile(String fileName) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    _data.writeString(fileName);
                    boolean _status = this.mRemote.transact(3, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().loadUserFile(fileName);
                    }
                    _reply.readException();
                    String _result = _reply.readString();
                    return _result;
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public void sendUserBroadcast(Intent intent) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    if (intent != null) {
                        _data.writeInt(1);
                        intent.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(4, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sendUserBroadcast(intent);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public void startUserActivity(Intent intent) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    if (intent != null) {
                        _data.writeInt(1);
                        intent.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(5, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().startUserActivity(intent);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public void sendUserNotification(int id, Notification notif) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    _data.writeInt(id);
                    if (notif != null) {
                        _data.writeInt(1);
                        notif.writeToParcel(_data, 0);
                    } else {
                        _data.writeInt(0);
                    }
                    boolean _status = this.mRemote.transact(6, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().sendUserNotification(id, notif);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public void cancelUserNotification(int id) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    _data.writeInt(id);
                    boolean _status = this.mRemote.transact(7, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancelUserNotification(id);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }

            @Override // com.oculus.vrguardianservice.IVrGuardianUserController
            public void queryParamValue(String paramName) throws RemoteException {
                Parcel _data = Parcel.obtain();
                Parcel _reply = Parcel.obtain();
                try {
                    _data.writeInterfaceToken(IVrGuardianUserController.DESCRIPTOR);
                    _data.writeString(paramName);
                    boolean _status = this.mRemote.transact(8, _data, _reply, 0);
                    if (!_status && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().queryParamValue(paramName);
                    } else {
                        _reply.readException();
                    }
                } finally {
                    _reply.recycle();
                    _data.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(IVrGuardianUserController impl) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (impl != null) {
                Proxy.sDefaultImpl = impl;
                return true;
            }
            return false;
        }

        public static IVrGuardianUserController getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
