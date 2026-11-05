package com.oculus.common.settings;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public interface ISettingsProvider extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.common.settings.ISettingsProvider";

    public static class Default implements ISettingsProvider {
        @Override // android.os.IInterface
        public IBinder asBinder() {
            return null;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public List<BaseSettingsItem> getAllVisibleSettingsItems() throws RemoteException {
            return null;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public BaseSettingsItem getBaseSettingsItem(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public boolean getBooleanValue(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public int getIntegerValue(String str) throws RemoteException {
            return 0;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public String getStringValue(String str) throws RemoteException {
            return null;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public boolean isVisible(String str) throws RemoteException {
            return false;
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public void setBooleanValue(String str, boolean z) throws RemoteException {
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public void setIntegerValue(String str, int i) throws RemoteException {
        }

        @Override // com.oculus.common.settings.ISettingsProvider
        public void setStringValue(String str, String str2) throws RemoteException {
        }
    }

    List<BaseSettingsItem> getAllVisibleSettingsItems() throws RemoteException;

    BaseSettingsItem getBaseSettingsItem(String str) throws RemoteException;

    boolean getBooleanValue(String str) throws RemoteException;

    int getIntegerValue(String str) throws RemoteException;

    String getStringValue(String str) throws RemoteException;

    boolean isVisible(String str) throws RemoteException;

    void setBooleanValue(String str, boolean z) throws RemoteException;

    void setIntegerValue(String str, int i) throws RemoteException;

    void setStringValue(String str, String str2) throws RemoteException;

    public static abstract class Stub extends Binder implements ISettingsProvider {
        static final int TRANSACTION_getAllVisibleSettingsItems = 1;
        static final int TRANSACTION_getBaseSettingsItem = 2;
        static final int TRANSACTION_getBooleanValue = 6;
        static final int TRANSACTION_getIntegerValue = 8;
        static final int TRANSACTION_getStringValue = 7;
        static final int TRANSACTION_isVisible = 9;
        static final int TRANSACTION_setBooleanValue = 3;
        static final int TRANSACTION_setIntegerValue = 5;
        static final int TRANSACTION_setStringValue = 4;

        @Override // android.os.IInterface
        public IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, ISettingsProvider.DESCRIPTOR);
        }

        public static ISettingsProvider asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(ISettingsProvider.DESCRIPTOR);
            if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ISettingsProvider)) {
                return (ISettingsProvider) iInterfaceQueryLocalInterface;
            }
            return new Proxy(iBinder);
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws RemoteException {
            if (i == 1598968902) {
                parcel2.writeString(ISettingsProvider.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    List<BaseSettingsItem> allVisibleSettingsItems = getAllVisibleSettingsItems();
                    parcel2.writeNoException();
                    parcel2.writeTypedList(allVisibleSettingsItems);
                    return true;
                case 2:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    BaseSettingsItem baseSettingsItem = getBaseSettingsItem(parcel.readString());
                    parcel2.writeNoException();
                    if (baseSettingsItem != null) {
                        parcel2.writeInt(1);
                        baseSettingsItem.writeToParcel(parcel2, 1);
                    } else {
                        parcel2.writeInt(0);
                    }
                    return true;
                case 3:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    setBooleanValue(parcel.readString(), parcel.readInt() != 0);
                    parcel2.writeNoException();
                    return true;
                case 4:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    setStringValue(parcel.readString(), parcel.readString());
                    parcel2.writeNoException();
                    return true;
                case 5:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    setIntegerValue(parcel.readString(), parcel.readInt());
                    parcel2.writeNoException();
                    return true;
                case 6:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    boolean booleanValue = getBooleanValue(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(booleanValue ? 1 : 0);
                    return true;
                case 7:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    String stringValue = getStringValue(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeString(stringValue);
                    return true;
                case 8:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    int integerValue = getIntegerValue(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(integerValue);
                    return true;
                case 9:
                    parcel.enforceInterface(ISettingsProvider.DESCRIPTOR);
                    boolean zIsVisible = isVisible(parcel.readString());
                    parcel2.writeNoException();
                    parcel2.writeInt(zIsVisible ? 1 : 0);
                    return true;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
        }

        private static class Proxy implements ISettingsProvider {
            public static ISettingsProvider sDefaultImpl;
            private IBinder mRemote;

            public String getInterfaceDescriptor() {
                return ISettingsProvider.DESCRIPTOR;
            }

            Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // android.os.IInterface
            public IBinder asBinder() {
                return this.mRemote;
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public List<BaseSettingsItem> getAllVisibleSettingsItems() throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    if (!this.mRemote.transact(1, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getAllVisibleSettingsItems();
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.createTypedArrayList(BaseSettingsItem.CREATOR);
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public BaseSettingsItem getBaseSettingsItem(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(2, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBaseSettingsItem(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0 ? BaseSettingsItem.CREATOR.createFromParcel(parcelObtain2) : null;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public void setBooleanValue(String str, boolean z) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(z ? 1 : 0);
                    if (!this.mRemote.transact(3, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setBooleanValue(str, z);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public void setStringValue(String str, String str2) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeString(str2);
                    if (!this.mRemote.transact(4, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setStringValue(str, str2);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public void setIntegerValue(String str, int i) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    parcelObtain.writeInt(i);
                    if (!this.mRemote.transact(5, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        Stub.getDefaultImpl().setIntegerValue(str, i);
                    } else {
                        parcelObtain2.readException();
                    }
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public boolean getBooleanValue(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(6, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getBooleanValue(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public String getStringValue(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(7, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getStringValue(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readString();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public int getIntegerValue(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(8, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().getIntegerValue(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt();
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }

            @Override // com.oculus.common.settings.ISettingsProvider
            public boolean isVisible(String str) throws RemoteException {
                Parcel parcelObtain = Parcel.obtain();
                Parcel parcelObtain2 = Parcel.obtain();
                try {
                    parcelObtain.writeInterfaceToken(ISettingsProvider.DESCRIPTOR);
                    parcelObtain.writeString(str);
                    if (!this.mRemote.transact(9, parcelObtain, parcelObtain2, 0) && Stub.getDefaultImpl() != null) {
                        return Stub.getDefaultImpl().isVisible(str);
                    }
                    parcelObtain2.readException();
                    return parcelObtain2.readInt() != 0;
                } finally {
                    parcelObtain2.recycle();
                    parcelObtain.recycle();
                }
            }
        }

        public static boolean setDefaultImpl(ISettingsProvider iSettingsProvider) {
            if (Proxy.sDefaultImpl != null) {
                throw new IllegalStateException("setDefaultImpl() called twice");
            }
            if (iSettingsProvider == null) {
                return false;
            }
            Proxy.sDefaultImpl = iSettingsProvider;
            return true;
        }

        public static ISettingsProvider getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }
    }
}
