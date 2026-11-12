package X;

import android.os.SystemClock;
import android.text.TextUtils;
import java.io.IOException;

/* renamed from: X.01T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01T extends C01V {
    public final boolean isRecoverable;
    public final C0PM mediaPeriodId;
    public final C0SU rendererFormat;
    public final int rendererFormatSupport;
    public final int rendererIndex;
    public final String rendererName;
    public final int type;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C01T(X.C0SU r13, X.C0PM r14, java.lang.String r15, java.lang.String r16, java.lang.Throwable r17, int r18, int r19, int r20, int r21, long r22, boolean r24) {
        /*
            r12 = this;
            android.os.Bundle r6 = android.os.Bundle.EMPTY
            r5 = r12
            r7 = r15
            r8 = r17
            r9 = r18
            r10 = r22
            r5.<init>(r6, r7, r8, r9, r10)
            r2 = 0
            r1 = 1
            r4 = r19
            r3 = r24
            if (r24 == 0) goto L18
            r0 = 0
            if (r4 != r1) goto L19
        L18:
            r0 = 1
        L19:
            X.C0PR.A03(r0)
            if (r17 != 0) goto L21
            r0 = 3
            if (r4 != r0) goto L22
        L21:
            r2 = 1
        L22:
            X.C0PR.A03(r2)
            r12.type = r4
            r0 = r16
            r12.rendererName = r0
            r0 = r20
            r12.rendererIndex = r0
            r12.rendererFormat = r13
            r0 = r21
            r12.rendererFormatSupport = r0
            r12.mediaPeriodId = r14
            r12.isRecoverable = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01T.<init>(X.0SU, X.0PM, java.lang.String, java.lang.String, java.lang.Throwable, int, int, int, int, long, boolean):void");
    }

    public static C01T A00(IOException iOException, int i) {
        return new C01T(null, null, TextUtils.isEmpty(null) ? "Source error" : AbstractC10410d4.A0O("Source error", ": ", null), null, iOException, i, 0, -1, 4, SystemClock.elapsedRealtime(), false);
    }

    public static C01T A01(RuntimeException runtimeException, int i) {
        return new C01T(null, null, TextUtils.isEmpty(null) ? "Unexpected runtime error" : AbstractC10410d4.A0O("Unexpected runtime error", ": ", null), null, runtimeException, i, 2, -1, 4, SystemClock.elapsedRealtime(), false);
    }

    public final C01T A02(C0PM c0pm) {
        String message = getMessage();
        Throwable cause = getCause();
        int i = this.errorCode;
        int i2 = this.type;
        return new C01T(this.rendererFormat, c0pm, message, this.rendererName, cause, i, i2, this.rendererIndex, this.rendererFormatSupport, this.timestampMs, this.isRecoverable);
    }
}
