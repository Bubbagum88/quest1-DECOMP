package X;

import android.telephony.TelephonyCallback;

/* renamed from: X.0ch, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10240ch extends TelephonyCallback implements TelephonyCallback.DisplayInfoListener {
    public final C10160cZ A00;

    public C10240ch(C10160cZ c10160cZ) {
        this.A00 = c10160cZ;
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x000e  */
    @Override // android.telephony.TelephonyCallback.DisplayInfoListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onDisplayInfoChanged(android.telephony.TelephonyDisplayInfo r5) {
        /*
            r4 = this;
            int r3 = r5.getOverrideNetworkType()
            r0 = 3
            r2 = 5
            if (r3 == r0) goto Le
            r0 = 4
            if (r3 == r0) goto Le
            r1 = 0
            if (r3 != r2) goto Lf
        Le:
            r1 = 1
        Lf:
            X.0cZ r0 = r4.A00
            if (r1 == 0) goto L15
            r2 = 10
        L15:
            X.C10160cZ.A03(r0, r2)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C10240ch.onDisplayInfoChanged(android.telephony.TelephonyDisplayInfo):void");
    }
}
