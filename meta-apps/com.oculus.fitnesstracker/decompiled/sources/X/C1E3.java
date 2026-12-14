package X;

import java.io.IOException;

/* renamed from: X.1E3, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1E3 implements C1EM {
    public int memoizedHashCode = 0;

    @Override // X.C1EM
    public final byte[] A87() {
        try {
            int A01 = C1E1.A01(this);
            byte[] bArr = new byte[A01];
            C1E4 c1e4 = new C1E4(A01, bArr);
            C1EE A0V = C06910gm.A0V(this);
            C1EB c1eb = c1e4.A01;
            if (c1eb == null) {
                c1eb = new C1EB(c1e4);
            }
            A0V.A8c(c1eb, this);
            if (c1e4.A02 - c1e4.A00 == 0) {
                return bArr;
            }
            throw AnonymousClass000.A0G("Did not write as much data as expected.");
        } catch (IOException e) {
            throw AnonymousClass001.A0J(C000200j.A0K("Serializing ", AnonymousClass000.A0K(this), " to a ", "byte array", " threw an IOException (should never happen)."), e);
        }
    }

    @Override // X.C1EM
    public final AbstractC15371Au A88() {
        try {
            int A01 = C1E1.A01(this);
            byte[] bArr = new byte[A01];
            C1E4 c1e4 = new C1E4(A01, bArr);
            C1EE A0V = C06910gm.A0V(this);
            C1EB c1eb = c1e4.A01;
            if (c1eb == null) {
                c1eb = new C1EB(c1e4);
            }
            A0V.A8c(c1eb, this);
            if (c1e4.A02 - c1e4.A00 == 0) {
                return new C15351As(bArr);
            }
            throw AnonymousClass000.A0G("Did not write as much data as expected.");
        } catch (IOException e) {
            throw AnonymousClass001.A0J(C000200j.A0K("Serializing ", AnonymousClass000.A0K(this), " to a ", "ByteString", " threw an IOException (should never happen)."), e);
        }
    }
}
