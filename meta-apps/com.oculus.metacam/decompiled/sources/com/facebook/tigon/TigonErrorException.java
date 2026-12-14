package com.facebook.tigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TigonErrorException extends IOException {
    public final TigonError tigonError;

    /* JADX WARN: Illegal instructions before constructor call */
    @com.facebook.proguard.annotations.DoNotStrip
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public TigonErrorException(com.facebook.tigon.TigonError r4) {
        /*
            r3 = this;
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            java.lang.String r0 = "TigonError("
            r2.append(r0)
            java.lang.String r0 = "error="
            r2.append(r0)
            int r1 = r4.mCategory
            if (r1 == 0) goto L78
            r0 = 1
            if (r1 == r0) goto L75
            r0 = 2
            if (r1 == r0) goto L72
            r0 = 3
            if (r1 == r0) goto L6f
            r0 = 4
            if (r1 == r0) goto L6c
            r0 = 5
            if (r1 == r0) goto L69
            java.lang.String r0 = "<Unknown>"
        L24:
            r2.append(r0)
            java.lang.String r1 = ", "
            r2.append(r1)
            java.lang.String r0 = "errorDomain="
            r2.append(r0)
            java.lang.String r0 = r4.mErrorDomain
            r2.append(r0)
            r2.append(r1)
            java.lang.String r0 = "domainErrorCode="
            r2.append(r0)
            int r0 = r4.mDomainErrorCode
            r2.append(r0)
            java.lang.String r1 = r4.mAnalyticsDetail
            if (r1 == 0) goto L5a
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L5a
            java.lang.String r0 = ", analyticsDetail=\""
            r2.append(r0)
            r2.append(r1)
            java.lang.String r0 = "\""
            r2.append(r0)
        L5a:
            java.lang.String r0 = ")"
            r2.append(r0)
            java.lang.String r0 = r2.toString()
            r3.<init>(r0)
            r3.tigonError = r4
            return
        L69:
            java.lang.String r0 = "RequestNotSupported"
            goto L24
        L6c:
            java.lang.String r0 = "InvalidRequest"
            goto L24
        L6f:
            java.lang.String r0 = "FatalError"
            goto L24
        L72:
            java.lang.String r0 = "TransientError"
            goto L24
        L75:
            java.lang.String r0 = "Cancel"
            goto L24
        L78:
            java.lang.String r0 = "None"
            goto L24
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.tigon.TigonErrorException.<init>(com.facebook.tigon.TigonError):void");
    }
}
