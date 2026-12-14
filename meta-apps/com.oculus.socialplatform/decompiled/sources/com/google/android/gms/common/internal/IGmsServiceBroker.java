package com.google.android.gms.common.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.gms.common.annotation.KeepForSdk;

/* loaded from: classes2.dex */
public interface IGmsServiceBroker extends IInterface {
    @KeepForSdk
    void A4J(@NonNull IGmsCallbacks iGmsCallbacks, @Nullable GetServiceRequest getServiceRequest) throws RemoteException;

    public static abstract class Stub extends Binder implements IGmsServiceBroker {
        @Override // android.os.IInterface
        @NonNull
        @KeepForSdk
        public final IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.google.android.gms.common.internal.IGmsServiceBroker");
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:57:0x00bc  */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean onTransact(int r5, @androidx.annotation.NonNull android.os.Parcel r6, @androidx.annotation.Nullable android.os.Parcel r7, int r8) throws android.os.RemoteException {
            /*
                r4 = this;
                r0 = 16777215(0xffffff, float:2.3509886E-38)
                if (r5 <= r0) goto La
                boolean r0 = super.onTransact(r5, r6, r7, r8)
                return r0
            La:
                java.lang.String r0 = "com.google.android.gms.common.internal.IGmsServiceBroker"
                r6.enforceInterface(r0)
                android.os.IBinder r3 = r6.readStrongBinder()
                r2 = 0
                if (r3 != 0) goto L34
                r1 = r2
            L17:
                r0 = 46
                r3 = 1
                if (r5 != r0) goto L47
                int r0 = r6.readInt()
                if (r0 == 0) goto L2a
                android.os.Parcelable$Creator<com.google.android.gms.common.internal.GetServiceRequest> r0 = com.google.android.gms.common.internal.GetServiceRequest.CREATOR
                java.lang.Object r2 = r0.createFromParcel(r6)
                com.google.android.gms.common.internal.GetServiceRequest r2 = (com.google.android.gms.common.internal.GetServiceRequest) r2
            L2a:
                r4.A4J(r1, r2)
                kotlin.C11902qj.A01(r7)
                r7.writeNoException()
                return r3
            L34:
                java.lang.String r0 = "com.google.android.gms.common.internal.IGmsCallbacks"
                android.os.IInterface r1 = r3.queryLocalInterface(r0)
                boolean r0 = r1 instanceof com.google.android.gms.common.internal.IGmsCallbacks
                if (r0 == 0) goto L41
                com.google.android.gms.common.internal.IGmsCallbacks r1 = (com.google.android.gms.common.internal.IGmsCallbacks) r1
                goto L17
            L41:
                com.google.android.gms.common.internal.zzaa r1 = new com.google.android.gms.common.internal.zzaa
                r1.<init>(r3)
                goto L17
            L47:
                r0 = 47
                if (r5 != r0) goto L5b
                int r0 = r6.readInt()
                if (r0 == 0) goto L56
                android.os.Parcelable$Creator<com.google.android.gms.common.internal.zzaj> r0 = com.google.android.gms.common.internal.zzaj.CREATOR
            L53:
                r0.createFromParcel(r6)
            L56:
                java.lang.UnsupportedOperationException r0 = kotlin.AnonymousClass001.A0k()
                throw r0
            L5b:
                r6.readInt()
                r0 = 4
                if (r5 == r0) goto L56
                r6.readString()
                if (r5 == r3) goto La0
                r0 = 2
                if (r5 == r0) goto Lb6
                r0 = 23
                if (r5 == r0) goto Lb6
                r0 = 25
                if (r5 == r0) goto Lb6
                r0 = 27
                if (r5 == r0) goto Lb6
                r0 = 30
                if (r5 == r0) goto La3
                r0 = 34
                if (r5 == r0) goto L9c
                r0 = 41
                if (r5 == r0) goto Lb6
                r0 = 43
                if (r5 == r0) goto Lb6
                r0 = 37
                if (r5 == r0) goto Lb6
                r0 = 38
                if (r5 == r0) goto Lb6
                switch(r5) {
                    case 5: goto Lb6;
                    case 6: goto Lb6;
                    case 7: goto Lb6;
                    case 8: goto Lb6;
                    case 9: goto La7;
                    case 10: goto L95;
                    case 11: goto Lb6;
                    case 12: goto Lb6;
                    case 13: goto Lb6;
                    case 14: goto Lb6;
                    case 15: goto Lb6;
                    case 16: goto Lb6;
                    case 17: goto Lb6;
                    case 18: goto Lb6;
                    case 19: goto L91;
                    case 20: goto La3;
                    default: goto L90;
                }
            L90:
                goto L56
            L91:
                r6.readStrongBinder()
                goto Lb6
            L95:
                r6.readString()
                r6.createStringArray()
                goto L56
            L9c:
                r6.readString()
                goto L56
            La0:
                r6.readString()
            La3:
                r6.createStringArray()
                goto Lb3
            La7:
                r6.readString()
                r6.createStringArray()
                r6.readString()
                r6.readStrongBinder()
            Lb3:
                r6.readString()
            Lb6:
                int r0 = r6.readInt()
                if (r0 == 0) goto L56
                android.os.Parcelable$Creator r0 = android.os.Bundle.CREATOR
                goto L53
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.gms.common.internal.IGmsServiceBroker.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }
    }
}
