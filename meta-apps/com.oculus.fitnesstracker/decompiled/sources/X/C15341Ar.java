package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;

/* renamed from: X.1Ar, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C15341Ar extends C15351As {
    public static final long serialVersionUID = 1;
    public final int bytesLength;
    public final int bytesOffset;

    private void readObject(ObjectInputStream objectInputStream) {
        throw new InvalidObjectException("BoundedByteStream instances are not to be serialized directly");
    }

    public C15341Ar(byte[] bArr, int i, int i2) {
        super(bArr);
        AbstractC15371Au.A01(i, i + i2, bArr.length);
        this.bytesOffset = i;
        this.bytesLength = i2;
    }

    public Object writeReplace() {
        return new C15351As(A04());
    }
}
