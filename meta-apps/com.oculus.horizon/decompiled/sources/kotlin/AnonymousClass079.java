package kotlin;

import com.google.errorprone.annotations.Immutable;
import com.oculus.ocms.file_util.VerifyUtil;
import java.io.Serializable;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

@Immutable
/* renamed from: X.079, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass079 extends C0LB implements Serializable {
    public final int bytes;
    public final MessageDigest prototype;
    public final boolean supportsClone;
    public final String toString;

    @Override // kotlin.C0LB
    public final C07A A00() throws NoSuchAlgorithmException {
        if (this.supportsClone) {
            try {
                return new C03L((MessageDigest) this.prototype.clone(), this.bytes);
            } catch (CloneNotSupportedException unused) {
            }
        }
        try {
            return new C03L(MessageDigest.getInstance(this.prototype.getAlgorithm()), this.bytes);
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }

    public Object writeReplace() {
        final String algorithm = this.prototype.getAlgorithm();
        final int i = this.bytes;
        final String str = this.toString;
        return new Serializable(algorithm, i, str) { // from class: X.0aJ
            public static final long serialVersionUID = 0;
            public final String algorithmName;
            public final int bytes;
            public final String toString;

            private Object readResolve() {
                return new AnonymousClass079(this.algorithmName, this.bytes, this.toString);
            }

            {
                this.algorithmName = algorithm;
                this.bytes = i;
                this.toString = str;
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0017  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AnonymousClass079(java.lang.String r5, int r6, java.lang.String r7) throws java.security.NoSuchAlgorithmException, java.lang.CloneNotSupportedException {
        /*
            r4 = this;
            r4.<init>()
            if (r7 == 0) goto L45
            r4.toString = r7
            java.security.MessageDigest r0 = java.security.MessageDigest.getInstance(r5)     // Catch: java.security.NoSuchAlgorithmException -> L3f
            r4.prototype = r0
            int r3 = r0.getDigestLength()
            r0 = 4
            if (r6 < r0) goto L17
            r0 = 1
            if (r6 <= r3) goto L18
        L17:
            r0 = 0
        L18:
            java.lang.String r2 = "bytes (%s) must be >= 4 and < %s"
            if (r0 == 0) goto L2a
            r4.bytes = r6
            java.security.MessageDigest r0 = r4.prototype
            r0.clone()     // Catch: java.lang.CloneNotSupportedException -> L24
            goto L26
        L24:
            r0 = 0
            goto L27
        L26:
            r0 = 1
        L27:
            r4.supportsClone = r0
            return
        L2a:
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            r0 = 0
            kotlin.AnonymousClass000.A1G(r1, r6, r0)
            r0 = 1
            kotlin.AnonymousClass000.A1G(r1, r3, r0)
            java.lang.String r0 = com.google.common.base.Strings.lenientFormat(r2, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L3f:
            r0 = move-exception
            java.lang.AssertionError r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L45:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AnonymousClass079.<init>(java.lang.String, int, java.lang.String):void");
    }

    public final String toString() {
        return this.toString;
    }

    public AnonymousClass079() throws NoSuchAlgorithmException, CloneNotSupportedException {
        boolean z;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM);
            this.prototype = messageDigest;
            this.bytes = messageDigest.getDigestLength();
            this.toString = "Hashing.sha256()";
            try {
                this.prototype.clone();
                z = true;
            } catch (CloneNotSupportedException unused) {
                z = false;
            }
            this.supportsClone = z;
        } catch (NoSuchAlgorithmException e) {
            throw AnonymousClass000.A0G(e);
        }
    }
}
