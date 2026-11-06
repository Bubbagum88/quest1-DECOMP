package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;

/* renamed from: X.1zB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41621zB extends C41611zA {
    public static final long serialVersionUID = 1;
    public final int bytesLength;
    public final int bytesOffset;

    public C41621zB(byte[] bytes, int offset, int length) {
        super(bytes);
        AbstractC41601z9.A00(offset, offset + length, bytes.length);
        this.bytesOffset = offset;
        this.bytesLength = length;
    }

    private void readObject(ObjectInputStream in) throws InvalidObjectException {
        throw new InvalidObjectException("BoundedByteStream instances are not to be serialized directly");
    }

    @Override // X.C41611zA, X.AbstractC41601z9
    public final int A02() {
        return this.bytesLength;
    }

    @Override // X.C41611zA, X.AbstractC41601z9
    public final void A04(int target, byte[] sourceOffset, int targetOffset, int numberToCopy) {
        System.arraycopy(this.bytes, this.bytesOffset + target, sourceOffset, targetOffset, numberToCopy);
    }

    @Override // X.C41611zA
    public final int A06() {
        return this.bytesOffset;
    }

    public Object writeReplace() {
        return new C41611zA(A05());
    }
}
