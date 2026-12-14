package com.facebook.b.c;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.b.c.a;
import com.facebook.b.c.b;
import com.facebook.quicklog.QPLConfigConstants;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public interface a extends IInterface {

    /* renamed from: com.facebook.b.c.a$a, reason: collision with other inner class name */
    public static abstract class AbstractBinderC0001a extends Binder implements a {

        /* renamed from: com.facebook.b.c.a$a$a, reason: collision with other inner class name */
        static class C0002a implements a {

            /* renamed from: a, reason: collision with root package name */
            private IBinder f13a;

            C0002a(IBinder iBinder) {
                this.f13a = iBinder;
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

            /* JADX INFO: Access modifiers changed from: private */
            public static /* synthetic */ void c(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            /* JADX INFO: Access modifiers changed from: private */
            public static /* synthetic */ void d(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            /* JADX INFO: Access modifiers changed from: private */
            public static /* synthetic */ void e(Parcel parcel, String str, String str2) {
                parcel.writeString(str);
                parcel.writeString(str2);
            }

            @Override // com.facebook.b.c.a
            public final void a(int i, Map map, b bVar) {
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeInt(i);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$a$Xt_qHPkZW7kClZHJq4cOfvoxItA
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0001a.C0002a.a(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(13, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(i, map, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(String str) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    if (this.f13a.transact(1, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(String str, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(4, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(String str, String str2, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    if (this.f13a.transact(2, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str, str2, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(String str, String str2, int i, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeString(str);
                    obtain.writeString(str2);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(5, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str, str2, i, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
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
                        map.forEach(new BiConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$a$sYFNcgfkgkRlZ-g6Km13IVueT2E
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0001a.C0002a.e(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    if (this.f13a.transact(3, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str, map);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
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
                        map.forEach(new BiConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$a$5xKaGd78Ig0b6wuikW3klLm8A28
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0001a.C0002a.d(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(6, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(str, map, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (this.f13a.transact(7, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(bArr, bArr2, bArr3);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(10, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(bArr, bArr2, bArr3, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (this.f13a.transact(8, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(bArr, bArr2, bArr3, str, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, b bVar) {
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    try {
                        if (this.f13a.transact(11, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                            obtain2.readException();
                        } else {
                            AbstractBinderC0001a.a().a(bArr, bArr2, bArr3, str, i, bVar);
                        }
                        obtain2.recycle();
                        obtain.recycle();
                    } catch (Throwable th) {
                        th = th;
                        obtain2.recycle();
                        obtain.recycle();
                        throw th;
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map) {
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$a$Bk0fgggRjyhtNAqQElIGzqNjwGk
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0001a.C0002a.c(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    if (this.f13a.transact(9, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(bArr, bArr2, bArr3, map);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.b.c.a
            public final void a(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map, b bVar) {
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken("com.facebook.mobileconfigservice.service.IMobileConfig");
                    obtain.writeByteArray(bArr);
                    obtain.writeByteArray(bArr2);
                    obtain.writeByteArray(bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$a$QrQT8mtKlSeO337FWmOoBPtMpjc
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                a.AbstractBinderC0001a.C0002a.b(obtain, (String) obj, (String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(bVar != null ? bVar.asBinder() : null);
                    if (this.f13a.transact(12, obtain, obtain2, 0) || AbstractBinderC0001a.a() == null) {
                        obtain2.readException();
                    } else {
                        AbstractBinderC0001a.a().a(bArr, bArr2, bArr3, map, bVar);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.f13a;
            }
        }

        public static a a() {
            return null;
        }

        public static a a(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
            return (queryLocalInterface == null || !(queryLocalInterface instanceof a)) ? new C0002a(iBinder) : (a) queryLocalInterface;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void a(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void b(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void c(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void d(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        /* JADX INFO: Access modifiers changed from: private */
        public static /* synthetic */ void e(Parcel parcel, Map map, int i) {
            map.put(parcel.readString(), parcel.readString());
        }

        @Override // android.os.Binder
        public boolean onTransact(int i, final Parcel parcel, Parcel parcel2, int i2) {
            final HashMap hashMap;
            IntStream range;
            IntStream range2;
            IntStream range3;
            IntStream range4;
            IntStream range5;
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
                    range.forEach(new IntConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$GDN7YeC_hOhDXeH9ukGMFXbO5kU
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0001a.e(parcel, hashMap, i3);
                        }
                    });
                    a(readString, hashMap);
                    break;
                case 4:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString(), b.a.a(parcel.readStrongBinder()));
                    break;
                case e:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.readString(), parcel.readString(), parcel.readInt(), b.a.a(parcel.readStrongBinder()));
                    break;
                case 6:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    String readString2 = parcel.readString();
                    int readInt2 = parcel.readInt();
                    hashMap = readInt2 >= 0 ? new HashMap() : null;
                    range2 = IntStream.range(0, readInt2);
                    range2.forEach(new IntConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$yB5sP-UnVVTtbjOzYDKSPeZo_hk
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0001a.d(parcel, hashMap, i3);
                        }
                    });
                    a(readString2, hashMap, b.a.a(parcel.readStrongBinder()));
                    break;
                case QPLConfigConstants.DEFAULT_LEVEL /* 7 */:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray());
                    break;
                case 8:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt());
                    break;
                case 9:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    byte[] createByteArray = parcel.createByteArray();
                    byte[] createByteArray2 = parcel.createByteArray();
                    byte[] createByteArray3 = parcel.createByteArray();
                    int readInt3 = parcel.readInt();
                    hashMap = readInt3 >= 0 ? new HashMap() : null;
                    range3 = IntStream.range(0, readInt3);
                    range3.forEach(new IntConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$MHlL3eyfJSRhc2s9OaWQ9G9HL3A
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0001a.c(parcel, hashMap, i3);
                        }
                    });
                    a(createByteArray, createByteArray2, createByteArray3, hashMap);
                    break;
                case 10:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), b.a.a(parcel.readStrongBinder()));
                    break;
                case 11:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    a(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt(), b.a.a(parcel.readStrongBinder()));
                    break;
                case 12:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    byte[] createByteArray4 = parcel.createByteArray();
                    byte[] createByteArray5 = parcel.createByteArray();
                    byte[] createByteArray6 = parcel.createByteArray();
                    int readInt4 = parcel.readInt();
                    hashMap = readInt4 >= 0 ? new HashMap() : null;
                    range4 = IntStream.range(0, readInt4);
                    range4.forEach(new IntConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$r__3KIS46xTZDIcbdL9t4GGFkgo
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0001a.b(parcel, hashMap, i3);
                        }
                    });
                    a(createByteArray4, createByteArray5, createByteArray6, hashMap, b.a.a(parcel.readStrongBinder()));
                    break;
                case 13:
                    parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfig");
                    int readInt5 = parcel.readInt();
                    int readInt6 = parcel.readInt();
                    hashMap = readInt6 >= 0 ? new HashMap() : null;
                    range5 = IntStream.range(0, readInt6);
                    range5.forEach(new IntConsumer() { // from class: com.facebook.b.c.-$$Lambda$a$a$Sm22IQwndqs3duJBp6XOKY66z2A
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            a.AbstractBinderC0001a.a(parcel, hashMap, i3);
                        }
                    });
                    a(readInt5, hashMap, b.a.a(parcel.readStrongBinder()));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }
    }

    void a(int i, Map map, b bVar);

    void a(String str);

    void a(String str, b bVar);

    void a(String str, String str2, int i);

    void a(String str, String str2, int i, b bVar);

    void a(String str, Map map);

    void a(String str, Map map, b bVar);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3, b bVar);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, b bVar);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map);

    void a(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map, b bVar);
}
