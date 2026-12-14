package com.oculus.aidl.libraryservice;

import X.AnonymousClass000;
import X.AnonymousClass001;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfo;

/* loaded from: classes2.dex */
public interface ILibraryListener extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryListener";

    public class Default implements ILibraryListener {
        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public final void A4O(LibraryPackageInfo libraryPackageInfo) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryListener
        public final void A4d(LibraryPackageInfo libraryPackageInfo) {
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ILibraryListener {
        public static final int TRANSACTION_onProgressChange = 2;
        public static final int TRANSACTION_onStatusChange = 1;

        public class Proxy implements ILibraryListener {
            public static ILibraryListener sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void A4O(LibraryPackageInfo libraryPackageInfo) {
                ILibraryListener iLibraryListener;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    if (libraryPackageInfo != null) {
                        obtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(2, obtain, obtain2, 0) || (iLibraryListener = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryListener.A4O(libraryPackageInfo);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryListener
            public final void A4d(LibraryPackageInfo libraryPackageInfo) {
                ILibraryListener iLibraryListener;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryListener.DESCRIPTOR);
                    if (libraryPackageInfo != null) {
                        obtain.writeInt(1);
                        libraryPackageInfo.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (this.mRemote.transact(1, obtain, obtain2, 0) || (iLibraryListener = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryListener.A4d(libraryPackageInfo);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        @Override // android.os.Binder
        public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) {
            if (i == 1598968902) {
                parcel2.writeString(ILibraryListener.DESCRIPTOR);
                return true;
            }
            if (i == 1) {
                A4d(AnonymousClass001.A02(parcel, ILibraryListener.DESCRIPTOR) != 0 ? (LibraryPackageInfo) LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
            } else {
                if (i != 2) {
                    return super.onTransact(i, parcel, parcel2, i2);
                }
                A4O(AnonymousClass001.A02(parcel, ILibraryListener.DESCRIPTOR) != 0 ? (LibraryPackageInfo) LibraryPackageInfo.CREATOR.createFromParcel(parcel) : null);
            }
            parcel2.writeNoException();
            return true;
        }

        public static ILibraryListener asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILibraryListener.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ILibraryListener)) ? new Proxy(iBinder) : (ILibraryListener) queryLocalInterface;
        }

        public static ILibraryListener getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ILibraryListener iLibraryListener) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iLibraryListener == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLibraryListener;
            return true;
        }

        public Stub() {
            attachInterface(this, ILibraryListener.DESCRIPTOR);
        }
    }

    void A4O(LibraryPackageInfo libraryPackageInfo);

    void A4d(LibraryPackageInfo libraryPackageInfo);
}
