package X;

import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* renamed from: X.10d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C138710d implements Closeable, C10Z {
    public ByteBuffer A00;
    public final long A01 = System.identityHashCode(this);
    public final int A02;

    @Override // java.io.Closeable, java.lang.AutoCloseable, X.C10Z
    public final synchronized void close() {
        this.A00 = null;
    }

    @Override // X.C10Z
    public final synchronized ByteBuffer getByteBuffer() {
        return this.A00;
    }

    @Override // X.C10Z
    public final synchronized boolean isClosed() {
        return AnonymousClass000.A1U(this.A00);
    }

    @Override // X.C10Z
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A02;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        int i4 = this.A02;
        A02 = C06910gm.A02(i4, i, i3);
        C138510a.A00(i, bArr.length, i2, A02, i4);
        this.A00.position(i);
        this.A00.get(bArr, i2, A02);
        return A02;
    }

    @Override // X.C10Z
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A02;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        int i4 = this.A02;
        A02 = C06910gm.A02(i4, i, i3);
        C138510a.A00(i, bArr.length, i2, A02, i4);
        this.A00.position(i);
        this.A00.put(bArr, i2, A02);
        return A02;
    }

    private void A00(int i, C10Z c10z, int i2, int i3) {
        if (!(c10z instanceof C138710d)) {
            throw AnonymousClass000.A0E("Cannot copy two incompatible MemoryChunks");
        }
        C0G7.A05(!isClosed());
        C0G7.A05(!c10z.isClosed());
        C138510a.A00(i, c10z.getSize(), i2, i3, this.A02);
        this.A00.position(i);
        ByteBuffer byteBuffer = c10z.getByteBuffer();
        byteBuffer.position(i2);
        byte[] bArr = new byte[i3];
        this.A00.get(bArr, 0, i3);
        byteBuffer.put(bArr, 0, i3);
    }

    @Override // X.C10Z
    public final long getNativePtr() {
        throw new UnsupportedOperationException("Cannot get the pointer of a BufferMemoryChunk");
    }

    public C138710d(int i) {
        this.A00 = ByteBuffer.allocateDirect(i);
        this.A02 = i;
    }

    @Override // X.C10Z
    public final void copy(int i, C10Z c10z, int i2, int i3) {
        long uniqueId = c10z.getUniqueId();
        long j = this.A01;
        if (uniqueId == j) {
            Log.w("BufferMemoryChunk", C000200j.A0K("Copying from BufferMemoryChunk ", Long.toHexString(j), " to BufferMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
            C06910gm.A1T(false);
            throw null;
        }
        if (uniqueId < j) {
            synchronized (c10z) {
                synchronized (this) {
                    A00(i, c10z, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (c10z) {
                    A00(i, c10z, i2, i3);
                }
            }
        }
    }

    @Override // X.C10Z
    public final int getSize() {
        return this.A02;
    }

    @Override // X.C10Z
    public final long getUniqueId() {
        return this.A01;
    }

    @Override // X.C10Z
    public final synchronized byte read(int i) {
        boolean z = true;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        C06910gm.A1T(AnonymousClass001.A0h(i));
        if (i >= this.A02) {
            z = false;
        }
        C06910gm.A1T(z);
        return this.A00.get(i);
    }
}
