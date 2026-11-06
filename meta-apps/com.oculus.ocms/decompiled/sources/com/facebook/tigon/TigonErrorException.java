package com.facebook.tigon;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.io.IOException;
import kotlin.AnonymousClass000;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TigonErrorException extends IOException {
    public final TigonError tigonError;

    /* JADX WARN: Illegal instructions before constructor call */
    @DoNotStrip
    public TigonErrorException(TigonError tigonError) {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("TigonError(");
        sbA0Y.append("error=");
        int i = tigonError.mCategory;
        sbA0Y.append(i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? "<Unknown>" : "RequestNotSupported" : "InvalidRequest" : "FatalError" : "TransientError" : "Cancel" : "None");
        sbA0Y.append(", ");
        sbA0Y.append("errorDomain=");
        sbA0Y.append(tigonError.mErrorDomain);
        sbA0Y.append(", ");
        sbA0Y.append("domainErrorCode=");
        sbA0Y.append(tigonError.mDomainErrorCode);
        String str = tigonError.mAnalyticsDetail;
        if (str != null && !str.isEmpty()) {
            sbA0Y.append(", analyticsDetail=\"");
            sbA0Y.append(str);
            sbA0Y.append("\"");
        }
        super(AnonymousClass000.A0Q(")", sbA0Y));
        this.tigonError = tigonError;
    }
}
