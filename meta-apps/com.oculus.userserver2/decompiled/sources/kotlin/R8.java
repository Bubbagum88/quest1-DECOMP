package kotlin;

import android.content.pm.Signature;
import android.util.Base64;
import com.google.common.collect.ImmutableSet;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* loaded from: classes.dex */
public class R8 {
    public final int A00;
    public final Signature A01;
    public final ImmutableSet<String> A02;
    public final boolean A03;

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("TrustedCallerInfo{isTrusted=");
        A0N.append(this.A03);
        A0N.append(", uid=");
        A0N.append(this.A00);
        A0N.append(", signature=");
        Signature signature = this.A01;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            byte[] byteArray = signature.toByteArray();
            messageDigest.update(byteArray, 0, byteArray.length);
            A0N.append(Base64.encodeToString(messageDigest.digest(), 11));
            A0N.append(", packageNames=");
            A0N.append(this.A02);
            return AnonymousClass00.A0H(A0N);
        } catch (NoSuchAlgorithmException e) {
            throw new RuntimeException(e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0018, code lost:
    
        if (r1.A0E() == false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public R8(android.content.pm.Signature r3, java.util.Set r4, int r5, boolean r6) {
        /*
            r2 = this;
            r2.<init>()
            r2.A03 = r6
            r2.A00 = r5
            r2.A01 = r3
            boolean r0 = r4 instanceof com.google.common.collect.ImmutableSet
            if (r0 == 0) goto L1d
            boolean r0 = r4 instanceof java.util.SortedSet
            if (r0 != 0) goto L1d
            r1 = r4
            com.google.common.collect.ImmutableSet r1 = (com.google.common.collect.ImmutableSet) r1
            boolean r0 = r1.A0E()
            if (r0 != 0) goto L1d
        L1a:
            r2.A02 = r1
            return
        L1d:
            java.lang.Object[] r1 = r4.toArray()
            int r0 = r1.length
            com.google.common.collect.ImmutableSet r1 = com.google.common.collect.ImmutableSet.A04(r1, r0)
            goto L1a
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.R8.<init>(android.content.pm.Signature, java.util.Set, int, boolean):void");
    }
}
