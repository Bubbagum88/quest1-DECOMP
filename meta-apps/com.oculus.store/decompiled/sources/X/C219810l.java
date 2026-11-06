package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.10l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C219810l implements Serializable {
    public final int bytes;
    public final MessageDigest prototype;
    public final boolean supportsClone;
    public final String toString;

    public C219810l(String algorithmName, String toString) throws NoSuchAlgorithmException, CloneNotSupportedException {
        boolean z;
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
            this.prototype = messageDigest;
            this.bytes = messageDigest.getDigestLength();
            this.toString = "Hashing.sha256()";
            try {
                messageDigest.clone();
                z = true;
            } catch (CloneNotSupportedException unused) {
                z = false;
            }
            this.supportsClone = z;
        } catch (NoSuchAlgorithmException e) {
            throw new AssertionError(e);
        }
    }

    private void readObject(ObjectInputStream stream) throws InvalidObjectException {
        throw new InvalidObjectException("Use SerializedForm");
    }

    public final String toString() {
        return this.toString;
    }

    public Object writeReplace() {
        final String algorithm = this.prototype.getAlgorithm();
        final int i = this.bytes;
        final String str = this.toString;
        return new Serializable(algorithm, i, str) { // from class: X.10w
            public static final long serialVersionUID = 0;
            public final String algorithmName;
            public final int bytes;
            public final String toString;

            {
                this.algorithmName = algorithm;
                this.bytes = i;
                this.toString = str;
            }

            private Object readResolve() {
                return new C219810l(this.algorithmName, this.bytes, this.toString);
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C219810l(java.lang.String r5, int r6, java.lang.String r7) throws java.security.NoSuchAlgorithmException, java.lang.CloneNotSupportedException {
        /*
            r4 = this;
            r4.<init>()
            r7.getClass()
            r4.toString = r7
            java.security.MessageDigest r3 = java.security.MessageDigest.getInstance(r5)     // Catch: java.security.NoSuchAlgorithmException -> L3a
            r4.prototype = r3
            int r2 = r3.getDigestLength()
            r0 = 4
            if (r6 < r0) goto L18
            r0 = 1
            if (r6 <= r2) goto L19
        L18:
            r0 = 0
        L19:
            java.lang.String r1 = "bytes (%s) must be >= 4 and < %s"
            if (r0 == 0) goto L29
            r4.bytes = r6
            r3.clone()     // Catch: java.lang.CloneNotSupportedException -> L23
            goto L25
        L23:
            r0 = 0
            goto L26
        L25:
            r0 = 1
        L26:
            r4.supportsClone = r0
            return
        L29:
            java.lang.Integer r0 = java.lang.Integer.valueOf(r6)
            java.lang.Object[] r0 = X.AnonymousClass001.A1Z(r0, r2)
            java.lang.String r0 = com.google.common.base.Strings.lenientFormat(r1, r0)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        L3a:
            r1 = move-exception
            java.lang.AssertionError r0 = new java.lang.AssertionError
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C219810l.<init>(java.lang.String, int, java.lang.String):void");
    }

    public C219810l() {
    }
}
