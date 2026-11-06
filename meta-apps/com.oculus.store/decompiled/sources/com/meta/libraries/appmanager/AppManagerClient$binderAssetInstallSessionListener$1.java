package com.meta.libraries.appmanager;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C1Uh;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import com.meta.libraries.appmanager.aidl.IAssetInstallSessionListener;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class AppManagerClient$binderAssetInstallSessionListener$1 extends Binder implements IAssetInstallSessionListener {
    public AppManagerClient$binderAssetInstallSessionListener$1(int i) {
        attachInterface(this, IAssetInstallSessionListener.A00);
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        String str = IAssetInstallSessionListener.A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface(str);
                if (i == 16777215) {
                    parcel2.writeNoException();
                    parcel2.writeInt(5);
                    return true;
                }
                if (i == 1) {
                    parcel.readInt();
                    parcel.readInt();
                    Iterator itA0u = AnonymousClass001.A0u(C1Uh.A04);
                    if (itA0u.hasNext()) {
                        AnonymousClass002.A1F(itA0u);
                        throw AnonymousClass000.A0a("onAssetInstallStatusChanged");
                    }
                } else if (i == 2) {
                    parcel.readInt();
                    parcel.readLong();
                    parcel.readLong();
                    Iterator itA0u2 = AnonymousClass001.A0u(C1Uh.A04);
                    if (itA0u2.hasNext()) {
                        AnonymousClass002.A1F(itA0u2);
                        throw AnonymousClass000.A0a("onAssetDownloadProgressChanged");
                    }
                } else if (i == 3) {
                    parcel.readInt();
                    parcel.readInt();
                    Iterator itA0u3 = AnonymousClass001.A0u(C1Uh.A04);
                    if (itA0u3.hasNext()) {
                        AnonymousClass002.A1F(itA0u3);
                        throw AnonymousClass000.A0a("onAssetInstallSessionCompleted");
                    }
                }
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString(str);
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public AppManagerClient$binderAssetInstallSessionListener$1() {
        this(0);
    }
}
