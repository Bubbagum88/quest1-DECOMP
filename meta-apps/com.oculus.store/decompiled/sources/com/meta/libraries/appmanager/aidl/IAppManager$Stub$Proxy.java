package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass001;
import android.os.IBinder;
import android.os.Parcel;
import android.os.RemoteException;
import java.util.List;

/* loaded from: classes.dex */
public final class IAppManager$Stub$Proxy implements IAppManager {
    public static IAppManager A01;
    public IBinder A00;

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String A2R(AssetRequestPayload assetRequestPayload, String str) {
        String string;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeTypedObject(assetRequestPayload, 0);
            if (this.A00.transact(4, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                string = parcelObtain2.readString();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method cancel is unimplemented.");
                }
                string = iAppManager.A2R(assetRequestPayload, str);
            }
            return string;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String A4v(List<String> list) {
        String string;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStringList(list);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 14)) {
                parcelObtain2.readException();
                string = parcelObtain2.readString();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method fetchEntitlementsWithIds is unimplemented.");
                }
                string = iAppManager.A4v(list);
            }
            return string;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (IILcom/meta/libraries/appmanager/aidl/PackageInfoArg;)Ljava/util/List<Lcom/meta/libraries/appmanager/aidl/PackageInfo;>; */
    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final List A5R(PackageInfoArg packageInfoArg, int i, int i2) {
        List listCreateTypedArrayList;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeInt(i);
            parcelObtain.writeInt(i2);
            parcelObtain.writeTypedObject(packageInfoArg, 0);
            if (this.A00.transact(30, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                listCreateTypedArrayList = parcelObtain2.createTypedArrayList(PackageInfo.CREATOR);
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method getAllPackageInfo is unimplemented.");
                }
                listCreateTypedArrayList = iAppManager.A5R(packageInfoArg, i, i2);
            }
            return listCreateTypedArrayList;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final InstallerInfo A7g() {
        InstallerInfo installerInfoA7g;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            if (this.A00.transact(9, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                installerInfoA7g = (InstallerInfo) parcelObtain2.readTypedObject(InstallerInfo.CREATOR);
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method getInstallerInfo is unimplemented.");
                }
                installerInfoA7g = iAppManager.A7g();
            }
            return installerInfoA7g;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final PackageInfo A8g(PackageInfoArg packageInfoArg, String str) {
        PackageInfo packageInfoA8g;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeTypedObject(packageInfoArg, 0);
            if (this.A00.transact(29, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                packageInfoA8g = (PackageInfo) parcelObtain2.readTypedObject(PackageInfo.CREATOR);
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method getPackageInfo is unimplemented.");
                }
                packageInfoA8g = iAppManager.A8g(packageInfoArg, str);
            }
            return packageInfoA8g;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final int A8h(PackageInfoArg packageInfoArg) {
        int iA8h;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeTypedObject(packageInfoArg, 0);
            if (this.A00.transact(43, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                iA8h = parcelObtain2.readInt();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method getPackageInfoByteSize is unimplemented.");
                }
                iA8h = iAppManager.A8h(packageInfoArg);
            }
            return iA8h;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String AAS() {
        String string;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            if (this.A00.transact(1, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                string = parcelObtain2.readString();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method getVersion is unimplemented.");
                }
                string = iAppManager.AAS();
            }
            return string;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String ABB(AssetRequestPayload assetRequestPayload, String str, int i) {
        String string;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeInt(i);
            parcelObtain.writeTypedObject(assetRequestPayload, 0);
            if (this.A00.transact(3, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                string = parcelObtain2.readString();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method install is unimplemented.");
                }
                string = iAppManager.ABB(assetRequestPayload, str, i);
            }
            return string;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJs(IAppInstallQueueListener iAppInstallQueueListener) {
        boolean zAJs;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStrongInterface(iAppInstallQueueListener);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 75)) {
                parcelObtain2.readException();
                zAJs = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method registerAppInstallQueueListener is unimplemented.");
                }
                zAJs = iAppManager.AJs(iAppInstallQueueListener);
            }
            return zAJs;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJt(IAssetInstallSessionListener iAssetInstallSessionListener) {
        boolean zAJt;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStrongInterface(iAssetInstallSessionListener);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 68)) {
                parcelObtain2.readException();
                zAJt = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method registerAssetInstallSessionListener is unimplemented.");
                }
                zAJt = iAppManager.AJt(iAssetInstallSessionListener);
            }
            return zAJt;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean AJu(IAppManagerListenerOneway iAppManagerListenerOneway) {
        boolean zAJu;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStrongInterface(iAppManagerListenerOneway);
            if (this.A00.transact(44, parcelObtain, parcelObtain2, 0)) {
                parcelObtain2.readException();
                zAJu = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method registerAsyncListener is unimplemented.");
                }
                zAJu = iAppManager.AJu(iAppManagerListenerOneway);
            }
            return zAJu;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final String ANf(String str, boolean z, boolean z2) {
        String string;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeBoolean(z);
            parcelObtain.writeBoolean(z2);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 7)) {
                parcelObtain2.readException();
                string = parcelObtain2.readString();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method uninstall is unimplemented.");
                }
                string = iAppManager.ANf(str, z, z2);
            }
            return string;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANi(IAppInstallQueueListener iAppInstallQueueListener) {
        boolean zANi;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStrongInterface(iAppInstallQueueListener);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 76)) {
                parcelObtain2.readException();
                zANi = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method unregisterAppInstallQueueListener is unimplemented.");
                }
                zANi = iAppManager.ANi(iAppInstallQueueListener);
            }
            return zANi;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANj(IAssetInstallSessionListener iAssetInstallSessionListener) {
        boolean zANj;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeStrongInterface(iAssetInstallSessionListener);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 69)) {
                parcelObtain2.readException();
                zANj = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method unregisterAssetInstallSessionListener is unimplemented.");
                }
                zANj = iAppManager.ANj(iAssetInstallSessionListener);
            }
            return zANj;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final boolean ANl() {
        boolean zANl;
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 21)) {
                parcelObtain2.readException();
                zANl = parcelObtain2.readBoolean();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method unregisterListener is unimplemented.");
                }
                zANl = iAppManager.ANl();
            }
            return zANl;
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // com.meta.libraries.appmanager.aidl.IAppManager
    public final void ANs(String str, long j) {
        Parcel parcelObtain = Parcel.obtain();
        Parcel parcelObtain2 = Parcel.obtain();
        try {
            parcelObtain.writeInterfaceToken(IAppManager.A00);
            parcelObtain.writeString(str);
            parcelObtain.writeLong(j);
            if (AnonymousClass001.A1U(this.A00, parcelObtain, parcelObtain2, 46)) {
                parcelObtain2.readException();
            } else {
                IAppManager iAppManager = A01;
                if (iAppManager == null) {
                    throw new RemoteException("Method updateLastUsedTimestamp is unimplemented.");
                }
                iAppManager.ANs(str, j);
            }
        } finally {
            parcelObtain2.recycle();
            parcelObtain.recycle();
        }
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this.A00;
    }
}
