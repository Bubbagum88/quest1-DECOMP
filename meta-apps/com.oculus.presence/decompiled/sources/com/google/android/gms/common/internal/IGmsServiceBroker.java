package com.google.android.gms.common.internal;

import android.os.Binder;
import android.os.IBinder;
import android.os.IInterface;

/* loaded from: classes2.dex */
public interface IGmsServiceBroker extends IInterface {
    void A33(IGmsCallbacks iGmsCallbacks, GetServiceRequest getServiceRequest);

    public abstract class Stub extends Binder implements IGmsServiceBroker {
        @Override // android.os.IInterface
        public final IBinder asBinder() {
            return this;
        }

        public Stub() {
            attachInterface(this, "com.google.android.gms.common.internal.IGmsServiceBroker");
        }

        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Removed duplicated region for block: B:56:0x00bf  */
        @Override // android.os.Binder
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean onTransact(int r5, android.os.Parcel r6, android.os.Parcel r7, int r8) {
            /*
                r4 = this;
                r0 = 16777215(0xffffff, float:2.3509886E-38)
                if (r5 <= r0) goto La
                boolean r0 = super.onTransact(r5, r6, r7, r8)
                return r0
            La:
                java.lang.String r0 = "com.google.android.gms.common.internal.IGmsServiceBroker"
                android.os.IBinder r3 = X.C02000zV.A0L(r6, r0)
                r2 = 0
                if (r3 != 0) goto L31
                r1 = r2
            L14:
                r0 = 46
                r3 = 1
                if (r5 != r0) goto L44
                int r0 = r6.readInt()
                if (r0 == 0) goto L27
                android.os.Parcelable$Creator r0 = com.google.android.gms.common.internal.GetServiceRequest.CREATOR
                java.lang.Object r2 = r0.createFromParcel(r6)
                com.google.android.gms.common.internal.GetServiceRequest r2 = (com.google.android.gms.common.internal.GetServiceRequest) r2
            L27:
                r4.A33(r1, r2)
                X.C0xF.A01(r7)
                r7.writeNoException()
                return r3
            L31:
                java.lang.String r0 = "com.google.android.gms.common.internal.IGmsCallbacks"
                android.os.IInterface r1 = r3.queryLocalInterface(r0)
                boolean r0 = r1 instanceof com.google.android.gms.common.internal.IGmsCallbacks
                if (r0 == 0) goto L3e
                com.google.android.gms.common.internal.IGmsCallbacks r1 = (com.google.android.gms.common.internal.IGmsCallbacks) r1
                goto L14
            L3e:
                com.google.android.gms.common.internal.zzaa r1 = new com.google.android.gms.common.internal.zzaa
                r1.<init>(r3)
                goto L14
            L44:
                r0 = 47
                if (r5 != r0) goto L59
                int r0 = r6.readInt()
                if (r0 == 0) goto L53
                android.os.Parcelable$Creator r0 = com.google.android.gms.common.internal.zzaj.CREATOR
                r0.createFromParcel(r6)
            L53:
                java.lang.UnsupportedOperationException r0 = new java.lang.UnsupportedOperationException
                r0.<init>()
                throw r0
            L59:
                r6.readInt()
                r0 = 4
                if (r5 == r0) goto L8e
                r6.readString()
                if (r5 == r3) goto La3
                r0 = 2
                if (r5 == r0) goto Lb9
                r0 = 23
                if (r5 == r0) goto Lb9
                r0 = 25
                if (r5 == r0) goto Lb9
                r0 = 27
                if (r5 == r0) goto Lb9
                r0 = 30
                if (r5 == r0) goto La6
                r0 = 34
                if (r5 == r0) goto L9f
                r0 = 41
                if (r5 == r0) goto Lb9
                r0 = 43
                if (r5 == r0) goto Lb9
                r0 = 37
                if (r5 == r0) goto Lb9
                r0 = 38
                if (r5 == r0) goto Lb9
                switch(r5) {
                    case 5: goto Lb9;
                    case 6: goto Lb9;
                    case 7: goto Lb9;
                    case 8: goto Lb9;
                    case 9: goto Laa;
                    case 10: goto L98;
                    case 11: goto Lb9;
                    case 12: goto Lb9;
                    case 13: goto Lb9;
                    case 14: goto Lb9;
                    case 15: goto Lb9;
                    case 16: goto Lb9;
                    case 17: goto Lb9;
                    case 18: goto Lb9;
                    case 19: goto L94;
                    case 20: goto La6;
                    default: goto L8e;
                }
            L8e:
                java.lang.UnsupportedOperationException r0 = new java.lang.UnsupportedOperationException
                r0.<init>()
                throw r0
            L94:
                r6.readStrongBinder()
                goto Lb9
            L98:
                r6.readString()
                r6.createStringArray()
                goto L8e
            L9f:
                r6.readString()
                goto L8e
            La3:
                r6.readString()
            La6:
                r6.createStringArray()
                goto Lb6
            Laa:
                r6.readString()
                r6.createStringArray()
                r6.readString()
                r6.readStrongBinder()
            Lb6:
                r6.readString()
            Lb9:
                int r0 = r6.readInt()
                if (r0 == 0) goto L8e
                android.os.Parcelable$Creator r0 = android.os.Bundle.CREATOR
                r0.createFromParcel(r6)
                goto L8e
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.android.gms.common.internal.IGmsServiceBroker.Stub.onTransact(int, android.os.Parcel, android.os.Parcel, int):boolean");
        }
    }
}
