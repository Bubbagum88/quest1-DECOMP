package com.meta.libraries.appmanager;

import X.AbstractC03250Dx;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1Uh;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import com.meta.libraries.appmanager.aidl.IAppInstallQueueListener;
import com.meta.libraries.appmanager.aidl.InstallQueueItem;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class AppManagerClient$binderAppInstallQueueListener$1 extends Binder implements IAppInstallQueueListener {
    public AppManagerClient$binderAppInstallQueueListener$1(int i) {
        attachInterface(this, IAppInstallQueueListener.A00);
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
        String str = IAppInstallQueueListener.A00;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface(str);
                if (i == 16777215) {
                    parcel2.writeNoException();
                    parcel2.writeInt(5);
                    return true;
                }
                if (i == 1) {
                    ArrayList arrayListCreateTypedArrayList = parcel.createTypedArrayList(InstallQueueItem.CREATOR);
                    C12060fs.A0P(arrayListCreateTypedArrayList, 0);
                    Iterator itA0u = AnonymousClass001.A0u(C1Uh.A02);
                    if (itA0u.hasNext()) {
                        AnonymousClass002.A1F(itA0u);
                        ArrayList arrayListA02 = AbstractC03250Dx.A02(arrayListCreateTypedArrayList);
                        Iterator it = arrayListCreateTypedArrayList.iterator();
                        while (it.hasNext()) {
                            InstallQueueItem installQueueItem = (InstallQueueItem) it.next();
                            final String str2 = installQueueItem.A01;
                            C12060fs.A0K(str2);
                            final String str3 = installQueueItem.A00;
                            C12060fs.A0K(str3);
                            arrayListA02.add(new Object(str2, str3) { // from class: X.1Uu
                                public final String A00;
                                public final String A01;

                                {
                                    this.A01 = str2;
                                    this.A00 = str3;
                                }

                                public final boolean equals(Object obj) {
                                    if (this != obj) {
                                        if (obj instanceof C27581Uu) {
                                            C27581Uu c27581Uu = (C27581Uu) obj;
                                            if (!this.A01.equals(c27581Uu.A01) || !this.A00.equals(c27581Uu.A00)) {
                                            }
                                        }
                                        return false;
                                    }
                                    return true;
                                }

                                public final int hashCode() {
                                    return AnonymousClass001.A0F(this.A00, AnonymousClass000.A07(this.A01));
                                }

                                public final String toString() {
                                    return AbstractC10410d4.A0Y("InstallQueueItem(packageName=", this.A01, ", appId=", this.A00, ")");
                                }
                            });
                        }
                        throw AnonymousClass000.A0a("onInstallQueueChanged");
                    }
                    return true;
                }
            } else if (i == 1598968902) {
                parcel2.writeString(str);
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public AppManagerClient$binderAppInstallQueueListener$1() {
        this(0);
    }
}
