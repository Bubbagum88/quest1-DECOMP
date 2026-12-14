package com.google.android.gms.signin.internal;

import com.google.android.gms.internal.base.zab;

/* loaded from: classes3.dex */
public abstract class zad extends zab implements zae {
    public zad() {
        super("com.google.android.gms.signin.internal.ISignInCallbacks");
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x002c  */
    @Override // com.google.android.gms.internal.base.zab
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00(int r5, android.os.Parcel r6, android.os.Parcel r7, int r8) throws android.os.RemoteException {
        /*
            r4 = this;
            switch(r5) {
                case 3: goto L8;
                case 4: goto L16;
                case 5: goto L3;
                case 6: goto L16;
                case 7: goto L19;
                case 8: goto L30;
                case 9: goto L5;
                default: goto L3;
            }
        L3:
            r0 = 0
            return r0
        L5:
            android.os.Parcelable$Creator<com.google.android.gms.signin.internal.zag> r1 = com.google.android.gms.signin.internal.zag.CREATOR
            goto L26
        L8:
            android.os.Parcelable$Creator<com.google.android.gms.common.ConnectionResult> r1 = com.google.android.gms.common.ConnectionResult.CREATOR
            int r0 = r6.readInt()
            if (r0 == 0) goto L13
            r1.createFromParcel(r6)
        L13:
            android.os.Parcelable$Creator<com.google.android.gms.signin.internal.zaa> r1 = com.google.android.gms.signin.internal.zaa.CREATOR
            goto L26
        L16:
            android.os.Parcelable$Creator<com.google.android.gms.common.api.Status> r1 = com.google.android.gms.common.api.Status.CREATOR
            goto L26
        L19:
            android.os.Parcelable$Creator<com.google.android.gms.common.api.Status> r1 = com.google.android.gms.common.api.Status.CREATOR
            int r0 = r6.readInt()
            if (r0 == 0) goto L24
            r1.createFromParcel(r6)
        L24:
            android.os.Parcelable$Creator<com.google.android.gms.auth.api.signin.GoogleSignInAccount> r1 = com.google.android.gms.auth.api.signin.GoogleSignInAccount.CREATOR
        L26:
            int r0 = r6.readInt()
            if (r0 == 0) goto L49
            r1.createFromParcel(r6)
            goto L49
        L30:
            android.os.Parcelable$Creator<com.google.android.gms.signin.internal.zak> r0 = com.google.android.gms.signin.internal.zak.CREATOR
            android.os.Parcelable r3 = kotlin.C17194Xx.A09(r6, r0)
            com.google.android.gms.signin.internal.zak r3 = (com.google.android.gms.signin.internal.zak) r3
            r2 = r4
            boolean r0 = r4 instanceof com.google.android.gms.common.api.internal.zact
            if (r0 == 0) goto L49
            com.google.android.gms.common.api.internal.zact r2 = (com.google.android.gms.common.api.internal.zact) r2
            android.os.Handler r1 = r2.A03
            X.4ed r0 = new X.4ed
            r0.<init>(r2, r3)
            r1.post(r0)
        L49:
            r7.writeNoException()
            r0 = 1
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.gms.signin.internal.zad.A00(int, android.os.Parcel, android.os.Parcel, int):boolean");
    }
}
