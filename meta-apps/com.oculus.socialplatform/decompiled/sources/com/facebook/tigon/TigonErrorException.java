package com.facebook.tigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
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
            java.lang.String r0 = "TigonError("
            java.lang.StringBuilder r2 = kotlin.AnonymousClass001.A0j(r0)
            java.lang.String r0 = "error="
            r2.append(r0)
            int r1 = r4.mCategory
            if (r1 == 0) goto L71
            r0 = 1
            if (r1 == r0) goto L6e
            r0 = 2
            if (r1 == r0) goto L6b
            r0 = 3
            if (r1 == r0) goto L68
            r0 = 4
            if (r1 == r0) goto L65
            r0 = 5
            if (r1 == r0) goto L62
            java.lang.String r0 = "<Unknown>"
        L20:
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
            if (r1 == 0) goto L56
            boolean r0 = r1.isEmpty()
            if (r0 != 0) goto L56
            java.lang.String r0 = ", analyticsDetail=\""
            r2.append(r0)
            r2.append(r1)
            java.lang.String r0 = "\""
            r2.append(r0)
        L56:
            java.lang.String r0 = ")"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r2)
            r3.<init>(r0)
            r3.tigonError = r4
            return
        L62:
            java.lang.String r0 = "RequestNotSupported"
            goto L20
        L65:
            java.lang.String r0 = "InvalidRequest"
            goto L20
        L68:
            java.lang.String r0 = "FatalError"
            goto L20
        L6b:
            java.lang.String r0 = "TransientError"
            goto L20
        L6e:
            java.lang.String r0 = "Cancel"
            goto L20
        L71:
            java.lang.String r0 = "None"
            goto L20
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.tigon.TigonErrorException.<init>(com.facebook.tigon.TigonError):void");
    }
}
