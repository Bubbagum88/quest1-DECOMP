package X;

import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* renamed from: X.1uh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40021uh implements InterfaceC39951ua, Closeable {
    public ByteBuffer A00;
    public final int A01;
    public final long A02 = System.identityHashCode(this);

    public C40021uh(int i) {
        this.A01 = i;
        this.A00 = ByteBuffer.allocateDirect(i);
    }

    private final void A00(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        if (!(interfaceC39951ua instanceof C40021uh)) {
            throw AnonymousClass000.A0V("Cannot copy two incompatible MemoryChunks");
        }
        if (isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        C40021uh c40021uh = (C40021uh) interfaceC39951ua;
        if (c40021uh.isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        if (getByteBuffer() == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        AbstractC40051uo.A00(i, c40021uh.A01, i2, i3, this.A01);
        ByteBuffer byteBuffer = getByteBuffer();
        C12060fs.A0O(byteBuffer);
        byteBuffer.position(i);
        ByteBuffer byteBuffer2 = c40021uh.getByteBuffer();
        if (byteBuffer2 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        byteBuffer2.position(i2);
        byte[] bArr = new byte[i3];
        ByteBuffer byteBuffer3 = getByteBuffer();
        C12060fs.A0O(byteBuffer3);
        byteBuffer3.get(bArr, 0, i3);
        byteBuffer2.put(bArr, 0, i3);
    }

    @Override // X.InterfaceC39951ua, java.io.Closeable, java.lang.AutoCloseable
    public final synchronized void close() {
        this.A00 = null;
    }

    @Override // X.InterfaceC39951ua
    public final void copy(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        C12060fs.A0P(interfaceC39951ua, 1);
        long uniqueId = interfaceC39951ua.getUniqueId();
        long j = this.A02;
        if (uniqueId == j) {
            Log.w("BufferMemoryChunk", AbstractC10410d4.A0Y("Copying from BufferMemoryChunk ", Long.toHexString(j), " to BufferMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        if (uniqueId < j) {
            synchronized (interfaceC39951ua) {
                synchronized (this) {
                    A00(i, interfaceC39951ua, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (interfaceC39951ua) {
                    A00(i, interfaceC39951ua, i2, i3);
                }
            }
        }
    }

    @Override // X.InterfaceC39951ua
    public final synchronized ByteBuffer getByteBuffer() {
        return this.A00;
    }

    @Override // X.InterfaceC39951ua
    public final long getNativePtr() {
        throw AnonymousClass000.A0q("Cannot get the pointer of a BufferMemoryChunk");
    }

    @Override // X.InterfaceC39951ua
    public final int getSize() {
        return this.A01;
    }

    @Override // X.InterfaceC39951ua
    public final long getUniqueId() {
        return this.A02;
    }

    @Override // X.InterfaceC39951ua
    public final synchronized boolean isClosed() {
        return AnonymousClass002.A1U(getByteBuffer());
    }

    @Override // X.InterfaceC39951ua
    public final synchronized byte read(int i) {
        ByteBuffer byteBuffer;
        if (isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        if (i < 0) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        if (i >= this.A01) {
            throw AnonymousClass000.A0V("Failed requirement.");
        }
        if (getByteBuffer() == null) {
            throw AnonymousClass001.A0W();
        }
        byteBuffer = getByteBuffer();
        C12060fs.A0O(byteBuffer);
        return byteBuffer.get(i);
    }

    @Override // X.InterfaceC39951ua
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        if (getByteBuffer() == null) {
            throw AnonymousClass001.A0W();
        }
        int i4 = this.A01;
        iMin = Math.min(AnonymousClass000.A02(i4, i, 0), i3);
        AbstractC40051uo.A00(i, bArr.length, i2, iMin, i4);
        ByteBuffer byteBuffer = getByteBuffer();
        C12060fs.A0O(byteBuffer);
        byteBuffer.position(i);
        ByteBuffer byteBuffer2 = getByteBuffer();
        C12060fs.A0O(byteBuffer2);
        byteBuffer2.put(bArr, i2, iMin);
        return iMin;
    }

    @Override // X.InterfaceC39951ua
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (!isClosed()) {
            if (getByteBuffer() != null) {
                int i4 = this.A01;
                iMin = Math.min(AnonymousClass000.A02(i4, i, 0), i3);
                AbstractC40051uo.A00(i, bArr.length, i2, iMin, i4);
                ByteBuffer byteBuffer = getByteBuffer();
                C12060fs.A0O(byteBuffer);
                byteBuffer.position(i);
                ByteBuffer byteBuffer2 = getByteBuffer();
                C12060fs.A0O(byteBuffer2);
                byteBuffer2.get(bArr, i2, iMin);
            } else {
                throw AnonymousClass001.A0W();
            }
        } else {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        return iMin;
    }
}
