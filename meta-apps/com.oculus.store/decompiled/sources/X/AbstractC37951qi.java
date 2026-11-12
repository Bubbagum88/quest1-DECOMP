package X;

import android.os.Build;
import java.security.GeneralSecurityException;
import java.security.spec.AlgorithmParameterSpec;
import javax.crypto.Cipher;
import javax.crypto.spec.GCMParameterSpec;
import javax.crypto.spec.IvParameterSpec;

/* renamed from: X.1qi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37951qi {
    public static final ThreadLocal<Cipher> A00 = new ThreadLocal<Cipher>() { // from class: X.1ql
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Cipher initialValue() {
            try {
                return C1r8.A01.A00.A7h("AES/GCM/NoPadding");
            } catch (GeneralSecurityException e) {
                throw new IllegalStateException(e);
            }
        }
    };

    public static AlgorithmParameterSpec A00(final byte[] buf, int offset, int len) {
        return (!AbstractC006402v.A00(System.getProperty("java.vendor"), "The Android Project") || Integer.valueOf(Build.VERSION.SDK_INT).intValue() > 19) ? new GCMParameterSpec(128, buf, offset, len) : new IvParameterSpec(buf, offset, len);
    }
}
