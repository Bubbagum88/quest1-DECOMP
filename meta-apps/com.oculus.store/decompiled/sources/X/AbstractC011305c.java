package X;

import java.io.IOException;

/* renamed from: X.05c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC011305c extends IOException {
    public static boolean A00(IOException iOException) {
        if (iOException instanceof C05q) {
            String str = ((C05q) iOException).responseMessage;
            if (str != null && str.contains("FailoverStreamDryException")) {
                return true;
            }
        } else if (iOException.getCause() != null) {
            iOException.getCause();
        }
        return false;
    }
}
