package X;

import android.content.pm.Signature;
import android.util.Base64;
import com.google.common.collect.ImmutableSet;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Set;

/* renamed from: X.0sX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10520sX {
    public final int A00;
    public final Signature A01;
    public final ImmutableSet A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("TrustedCallerInfo{isTrusted=");
        A0O.append(this.A03);
        A0O.append(", uid=");
        A0O.append(this.A00);
        A0O.append(", signature=");
        Signature signature = this.A01;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            byte[] byteArray = signature.toByteArray();
            messageDigest.update(byteArray, 0, byteArray.length);
            A0O.append(Base64.encodeToString(messageDigest.digest(), 11));
            A0O.append(", packageNames=");
            A0O.append(this.A02);
            return AnonymousClass000.A0J(A0O, '}');
        } catch (NoSuchAlgorithmException e) {
            throw C0SA.A0L(e);
        }
    }

    public C10520sX(Signature signature, Set set, int i, boolean z) {
        this.A03 = z;
        this.A00 = i;
        this.A01 = signature;
        this.A02 = ImmutableSet.A02(set);
    }
}
