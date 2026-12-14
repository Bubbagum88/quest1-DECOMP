package kotlin;

import androidx.annotation.NonNull;
import java.nio.charset.Charset;
import java.security.MessageDigest;

/* renamed from: X.0IV, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0IV {
    public static final Charset A00 = Charset.forName("UTF-8");

    void A9m(@NonNull MessageDigest messageDigest);

    boolean equals(Object obj);

    int hashCode();
}
