package X;

import com.google.common.base.Preconditions;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.Queue;

/* renamed from: X.0br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09800br {
    public static final OutputStream A00 = new OutputStream() { // from class: X.0bs
        public final String toString() {
            return "ByteStreams.nullOutputStream()";
        }

        @Override // java.io.OutputStream
        public final void write(byte[] b) {
            b.getClass();
        }

        @Override // java.io.OutputStream
        public final void write(byte[] b, int off, int len) {
            b.getClass();
            Preconditions.checkPositionIndexes(off, len + off, b.length);
        }

        @Override // java.io.OutputStream
        public final void write(int b) {
        }
    };

    public static void A00(InputStream from, OutputStream to) throws IOException {
        byte[] bArr = new byte[8192];
        while (true) {
            int i = from.read(bArr);
            if (i == -1) {
                return;
            } else {
                to.write(bArr, 0, i);
            }
        }
    }

    public static byte[] A01(InputStream in) throws IOException {
        in.getClass();
        ArrayDeque arrayDeque = new ArrayDeque(20);
        int i = 0;
        int iMin = Math.min(8192, Math.max(128, Integer.highestOneBit(0) * 2));
        while (i < 2147483639) {
            int iA03 = AnonymousClass000.A03(2147483639, i, iMin);
            byte[] bArr = new byte[iA03];
            arrayDeque.add(bArr);
            int i2 = 0;
            while (i2 < iA03) {
                int i3 = in.read(bArr, i2, iA03 - i2);
                if (i3 == -1) {
                    return A02(arrayDeque, i);
                }
                i2 += i3;
                i += i3;
            }
            int i4 = 2;
            if (iMin < 4096) {
                i4 = 4;
            }
            iMin = AbstractC09770bk.A01(iMin * i4);
        }
        if (in.read() == -1) {
            return A02(arrayDeque, 2147483639);
        }
        throw new OutOfMemoryError("input is too large to fit in a byte array");
    }

    public static byte[] A02(Queue<byte[]> bufs, int totalLen) {
        if (bufs.isEmpty()) {
            return new byte[0];
        }
        byte[] bArrRemove = bufs.remove();
        int length = bArrRemove.length;
        if (length == totalLen) {
            return bArrRemove;
        }
        int i = totalLen - length;
        byte[] bArrCopyOf = Arrays.copyOf(bArrRemove, totalLen);
        while (i > 0) {
            byte[] bArrRemove2 = bufs.remove();
            int iMin = Math.min(i, bArrRemove2.length);
            System.arraycopy(bArrRemove2, 0, bArrCopyOf, totalLen - i, iMin);
            i -= iMin;
        }
        return bArrCopyOf;
    }
}
