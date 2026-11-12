package com.facebook.mobileconfigservice.service;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes2.dex */
public interface IMobileConfigSubscribeCallback extends IInterface {
    public static final String DESCRIPTOR = "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback";

    public static abstract class Stub extends Binder implements IMobileConfigSubscribeCallback {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        /*  JADX ERROR: JadxRuntimeException in pass: ConstInlineVisitor
            jadx.core.utils.exceptions.JadxRuntimeException: Unexpected instance arg in invoke
            	at jadx.core.dex.visitors.ConstInlineVisitor.addExplicitCast(ConstInlineVisitor.java:285)
            	at jadx.core.dex.visitors.ConstInlineVisitor.replaceArg(ConstInlineVisitor.java:267)
            	at jadx.core.dex.visitors.ConstInlineVisitor.replaceConst(ConstInlineVisitor.java:177)
            	at jadx.core.dex.visitors.ConstInlineVisitor.checkInsn(ConstInlineVisitor.java:110)
            	at jadx.core.dex.visitors.ConstInlineVisitor.process(ConstInlineVisitor.java:55)
            	at jadx.core.dex.visitors.ConstInlineVisitor.visit(ConstInlineVisitor.java:47)
            */
        @Override // android.os.Binder
        public final boolean onTransact(int r4, android.os.Parcel r5, android.os.Parcel r6, int r7) throws android.os.RemoteException {
            /*
                r3 = this;
                r1 = 1
                java.lang.String r2 = "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback"
                if (r4 < r1) goto L43
                r0 = 16777215(0xffffff, float:2.3509886E-38)
                if (r4 > r0) goto L3a
                r5.enforceInterface(r2)
                if (r4 == r1) goto L27
                r0 = 2
                if (r4 != r0) goto L43
                java.lang.String r0 = r5.readString()
                android.os.Parcel r1 = android.os.Parcel.obtain()
                r1.writeInterfaceToken(r2)     // Catch: java.lang.Throwable -> L35
                r1.writeString(r0)     // Catch: java.lang.Throwable -> L35
                java.lang.String r0 = "mRemote"
                java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)     // Catch: java.lang.Throwable -> L35
                throw r0     // Catch: java.lang.Throwable -> L35
            L27:
                android.os.Parcel r1 = android.os.Parcel.obtain()
                r1.writeInterfaceToken(r2)     // Catch: java.lang.Throwable -> L35
                java.lang.String r0 = "mRemote"
                java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)     // Catch: java.lang.Throwable -> L35
                throw r0     // Catch: java.lang.Throwable -> L35
            L35:
                r0 = move-exception
                r1.recycle()
                throw r0
            L3a:
                r0 = 1598968902(0x5f4e5446, float:1.4867585E19)
                if (r4 != r0) goto L43
                r6.writeString(r2)
                return r1
            L43:
                boolean r0 = super.onTransact(r4, r5, r6, r7)
                return r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }

        public static class Proxy implements IMobileConfigSubscribeCallback {
            public IBinder A00;

            public Proxy(IBinder iBinder) {
                this.A00 = iBinder;
            }

            @Override // android.os.IInterface
            public final IBinder asBinder() {
                return this.A00;
            }
        }

        public static IMobileConfigSubscribeCallback asInterface(IBinder iBinder) {
            if (iBinder == null) {
                return null;
            }
            IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IMobileConfigSubscribeCallback.DESCRIPTOR);
            return (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IMobileConfigSubscribeCallback)) ? new Proxy(iBinder) : (IMobileConfigSubscribeCallback) iInterfaceQueryLocalInterface;
        }

        public Stub() {
            attachInterface(this, IMobileConfigSubscribeCallback.DESCRIPTOR);
        }
    }
}
