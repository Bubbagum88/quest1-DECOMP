package kotlin;

import java.io.EOFException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.nio.charset.Charset;

/* loaded from: classes2.dex */
public final class aQ implements ab {
    public boolean A00;
    public final aP A01 = aP.A01();
    public final InterfaceC0124Wq A02;

    @Override // kotlin.ab
    public final boolean A11() throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        aP aPVar = this.A01;
        return aPVar.A11() && InterfaceC0124Wq.A00(aPVar, this) == -1;
    }

    @Override // kotlin.ab
    public final long A1V(byte b) throws IOException {
        long j = 0;
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        while (j < Long.MAX_VALUE) {
            aP aPVar = this.A01;
            long A05 = aPVar.A05(b, j);
            if (A05 != -1) {
                return A05;
            }
            long j2 = aPVar.A00;
            if (j2 >= Long.MAX_VALUE || InterfaceC0124Wq.A00(aPVar, this) == -1) {
                break;
            }
            j = Math.max(j, j2);
        }
        return -1L;
    }

    @Override // kotlin.ab
    public final InputStream A1W() {
        return new C0157ac(this);
    }

    @Override // kotlin.ab
    public final byte[] A2K() throws IOException {
        aP aPVar = this.A01;
        aPVar.A38(this.A02);
        return aPVar.A2K();
    }

    @Override // kotlin.ab
    public final long A2N() throws IOException {
        A2e(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A2d(i2)) {
                break;
            }
            byte A03 = this.A01.A03(i);
            if (A03 < 48 || A03 > 57) {
                if (i != 0) {
                    break;
                }
                if (A03 != 45) {
                    throw new NumberFormatException(String.format("Expected leading [0-9] or '-' character but was %#x", Byte.valueOf(A03)));
                }
            }
            i = i2;
        }
        return this.A01.A2N();
    }

    @Override // kotlin.ab
    public final long A2O() throws IOException {
        byte A03;
        byte b;
        A2e(1L);
        int i = 0;
        while (true) {
            int i2 = i + 1;
            if (!A2d(i2)) {
                break;
            }
            A03 = this.A01.A03(i);
            if (A03 < 48) {
                break;
            }
            if (A03 > 57) {
                if (A03 < 97) {
                    if (A03 < 65) {
                        break;
                    }
                    b = 70;
                } else {
                    b = 102;
                }
                if (A03 > b) {
                    break;
                }
            }
            i = i2;
        }
        if (i == 0) {
            throw new NumberFormatException(String.format("Expected leading [0-9a-fA-F] character but was %#x", Byte.valueOf(A03)));
        }
        return this.A01.A2O();
    }

    @Override // kotlin.ab
    public final int A2P() throws IOException {
        A2e(4L);
        return this.A01.A2P();
    }

    @Override // kotlin.ab
    public final short A2S() throws IOException {
        A2e(2L);
        return this.A01.A2S();
    }

    @Override // kotlin.ab
    public final String A2T(Charset charset) throws IOException {
        if (charset == null) {
            throw AnonymousClass00.A08("charset == null");
        }
        aP aPVar = this.A01;
        aPVar.A38(this.A02);
        return aPVar.A2T(charset);
    }

    @Override // kotlin.ab
    public final boolean A2d(long j) throws IOException {
        aP aPVar;
        if (j < 0) {
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        do {
            aPVar = this.A01;
            if (aPVar.A00 >= j) {
                return true;
            }
        } while (InterfaceC0124Wq.A00(aPVar, this) != -1);
        return false;
    }

    @Override // kotlin.ab
    public final void A2w(long j) throws IOException {
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        while (j > 0) {
            aP aPVar = this.A01;
            if (aPVar.A00 == 0 && InterfaceC0124Wq.A00(aPVar, this) == -1) {
                throw new EOFException();
            }
            long min = Math.min(j, aPVar.A00);
            aPVar.A2w(min);
            j -= min;
        }
    }

    @Override // kotlin.InterfaceC0124Wq, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        if (this.A00) {
            return;
        }
        this.A00 = true;
        this.A02.close();
        this.A01.A0A();
    }

    @Override // java.nio.channels.Channel
    public final boolean isOpen() {
        return !this.A00;
    }

    @Override // java.nio.channels.ReadableByteChannel
    public final int read(ByteBuffer byteBuffer) throws IOException {
        aP aPVar = this.A01;
        if (aPVar.A00 == 0 && InterfaceC0124Wq.A00(aPVar, this) == -1) {
            return -1;
        }
        return aPVar.read(byteBuffer);
    }

    @Override // kotlin.ab
    public final byte readByte() throws IOException {
        A2e(1L);
        return this.A01.readByte();
    }

    @Override // kotlin.ab
    public final int readInt() throws IOException {
        A2e(4L);
        return this.A01.readInt();
    }

    @Override // kotlin.ab
    public final short readShort() throws IOException {
        A2e(2L);
        return this.A01.readShort();
    }

    @Override // kotlin.InterfaceC0124Wq
    public final ZG timeout() {
        return this.A02.timeout();
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("buffer(");
        A0N.append(this.A02);
        return AnonymousClass00.A0G(")", A0N);
    }

    public aQ(InterfaceC0124Wq interfaceC0124Wq) {
        if (interfaceC0124Wq == null) {
            throw AnonymousClass00.A0B("source == null");
        }
        this.A02 = interfaceC0124Wq;
    }

    @Override // kotlin.ab
    public final boolean A2H(aK aKVar, long j) throws IOException {
        int A07 = aKVar.A07();
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        if (j < 0 || A07 < 0 || A07 < A07) {
            return false;
        }
        for (int i = 0; i < A07; i++) {
            long j2 = i + j;
            if (!A2d(1 + j2) || this.A01.A03(j2) != aKVar.A06(i)) {
                return false;
            }
        }
        return true;
    }

    @Override // kotlin.ab
    public final byte[] A2L(long j) throws IOException {
        A2e(j);
        return this.A01.A2L(j);
    }

    @Override // kotlin.ab
    public final aK A2M(long j) throws IOException {
        A2e(j);
        return this.A01.A2M(j);
    }

    @Override // kotlin.ab
    public final void A2e(long j) throws IOException {
        if (!A2d(j)) {
            throw new EOFException();
        }
    }

    @Override // kotlin.ab
    public final String A2U() throws IOException {
        long j = 0;
        if (this.A00) {
            throw AnonymousClass00.A0A("closed");
        }
        while (true) {
            if (j >= Long.MAX_VALUE) {
                break;
            }
            aP aPVar = this.A01;
            long A05 = aPVar.A05((byte) 10, j);
            if (A05 == -1) {
                long j2 = aPVar.A00;
                if (j2 >= Long.MAX_VALUE || InterfaceC0124Wq.A00(aPVar, this) == -1) {
                    break;
                }
                j = Math.max(j, j2);
            } else if (A05 != -1) {
                return aPVar.A07(A05);
            }
        }
        aP A01 = aP.A01();
        aP aPVar2 = this.A01;
        aPVar2.A0I(A01, 0L, Math.min(32L, aPVar2.A00));
        throw aK.A01(aPVar2, A01);
    }

    @Override // kotlin.ab
    public final aP A0i() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC0124Wq
    public final long read(aP aPVar, long j) throws IOException {
        if (aPVar != null) {
            if (j >= 0) {
                if (!this.A00) {
                    aP aPVar2 = this.A01;
                    if (aPVar2.A00 == 0 && InterfaceC0124Wq.A00(aPVar2, this) == -1) {
                        return -1L;
                    }
                    return aPVar2.read(aPVar, Math.min(j, aPVar2.A00));
                }
                throw AnonymousClass00.A0A("closed");
            }
            throw AnonymousClass00.A08(C0Z.A00(j, "byteCount < 0: "));
        }
        throw AnonymousClass00.A08("sink == null");
    }
}
