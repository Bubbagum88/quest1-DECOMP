package com.facebook.mobileconfigservice.service;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Parcel;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* loaded from: classes2.dex */
public interface IMobileConfig extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfig";

    public abstract class Stub extends Binder implements IMobileConfig {

        public final class Proxy implements IMobileConfig {
            public static IMobileConfig A01;
            public IBinder A00;

            public static void A00(Parcel parcel, byte[] bArr, byte[] bArr2, byte[] bArr3) {
                parcel.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                parcel.writeByteArray(bArr);
                parcel.writeByteArray(bArr2);
                parcel.writeByteArray(bArr3);
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6O(String str) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    obtain.writeString(str);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 1) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6O(str);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6P(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    obtain.writeString(str);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 4) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6P(str, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6Q(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 10) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6Q(bArr, bArr2, bArr3, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6R(int i, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    obtain.writeInt(i);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1k4
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 13) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6R(i, map, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6V(byte[] bArr, byte[] bArr2, byte[] bArr3) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 7) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6V(bArr, bArr2, bArr3);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6W(String str, String str2, int i) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IMobileConfig.DESCRIPTOR, str, str2);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 2) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6W(str, str2, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6X(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    C02000zV.A12(obtain, IMobileConfig.DESCRIPTOR, str, str2);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 5) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6X(str, str2, i, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6Y(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 11) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6Y(bArr, bArr2, bArr3, str, i, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6Z(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i) {
                IMobileConfig iMobileConfig;
                Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    obtain.writeString(str);
                    obtain.writeInt(i);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 8) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6Z(bArr, bArr2, bArr3, str, i);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6a(String str, Map map) {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1k3
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 3) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6a(str, map);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6b(String str, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    obtain.writeInterfaceToken(IMobileConfig.DESCRIPTOR);
                    obtain.writeString(str);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1k7
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 6) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6b(str, map, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6c(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback) {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1k5
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    obtain.writeStrongBinder(iMobileConfigSubscribeCallback != null ? iMobileConfigSubscribeCallback.asBinder() : null);
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 12) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6c(bArr, bArr2, bArr3, map, iMobileConfigSubscribeCallback);
                    }
                } finally {
                    obtain2.recycle();
                    obtain.recycle();
                }
            }

            @Override // com.facebook.mobileconfigservice.service.IMobileConfig
            public final void A6d(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map) {
                IMobileConfig iMobileConfig;
                final Parcel obtain = Parcel.obtain();
                Parcel obtain2 = Parcel.obtain();
                try {
                    A00(obtain, bArr, bArr2, bArr3);
                    if (map == null) {
                        obtain.writeInt(-1);
                    } else {
                        obtain.writeInt(map.size());
                        map.forEach(new BiConsumer() { // from class: X.1k6
                            @Override // java.util.function.BiConsumer
                            public final void accept(Object obj, Object obj2) {
                                Parcel parcel = obtain;
                                parcel.writeString((String) obj);
                                parcel.writeString((String) obj2);
                            }
                        });
                    }
                    if (C02000zV.A1Q(this.A00, obtain, obtain2, 9) || (iMobileConfig = A01) == null) {
                        obtain2.readException();
                    } else {
                        iMobileConfig.A6d(bArr, bArr2, bArr3, map);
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
        public final boolean onTransact(int i, final Parcel parcel, Parcel parcel2, int i2) {
            final HashMap A11;
            IntStream range;
            IntStream range2;
            IntStream range3;
            IntStream range4;
            IntStream range5;
            if (i == 1598968902) {
                parcel2.writeString(IMobileConfig.DESCRIPTOR);
                return true;
            }
            switch (i) {
                case 1:
                    A6O(C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR));
                    break;
                case 2:
                    A6W(C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR), parcel.readString(), parcel.readInt());
                    break;
                case 3:
                    String A0p = C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR);
                    int readInt = parcel.readInt();
                    A11 = readInt >= 0 ? AnonymousClass001.A11() : null;
                    range5 = IntStream.range(0, readInt);
                    range5.forEach(new IntConsumer() { // from class: X.1jT
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            C02010zW.A0A(parcel, A11);
                        }
                    });
                    A6a(A0p, A11);
                    break;
                case 4:
                    A6P(C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 5:
                    A6X(C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 6:
                    String A0p2 = C02000zV.A0p(parcel, IMobileConfig.DESCRIPTOR);
                    int readInt2 = parcel.readInt();
                    A11 = readInt2 >= 0 ? AnonymousClass001.A11() : null;
                    range4 = IntStream.range(0, readInt2);
                    range4.forEach(new IntConsumer() { // from class: X.1jP
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            C02010zW.A0A(parcel, A11);
                        }
                    });
                    A6b(A0p2, A11, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 7:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    A6V(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray());
                    break;
                case 8:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    A6Z(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt());
                    break;
                case 9:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] createByteArray = parcel.createByteArray();
                    byte[] createByteArray2 = parcel.createByteArray();
                    byte[] createByteArray3 = parcel.createByteArray();
                    int readInt3 = parcel.readInt();
                    A11 = readInt3 >= 0 ? AnonymousClass001.A11() : null;
                    range3 = IntStream.range(0, readInt3);
                    range3.forEach(new IntConsumer() { // from class: X.1jN
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            C02010zW.A0A(parcel, A11);
                        }
                    });
                    A6d(createByteArray, createByteArray2, createByteArray3, A11);
                    break;
                case 10:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    A6Q(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 11:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    A6Y(parcel.createByteArray(), parcel.createByteArray(), parcel.createByteArray(), parcel.readString(), parcel.readInt(), IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 12:
                    parcel.enforceInterface(IMobileConfig.DESCRIPTOR);
                    byte[] createByteArray4 = parcel.createByteArray();
                    byte[] createByteArray5 = parcel.createByteArray();
                    byte[] createByteArray6 = parcel.createByteArray();
                    int readInt4 = parcel.readInt();
                    A11 = readInt4 >= 0 ? AnonymousClass001.A11() : null;
                    range2 = IntStream.range(0, readInt4);
                    range2.forEach(new IntConsumer() { // from class: X.1jM
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            C02010zW.A0A(parcel, A11);
                        }
                    });
                    A6c(createByteArray4, createByteArray5, createByteArray6, A11, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                case 13:
                    int A02 = AnonymousClass001.A02(parcel, IMobileConfig.DESCRIPTOR);
                    int readInt5 = parcel.readInt();
                    A11 = readInt5 >= 0 ? AnonymousClass001.A11() : null;
                    range = IntStream.range(0, readInt5);
                    range.forEach(new IntConsumer() { // from class: X.1jO
                        @Override // java.util.function.IntConsumer
                        public final void accept(int i3) {
                            C02010zW.A0A(parcel, A11);
                        }
                    });
                    A6R(A02, A11, IMobileConfigSubscribeCallback.Stub.asInterface(parcel.readStrongBinder()));
                    break;
                default:
                    return super.onTransact(i, parcel, parcel2, i2);
            }
            parcel2.writeNoException();
            return true;
        }

        public static IMobileConfig asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface queryLocalInterface = iBinder.queryLocalInterface(IMobileConfig.DESCRIPTOR);
            return (queryLocalInterface == null || !(queryLocalInterface instanceof IMobileConfig)) ? new Proxy(iBinder) : (IMobileConfig) queryLocalInterface;
        }

        public static IMobileConfig getDefaultImpl() {
            return Proxy.A01;
        }

        public static boolean setDefaultImpl(IMobileConfig iMobileConfig) {
            if (Proxy.A01 != null) {
                throw AnonymousClass000.A0Z("setDefaultImpl() called twice");
            }
            if (iMobileConfig == null) {
                return false;
            }
            Proxy.A01 = iMobileConfig;
            return true;
        }

        public Stub() {
            attachInterface(this, IMobileConfig.DESCRIPTOR);
        }
    }

    void A6O(String str);

    void A6P(String str, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6Q(byte[] bArr, byte[] bArr2, byte[] bArr3, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6R(int i, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6V(byte[] bArr, byte[] bArr2, byte[] bArr3);

    void A6W(String str, String str2, int i);

    void A6X(String str, String str2, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6Y(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6Z(byte[] bArr, byte[] bArr2, byte[] bArr3, String str, int i);

    void A6a(String str, Map map);

    void A6b(String str, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6c(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map, IMobileConfigSubscribeCallback iMobileConfigSubscribeCallback);

    void A6d(byte[] bArr, byte[] bArr2, byte[] bArr3, Map map);
}
