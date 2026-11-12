package kotlin;

import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import java.io.OutputStream;
import java.util.Iterator;
import java.util.LinkedList;

/* renamed from: X.0Ya, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02960Ya extends OutputStream {
    public static final byte[] A04 = new byte[0];
    public byte[] A00;
    public int A01;
    public int A02;
    public final LinkedList<byte[]> A03;

    public final void A01() {
        this.A02 = 0;
        this.A01 = 0;
        LinkedList<byte[]> linkedList = this.A03;
        if (linkedList.isEmpty()) {
            return;
        }
        linkedList.clear();
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.OutputStream, java.io.Flushable
    public final void flush() {
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr) {
        write(bArr, 0, bArr.length);
    }

    public C02960Ya(int i) {
        this.A03 = new LinkedList<>();
        this.A00 = new byte[100];
    }

    private void A00() {
        int i = this.A02;
        byte[] bArr = this.A00;
        int length = i + bArr.length;
        this.A02 = length;
        int iMax = Math.max(length >> 1, 1000);
        if (iMax > 262144) {
            iMax = 262144;
        }
        this.A03.add(bArr);
        this.A00 = new byte[iMax];
        this.A01 = 0;
    }

    public final void A02(int i) {
        if (this.A01 >= this.A00.length) {
            A00();
        }
        byte[] bArr = this.A00;
        int i2 = this.A01;
        this.A01 = i2 + 1;
        bArr[i2] = (byte) i;
    }

    public final void A03(int i) {
        int i2 = this.A01;
        int i3 = i2 + 2;
        byte[] bArr = this.A00;
        if (i3 >= bArr.length) {
            A02(i >> 16);
            A02(i >> 8);
            A02(i);
            return;
        }
        int i4 = i2 + 1;
        this.A01 = i4;
        bArr[i2] = (byte) (i >> 16);
        int i5 = i4 + 1;
        this.A01 = i5;
        bArr[i4] = (byte) (i >> 8);
        this.A01 = i5 + 1;
        bArr[i5] = (byte) i;
    }

    public final void A04(int i) {
        int i2 = this.A01;
        int i3 = i2 + 1;
        byte[] bArr = this.A00;
        if (i3 >= bArr.length) {
            A02(i >> 8);
            A02(i);
        } else {
            this.A01 = i3;
            bArr[i2] = (byte) (i >> 8);
            this.A01 = i3 + 1;
            bArr[i3] = (byte) i;
        }
    }

    public final byte[] A05() {
        int i = this.A02 + this.A01;
        if (i == 0) {
            return A04;
        }
        byte[] bArr = new byte[i];
        LinkedList<byte[]> linkedList = this.A03;
        Iterator<byte[]> it = linkedList.iterator();
        int i2 = 0;
        while (it.hasNext()) {
            byte[] next = it.next();
            int length = next.length;
            System.arraycopy(next, 0, bArr, i2, length);
            i2 += length;
        }
        System.arraycopy(this.A00, 0, bArr, i2, this.A01);
        int i3 = i2 + this.A01;
        if (i3 == i) {
            if (linkedList.isEmpty()) {
                return bArr;
            }
            A01();
            return bArr;
        }
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Internal error: total len assumed to be ");
        sbA0Y.append(i);
        sbA0Y.append(", copied ");
        sbA0Y.append(i3);
        throw new RuntimeException(AnonymousClass000.A0Q(" bytes", sbA0Y));
    }

    public C02960Ya() {
        this.A03 = new LinkedList<>();
        this.A00 = new byte[ProcessAnrErrorMonitor.DEFAULT_POLLING_TIME_MS];
    }

    @Override // java.io.OutputStream
    public final void write(byte[] bArr, int i, int i2) {
        while (true) {
            byte[] bArr2 = this.A00;
            int length = bArr2.length;
            int i3 = this.A01;
            int iMin = Math.min(length - i3, i2);
            if (iMin > 0) {
                System.arraycopy(bArr, i, bArr2, i3, iMin);
                i += iMin;
                this.A01 += iMin;
                i2 -= iMin;
            }
            if (i2 <= 0) {
                return;
            } else {
                A00();
            }
        }
    }

    @Override // java.io.OutputStream
    public final void write(int i) {
        A02(i);
    }
}
