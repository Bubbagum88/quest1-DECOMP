package kotlin;

import java.security.MessageDigest;

/* renamed from: X.03L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03L extends C05D {
    public boolean A00;
    public final int A01;
    public final MessageDigest A02;

    public static void A00(C03L c03l) {
        if (!(!c03l.A00)) {
            throw AnonymousClass000.A0J(String.valueOf("Cannot re-use a Hasher after calling hash() on it"));
        }
    }

    public C03L(MessageDigest messageDigest, int i) {
        this.A02 = messageDigest;
        this.A01 = i;
    }
}
