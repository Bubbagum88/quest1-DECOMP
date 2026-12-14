package com.facebook.g.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.g.c.a;
import com.facebook.g.c.b;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.facebook.g.c.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0008a extends Binder implements a {

        /* renamed from: com.facebook.g.c.a$a$a, reason: collision with other inner class name */
        static class C0009a implements a {
            public static a a;
            private IBinder b;

            C0009a(IBinder iBinder) {
                this.b = iBinder;
            }

            /* JADX INFO: Access modifiers changed from: private */
            public static /* synthetic */ void a(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            /* JADX INFO: Access modifiers changed from: private */
            public static /* synthetic */ void b(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.g.c.a
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (this.b.transact(1, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.g.c.a
            public final void a(String str, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.b.transact(4, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.g.c.a
            public final void a(String str, String str2, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (this.b.transact(2, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str, str2, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.g.c.a
            public final void a(String str, String str2, int i, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.b.transact(5, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str, str2, i, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.g.c.a
            public final void a(String str, Map map) {
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.g.c.-$$Lambda$a$a$a$NifvFsM5GHjeJ9FDRKtryCVzDkk
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0008a.C0009a.b(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    if (this.b.transact(3, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str, map);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.g.c.a
            public final void a(String str, Map map, b bVar) {
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.g.c.-$$Lambda$a$a$a$pIeXitpOB4uqWh5KkwnORmpRSTs
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0008a.C0009a.a(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.b.transact(6, obtain, obtain2, 0) || AbstractBinderC0008a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0008a.a().a(str, map, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.b;
            }
        }

        public static a a() {
            return C0009a.a;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0009a(iBinder) : (a) queryLocalInterface;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void a(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void b(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, final Parcel parcel, Parcel parcel2, int i2) {
            final HashMap hashMap;
            IntStream range;
            IntStream range2;
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.mobileconfigservice.service.IMobileConfig");
                return true;
            }
            switch (i) {
                case 1:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString());
                    break;
                case 2:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString(), parcel.readString(), parcel.readInt());
                    break;
                case 3:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    String readString = parcel.readString();
                    int readInt = parcel.readInt();
                    hashMap = readInt >= 0 ? new HashMap() : null;
                    range = IntStream.range(0, readInt);
                    range.forEach(new IntConsumer() { // from class: com.facebook.g.c.-$$Lambda$a$a$xeHJBLQy0smyLQZi_duiEXPEA-4
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0008a.b(parcel, hashMap, i3);
                        }
                    });
                    a(readString, hashMap);
                    break;
                case 4:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString(), b.a.a(parcel.readStrongBinder()));
                    break;
                case com.facebook.i.a.a.e /* 5 */:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString(), parcel.readString(), parcel.readInt(), b.a.a(parcel.readStrongBinder()));
                    break;
                case com.facebook.i.a.a.f /* 6 */:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    String readString2 = parcel.readString();
                    int readInt2 = parcel.readInt();
                    hashMap = readInt2 >= 0 ? new HashMap() : null;
                    range2 = IntStream.range(0, readInt2);
                    range2.forEach(new IntConsumer() { // from class: com.facebook.g.c.-$$Lambda$a$a$uG_ASouZ9pUeMiaIUeWIiUFhOgM
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0008a.a(parcel, hashMap, i3);
                        }
                    });
                    a(readString2, hashMap, b.a.a(parcel.readStrongBinder()));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(String str);

    void a(String str, b bVar);

    void a(String str, String str2, int i);

    void a(String str, String str2, int i, b bVar);

    void a(String str, Map map);

    void a(String str, Map map, b bVar);
}
