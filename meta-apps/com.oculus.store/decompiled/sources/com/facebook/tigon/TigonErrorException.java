package com.facebook.tigon;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C24811Ed;
import java.io.IOException;

/* loaded from: classes.dex */
public class TigonErrorException extends IOException {
    public static final C24811Ed Companion = new C24811Ed();
    public final TigonError tigonError;

    public TigonErrorException(TigonError tigonError, String str) {
        C12060fs.A0T(tigonError, str);
        throw AnonymousClass000.A0a("category");
    }

    public static final String convertErrorToRequestStatus(TigonError tigonError) {
        C12060fs.A0P(tigonError, 0);
        throw AnonymousClass000.A0a("category");
    }

    public static final String convertExceptionToRequestStatus(IOException iOException) {
        if (iOException == null) {
            return "done";
        }
        for (IOException cause = iOException; (cause instanceof IOException) && !(cause instanceof TigonErrorException); cause = cause.getCause()) {
        }
        return "error";
    }

    public static final String formatTigonError(TigonError tigonError, String str) {
        C12060fs.A0T(tigonError, str);
        throw AnonymousClass000.A0a("category");
    }

    public static final String formatTigonException(IOException iOException) {
        if (iOException == null) {
            return null;
        }
        for (Throwable cause = iOException; (cause instanceof IOException) && !(cause instanceof TigonErrorException); cause = cause.getCause()) {
        }
        String strA0g = AnonymousClass000.A0g(iOException);
        Throwable cause2 = iOException.getCause();
        return cause2 != null ? AnonymousClass002.A0m("|", AnonymousClass000.A0g(cause2), AnonymousClass002.A0u(strA0g)) : strA0g;
    }

    public static final TigonError getUnderlyingTigonError(Throwable th) {
        while ((th instanceof IOException) && !(th instanceof TigonErrorException)) {
            th = th.getCause();
        }
        return null;
    }

    public TigonErrorException(TigonError tigonError) {
        C12060fs.A0P(tigonError, 0);
        throw AnonymousClass000.A0a("category");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public TigonErrorException(String str, TigonError tigonError) {
        super(str);
        C12060fs.A0T(str, tigonError);
        this.tigonError = tigonError;
    }
}
