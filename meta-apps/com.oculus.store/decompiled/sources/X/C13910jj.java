package X;

import java.nio.ByteBuffer;
import java.security.MessageDigest;

/* renamed from: X.0jj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13910jj extends AbstractC13920jk {
    public boolean A00;
    public final int A01;
    public final MessageDigest A02;
    public final ByteBuffer A03;

    public C13910jj(MessageDigest digest, int bytes) {
        this();
        this.A02 = digest;
        this.A01 = bytes;
    }

    public C13910jj() {
        this.A03 = AnonymousClass002.A0v(8);
    }
}
