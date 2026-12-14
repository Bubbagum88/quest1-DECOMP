package kotlin;

import java.io.IOException;
import kotlin.C5J;
import kotlin.C5K;

/* renamed from: X.5J, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C5J<MessageType extends C5J<MessageType, BuilderType>, BuilderType extends C5K<MessageType, BuilderType>> implements C8I {
    public int memoizedHashCode = 0;

    public static RuntimeException A0B(Object obj, String str, Throwable th) {
        return new RuntimeException("Serializing " + obj.getClass().getName() + " to a " + str + " threw an IOException (should never happen).", th);
    }

    @Override // kotlin.C8I
    public final byte[] A1g() {
        try {
            int A01 = C4E.A01(this);
            byte[] bArr = new byte[A01];
            C5E c5e = new C5E(bArr, A01);
            Jg A03 = AnonymousClass00.A03(this);
            C00748b c00748b = ((AbstractC00758c) c5e).A00;
            if (c00748b == null) {
                c00748b = new C00748b(c5e);
            }
            A03.A1m(c00748b, this);
            if (c5e.A01 - c5e.A00 == 0) {
                return bArr;
            }
            throw new IllegalStateException("Did not write as much data as expected.");
        } catch (IOException e) {
            throw A0B(this, "byte array", e);
        }
    }

    @Override // kotlin.C8I
    public final AbstractC0141Ll A1h() {
        try {
            int A01 = C4E.A01(this);
            byte[] bArr = new byte[A01];
            C5E c5e = new C5E(bArr, A01);
            Jg A03 = AnonymousClass00.A03(this);
            C00748b c00748b = ((AbstractC00758c) c5e).A00;
            if (c00748b == null) {
                c00748b = new C00748b(c5e);
            }
            A03.A1m(c00748b, this);
            if (c5e.A01 - c5e.A00 == 0) {
                return new C5F(bArr);
            }
            throw new IllegalStateException("Did not write as much data as expected.");
        } catch (IOException e) {
            throw A0B(this, "ByteString", e);
        }
    }
}
