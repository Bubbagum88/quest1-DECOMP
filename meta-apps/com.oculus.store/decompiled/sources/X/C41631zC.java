package X;

import java.io.InvalidObjectException;
import java.io.ObjectInputStream;

/* renamed from: X.1zC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C41631zC extends C41641zD {
    public static final long serialVersionUID = 1;
    public final int bytesLength;
    public final int bytesOffset;

    public C41631zC(byte[] bytes, int offset, int length) {
        super(bytes);
        int i = offset + length;
        int length2 = bytes.length;
        if ((offset | i | (i - offset) | (length2 - i)) >= 0) {
            this.bytesOffset = offset;
            this.bytesLength = length;
        } else {
            if (offset < 0) {
                throw new IndexOutOfBoundsException(AbstractC10410d4.A0K("Beginning index: ", " < 0", offset));
            }
            if (i >= offset) {
                throw AbstractC10410d4.A08("End index: ", " >= ", i, length2);
            }
            throw AbstractC10410d4.A08("Beginning index larger than ending index: ", ", ", offset, i);
        }
    }

    private void readObject(ObjectInputStream in) throws InvalidObjectException {
        throw new InvalidObjectException("BoundedByteStream instances are not to be serialized directly");
    }

    public Object writeReplace() {
        byte[] bArr;
        int iA00 = A00();
        if (iA00 == 0) {
            bArr = AbstractC41651zE.A05;
        } else {
            bArr = new byte[iA00];
            System.arraycopy(this.bytes, this.bytesOffset, bArr, 0, iA00);
        }
        return new C41641zD(bArr);
    }
}
