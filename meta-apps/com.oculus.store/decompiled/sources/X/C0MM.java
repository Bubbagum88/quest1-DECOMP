package X;

import com.google.common.base.Ascii;
import java.io.IOException;
import java.io.InterruptedIOException;
import java.net.SocketTimeoutException;

/* renamed from: X.0MM, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MM extends C0MN {
    public final C0CP dataSpec;
    public final int type;

    public C0MM(C0CP c0cp) {
        this.dataSpec = c0cp;
        this.type = 1;
    }

    public static C0MM A00(C0CP c0cp, IOException iOException, int i) {
        int i2;
        String message = iOException.getMessage();
        if (iOException instanceof SocketTimeoutException) {
            i2 = 2002;
        } else if (iOException instanceof InterruptedIOException) {
            i2 = 1004;
        } else {
            if (message != null && Ascii.toLowerCase(message).matches("cleartext.*not permitted.*")) {
                return new C04840Kj(c0cp, iOException, "Cleartext HTTP traffic not permitted. See https://developer.android.com/guide/topics/media/issues/cleartext-not-permitted", 2007);
            }
            i2 = 2001;
        }
        return new C0MM(c0cp, iOException, i2, i);
    }

    public C0MM(C0CP c0cp, String str, int i) {
        super(str, i == 1 ? 2001 : 2000);
        this.dataSpec = c0cp;
        this.type = i;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public C0MM(C0CP c0cp, IOException iOException, int i, int i2) {
        if (i == 2000 && i2 == 1) {
            i = 2001;
        }
        super(iOException, i);
        this.dataSpec = c0cp;
        this.type = i2;
    }

    public C0MM(C0CP c0cp, IOException iOException, String str, int i) {
        super(str, iOException, i);
        this.dataSpec = c0cp;
        this.type = 1;
    }
}
