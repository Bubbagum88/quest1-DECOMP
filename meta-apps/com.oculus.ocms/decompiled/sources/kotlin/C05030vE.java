package kotlin;

import android.content.pm.Signature;
import android.util.Base64;
import com.google.common.collect.ImmutableSet;
import com.oculus.ocms.file_util.VerifyUtil;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Set;

/* renamed from: X.0vE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C05030vE {
    public final int A00;
    public final Signature A01;
    public final ImmutableSet<String> A02;
    public final boolean A03;

    public final String toString() throws NoSuchAlgorithmException {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("TrustedCallerInfo{isTrusted=");
        sbA0Y.append(this.A03);
        sbA0Y.append(", uid=");
        sbA0Y.append(this.A00);
        sbA0Y.append(", signature=");
        Signature signature = this.A01;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_APK_HASHING_ALGORITHM);
            byte[] byteArray = signature.toByteArray();
            messageDigest.update(byteArray, 0, byteArray.length);
            sbA0Y.append(Base64.encodeToString(messageDigest.digest(), 11));
            sbA0Y.append(", packageNames=");
            sbA0Y.append(this.A02);
            return AnonymousClass000.A0S(sbA0Y, '}');
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException(e);
        }
    }

    public C05030vE(Signature signature, Set set, int i, boolean z) {
        this.A03 = z;
        this.A00 = i;
        this.A01 = signature;
        this.A02 = ImmutableSet.A03(set);
    }
}
