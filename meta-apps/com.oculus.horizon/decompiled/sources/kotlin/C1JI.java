package kotlin;

import android.content.pm.Signature;
import android.util.Base64;
import com.google.common.collect.ImmutableSet;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.1JI, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1JI {
    public final int A00;
    public final Signature A01;
    public final ImmutableSet<String> A02;
    public final boolean A03;

    public final String toString() throws NoSuchAlgorithmException {
        StringBuilder sbA0f = AnonymousClass000.A0f("TrustedCallerInfo{isTrusted=");
        sbA0f.append(this.A03);
        sbA0f.append(", uid=");
        sbA0f.append(this.A00);
        sbA0f.append(", signature=");
        Signature signature = this.A01;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            byte[] byteArray = signature.toByteArray();
            messageDigest.update(byteArray, 0, byteArray.length);
            sbA0f.append(Base64.encodeToString(messageDigest.digest(), 11));
            sbA0f.append(", packageNames=");
            sbA0f.append(this.A02);
            return AnonymousClass000.A0X(sbA0f);
        } catch (NoSuchAlgorithmException e) {
            throw C08540qd.A0j(e);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1JI(android.content.pm.Signature r3, java.util.Set r4, int r5, boolean r6) {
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
            boolean r0 = r1.A0F()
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1JI.<init>(android.content.pm.Signature, java.util.Set, int, boolean):void");
    }
}
