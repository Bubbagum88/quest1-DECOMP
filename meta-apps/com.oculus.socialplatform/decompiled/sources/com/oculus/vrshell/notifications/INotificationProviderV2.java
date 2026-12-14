package com.oculus.vrshell.notifications;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.RemoteException;
import android.service.notification.StatusBarNotification;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

    public static abstract class Stub extends Binder implements INotificationProviderV2 {
        public static final int TRANSACTION_cancelNotification = 3;
        public static final int TRANSACTION_getAllNotificationKeys = 1;
        public static final int TRANSACTION_getNotification = 2;
        public static final int TRANSACTION_updateToastStatus = 4;

        public static class Proxy implements INotificationProviderV2 {
            public IBinder mRemote;

            public String getInterfaceDescriptor() {
                return INotificationProviderV2.DESCRIPTOR;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public void cancelNotification(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 3);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public List<String> getAllNotificationKeys() throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 1);
                    return obtain2.createStringArrayList();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public StatusBarNotification getNotification(String str) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(INotificationProviderV2.DESCRIPTOR);
                    obtain.writeString(str);
                    C1Gc.A1F(this.mRemote, obtain, obtain2, 2);
                    return (StatusBarNotification) C1Gc.A0n(obtain2, StatusBarNotification.CREATOR);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.vrshell.notifications.INotificationProviderV2
            public void updateToastStatus(String str, String str2, boolean z) throws RemoteException {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C1Gd.A18(obtain, INotificationProviderV2.DESCRIPTOR, str, str2);
                    obtain.writeInt(AnonymousClass001.A1O(z ? 1 : 0) ? 1 : 0);
                    this.mRemote.transact(4, obtain, obtain2, 0);
                    obtain2.readException();
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i >= 1) {
                if (i <= 16777215) {
                    parcel.enforceInterface(INotificationProviderV2.DESCRIPTOR);
                    if (i == 1) {
                        List<String> allNotificationKeys = getAllNotificationKeys();
                        parcel2.writeNoException();
                        parcel2.writeStringList(allNotificationKeys);
                        return true;
                    }
                    if (i == 2) {
                        StatusBarNotification notification = getNotification(parcel.readString());
                        parcel2.writeNoException();
                        C1Gc.A1H(parcel2, notification, 1);
                        return true;
                    }
                    if (i == 3) {
                        cancelNotification(parcel.readString());
                    } else if (i == 4) {
                        updateToastStatus(parcel.readString(), parcel.readString(), AnonymousClass001.A1O(parcel.readInt()));
                    }
                    parcel2.writeNoException();
                    return true;
                }
                if (i == 1598968902) {
                    parcel2.writeString(INotificationProviderV2.DESCRIPTOR);
                    return true;
                }
            }
            return super.onTransact(i, parcel, parcel2, i2);
        }

        public static INotificationProviderV2 asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(INotificationProviderV2.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof INotificationProviderV2)) ? new Proxy(iBinder) : (INotificationProviderV2) queryLocalInterface;
        }

        public Stub() {
            attachInterface(this, INotificationProviderV2.DESCRIPTOR);
        }
    }

    void cancelNotification(String str) throws RemoteException;

    List<String> getAllNotificationKeys() throws RemoteException;

    StatusBarNotification getNotification(String str) throws RemoteException;

    void updateToastStatus(String str, String str2, boolean z) throws RemoteException;

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }
}
