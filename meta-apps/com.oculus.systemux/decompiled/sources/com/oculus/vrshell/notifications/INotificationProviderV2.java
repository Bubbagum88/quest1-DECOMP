package com.oculus.vrshell.notifications;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import android.service.notification.StatusBarNotification;
import java.util.List;

/* loaded from: classes.dex */
public interface INotificationProviderV2 extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.vrshell.notifications.INotificationProviderV2";

    public static class Default implements INotificationProviderV2 {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public void cancelNotification(String str) throws RemoteException {
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public List<String> getAllNotificationKeys() throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public StatusBarNotification getNotification(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.vrshell.notifications.INotificationProviderV2
        public void updateToastStatus(String str, String str2, boolean z) throws RemoteException {
        }
    }

    void cancelNotification(String str) throws RemoteException;

    List<String> getAllNotificationKeys() throws RemoteException;

    StatusBarNotification getNotification(String str) throws RemoteException;

    void updateToastStatus(String str, String str2, boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements INotificationProviderV2 {
        static final int TRANSACTION_cancelNotification = 3;
        static final int TRANSACTION_getAllNotificationKeys = 1;
        static final int TRANSACTION_getNotification = 2;
        static final int TRANSACTION_updateToastStatus = 4;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, INotificationProviderV2.DESCRIPTOR);
        }

        public static INotificationProviderV2 asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(INotificationProviderV2.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof INotificationProviderV2)) {
                return (INotificationProviderV2) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(INotificationProviderV2.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface(INotificationProviderV2.DESCRIPTOR);
                List<String> allNotificationKeys = getAllNotificationKeys();
                parcel2.writeNoException();
                parcel2.writeStringList(allNotificationKeys);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface(INotificationProviderV2.DESCRIPTOR);
                StatusBarNotification notification = getNotification(parcel.readString());
                parcel2.writeNoException();
                if (notification != null) {
                    parcel2.writeInt(1);
                    notification.writeToParcel(parcel2, 1);
                } else {
                    parcel2.writeInt(0);
                }
                return true;
            }
            if (i == 3) {
                parcel.enforceInterface(INotificationProviderV2.DESCRIPTOR);
                cancelNotification(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface(INotificationProviderV2.DESCRIPTOR);
                updateToastStatus(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        private static class Proxy implements INotificationProviderV2 {
            public static INotificationProviderV2 sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return INotificationProviderV2.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public List<String> getAllNotificationKeys() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAllNotificationKeys();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createStringArrayList();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public StatusBarNotification getNotification(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getNotification(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? (StatusBarNotification) StatusBarNotification.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public void cancelNotification(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().cancelNotification(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public void updateToastStatus(String str, String str2, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().updateToastStatus(str, str2, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(INotificationProviderV2 iNotificationProviderV2) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iNotificationProviderV2 == null) {
                return false;
            }
            Proxy.sDefaultImpl = iNotificationProviderV2;
            return true;
        }

        public static INotificationProviderV2 getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
