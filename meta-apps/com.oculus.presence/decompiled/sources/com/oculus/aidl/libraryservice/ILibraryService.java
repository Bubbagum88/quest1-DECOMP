package com.oculus.aidl.libraryservice;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters;
import com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage;
import java.util.List;

/* loaded from: classes2.dex */
public interface ILibraryService extends IInterface {
    public static final String DESCRIPTOR = "com.oculus.aidl.libraryservice.ILibraryService";

    public class Default implements ILibraryService {
        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A1O(List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final LibraryPackageInfoPage A2j(int i, int i2, LibraryFilters libraryFilters) {
            return null;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A3V(List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A3W(String str, List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A4r(List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A5B(LibraryRegistration libraryRegistration) {
            return false;
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A5a(List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A6m(List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final void A6n(String str, List list) {
        }

        @Override // com.oculus.aidl.libraryservice.ILibraryService
        public final boolean A6o(LibraryRegistration libraryRegistration) {
            return false;
        }

        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return null;
        }
    }

    public abstract class Stub extends Binder implements ILibraryService {
        public static final int TRANSACTION_cancel = 5;
        public static final int TRANSACTION_getPackageInfoPage = 10;
        public static final int TRANSACTION_install = 3;
        public static final int TRANSACTION_installAsset = 4;
        public static final int TRANSACTION_pause = 6;
        public static final int TRANSACTION_register = 1;
        public static final int TRANSACTION_resume = 7;
        public static final int TRANSACTION_uninstall = 8;
        public static final int TRANSACTION_uninstallAssets = 9;
        public static final int TRANSACTION_unregister = 2;

        public class Proxy implements ILibraryService {
            public static ILibraryService sDefaultImpl;
            public IBinder mRemote;

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.mRemote;
            }

            public Proxy(IBinder iBinder) {
                this.mRemote = iBinder;
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A1O(List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 5) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A1O(list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final LibraryPackageInfoPage A2j(int i, int i2, LibraryFilters libraryFilters) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeInt(i);
                    obtain.writeInt(i2);
                    if (libraryFilters != null) {
                        obtain.writeInt(1);
                        libraryFilters.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    return (this.mRemote.transact(10, obtain, obtain2, 0) || (iLibraryService = sDefaultImpl) == null) ? C02000zV.A04(obtain2) != 0 ? (LibraryPackageInfoPage) LibraryPackageInfoPage.CREATOR.createFromParcel(obtain2) : null : iLibraryService.A2j(i, i2, libraryFilters);
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A3V(List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 3) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A3V(list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A3W(String str, List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 4) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A3W(str, list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A4r(List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 6) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A4r(list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A5B(LibraryRegistration libraryRegistration) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    if (libraryRegistration != null) {
                        obtain.writeInt(1);
                        libraryRegistration.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(1, obtain, obtain2, 0) && (iLibraryService = sDefaultImpl) != null) {
                        return iLibraryService.A5B(libraryRegistration);
                    }
                    boolean z = C02000zV.A04(obtain2) != 0;
                    if (obtain2.readInt() != 0) {
                        libraryRegistration.A00(obtain2);
                    }
                    return z;
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A5a(List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 7) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A5a(list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A6m(List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 8) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A6m(list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final void A6n(String str, List list) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStringList(list);
                    if (C02000zV.A1Q(this.mRemote, obtain, obtain2, 9) || (iLibraryService = sDefaultImpl) == null) {
                        obtain2.readException();
                    } else {
                        iLibraryService.A6n(str, list);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.oculus.aidl.libraryservice.ILibraryService
            public final boolean A6o(LibraryRegistration libraryRegistration) {
                ILibraryService iLibraryService;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(ILibraryService.DESCRIPTOR);
                    if (libraryRegistration != null) {
                        obtain.writeInt(1);
                        libraryRegistration.writeToParcel(obtain, 0);
                    } else {
                        obtain.writeInt(0);
                    }
                    if (!this.mRemote.transact(2, obtain, obtain2, 0) && (iLibraryService = sDefaultImpl) != null) {
                        return iLibraryService.A6o(libraryRegistration);
                    }
                    boolean z = C02000zV.A04(obtain2) != 0;
                    if (obtain2.readInt() != 0) {
                        libraryRegistration.A00(obtain2);
                    }
                    return z;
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

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Removed duplicated region for block: B:14:0x003f  */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean onTransact(int r7, android.os.Parcel r8, android.os.Parcel r9, int r10) {
            /*
                r6 = this;
                r2 = 1
                java.lang.String r4 = "com.oculus.aidl.libraryservice.ILibraryService"
                r0 = 1598968902(0x5f4e5446, float:1.4867585E19)
                if (r7 == r0) goto Lc2
                r3 = 0
                r1 = 0
                switch(r7) {
                    case 1: goto L12;
                    case 2: goto L25;
                    case 3: goto L46;
                    case 4: goto L51;
                    case 5: goto L5d;
                    case 6: goto L68;
                    case 7: goto L73;
                    case 8: goto L7e;
                    case 9: goto L89;
                    case 10: goto L98;
                    default: goto Ld;
                }
            Ld:
                boolean r0 = super.onTransact(r7, r8, r9, r10)
                return r0
            L12:
                int r0 = X.AnonymousClass001.A02(r8, r4)
                if (r0 == 0) goto L20
                android.os.Parcelable$Creator r0 = com.oculus.aidl.libraryservice.LibraryRegistration.CREATOR
                java.lang.Object r1 = r0.createFromParcel(r8)
                com.oculus.aidl.libraryservice.LibraryRegistration r1 = (com.oculus.aidl.libraryservice.LibraryRegistration) r1
            L20:
                boolean r0 = r6.A5B(r1)
                goto L37
            L25:
                int r0 = X.AnonymousClass001.A02(r8, r4)
                if (r0 == 0) goto L33
                android.os.Parcelable$Creator r0 = com.oculus.aidl.libraryservice.LibraryRegistration.CREATOR
                java.lang.Object r1 = r0.createFromParcel(r8)
                com.oculus.aidl.libraryservice.LibraryRegistration r1 = (com.oculus.aidl.libraryservice.LibraryRegistration) r1
            L33:
                boolean r0 = r6.A6o(r1)
            L37:
                r9.writeNoException()
                r9.writeInt(r0)
                if (r1 == 0) goto Lbe
                r9.writeInt(r2)
                r1.writeToParcel(r9, r2)
                return r2
            L46:
                r8.enforceInterface(r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A3V(r0)
                goto L94
            L51:
                java.lang.String r1 = X.C02000zV.A0p(r8, r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A3W(r1, r0)
                goto L94
            L5d:
                r8.enforceInterface(r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A1O(r0)
                goto L94
            L68:
                r8.enforceInterface(r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A4r(r0)
                goto L94
            L73:
                r8.enforceInterface(r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A5a(r0)
                goto L94
            L7e:
                r8.enforceInterface(r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A6m(r0)
                goto L94
            L89:
                java.lang.String r1 = X.C02000zV.A0p(r8, r4)
                java.util.ArrayList r0 = r8.createStringArrayList()
                r6.A6n(r1, r0)
            L94:
                r9.writeNoException()
                return r2
            L98:
                int r5 = X.AnonymousClass001.A02(r8, r4)
                int r4 = r8.readInt()
                int r0 = r8.readInt()
                if (r0 == 0) goto Lae
                android.os.Parcelable$Creator r0 = com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters.CREATOR
                java.lang.Object r1 = r0.createFromParcel(r8)
                com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters r1 = (com.oculus.aidl.libraryservice.libraryfilters.LibraryFilters) r1
            Lae:
                com.oculus.aidl.libraryservice.librarypackageinfo.LibraryPackageInfoPage r0 = r6.A2j(r5, r4, r1)
                r9.writeNoException()
                if (r0 == 0) goto Lbe
                r9.writeInt(r2)
                r0.writeToParcel(r9, r2)
                return r2
            Lbe:
                r9.writeInt(r3)
                return r2
            Lc2:
                r9.writeString(r4)
                return r2
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.aidl.libraryservice.ILibraryService.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }

        public static ILibraryService asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(ILibraryService.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof ILibraryService)) ? new Proxy(iBinder) : (ILibraryService) queryLocalInterface;
        }

        public static ILibraryService getDefaultImpl() {
            return Proxy.sDefaultImpl;
        }

        public static boolean setDefaultImpl(ILibraryService iLibraryService) {
            if (Proxy.sDefaultImpl != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iLibraryService == null) {
                return false;
            }
            Proxy.sDefaultImpl = iLibraryService;
            return true;
        }

        public Stub() {
            attachInterface(this, ILibraryService.DESCRIPTOR);
        }
    }

    void A1O(List list);

    LibraryPackageInfoPage A2j(int i, int i2, LibraryFilters libraryFilters);

    void A3V(List list);

    void A3W(String str, List list);

    void A4r(List list);

    boolean A5B(LibraryRegistration libraryRegistration);

    void A5a(List list);

    void A6m(List list);

    void A6n(String str, List list);

    boolean A6o(LibraryRegistration libraryRegistration);
}
