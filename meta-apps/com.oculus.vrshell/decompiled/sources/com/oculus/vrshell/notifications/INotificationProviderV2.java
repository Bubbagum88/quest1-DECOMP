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
    void cancelNotification(String str) throws RemoteException;

    List<String> getAllNotificationKeys() throws RemoteException;

    StatusBarNotification getNotification(String str) throws RemoteException;

    void updateToastStatus(String str, String str2, boolean z) throws RemoteException;

    public static abstract class Stub extends Binder implements INotificationProviderV2 {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.oculus.vrshell.notifications.INotificationProviderV2");
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString("com.oculus.vrshell.notifications.INotificationProviderV2");
                return true;
            }
            if (i == 1) {
                parcel.enforceInterface("com.oculus.vrshell.notifications.INotificationProviderV2");
                List<String> allNotificationKeys = getAllNotificationKeys();
                parcel2.writeNoException();
                parcel2.writeStringList(allNotificationKeys);
                return true;
            }
            if (i == 2) {
                parcel.enforceInterface("com.oculus.vrshell.notifications.INotificationProviderV2");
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
                parcel.enforceInterface("com.oculus.vrshell.notifications.INotificationProviderV2");
                cancelNotification(parcel.readString());
                parcel2.writeNoException();
                return true;
            }
            if (i == 4) {
                parcel.enforceInterface("com.oculus.vrshell.notifications.INotificationProviderV2");
                updateToastStatus(parcel.readString(), parcel.readString(), parcel.readInt() != 0);
                parcel2.writeNoException();
                return true;
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        static class Proxy implements INotificationProviderV2 {
            public static INotificationProviderV2 sDefaultImpl;
            private IBinder mRemote;

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public final List<String> getAllNotificationKeys() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.vrshell.notifications.INotificationProviderV2");
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getAllNotificationKeys();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createStringArrayList();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public final StatusBarNotification getNotification(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.vrshell.notifications.INotificationProviderV2");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        return sDefaultImpl.getNotification(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? (StatusBarNotification) StatusBarNotification.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public final void cancelNotification(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.vrshell.notifications.INotificationProviderV2");
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.cancelNotification(str);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public final void updateToastStatus(String str, String str2, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken("com.oculus.vrshell.notifications.INotificationProviderV2");
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && sDefaultImpl != null) {
                        sDefaultImpl.updateToastStatus(str, str2, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }
    }
}
