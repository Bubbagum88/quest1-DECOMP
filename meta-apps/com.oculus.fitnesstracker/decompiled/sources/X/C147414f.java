package X;

import android.util.Base64;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.io.UnsupportedEncodingException;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.14f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C147414f {
    public static List A01(InterfaceC146613t interfaceC146613t) {
        try {
            if (!(interfaceC146613t instanceof C147914k)) {
                ArrayList A0Q = AnonymousClass001.A0Q(1);
                A0Q.add(A00(interfaceC146613t));
                return A0Q;
            }
            List list = ((C147914k) interfaceC146613t).A00;
            ArrayList A0Q2 = AnonymousClass001.A0Q(list.size());
            for (int i = 0; i < list.size(); i++) {
                A0Q2.add(A00((InterfaceC146613t) list.get(i)));
            }
            return A0Q2;
        } catch (UnsupportedEncodingException e) {
            throw new RuntimeException(e);
        }
    }

    public static String A00(InterfaceC146613t interfaceC146613t) {
        byte[] bytes = interfaceC146613t.A41().getBytes("UTF-8");
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA1);
            messageDigest.update(bytes, 0, bytes.length);
            return Base64.encodeToString(messageDigest.digest(), 11);
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException(e);
        }
    }
}
