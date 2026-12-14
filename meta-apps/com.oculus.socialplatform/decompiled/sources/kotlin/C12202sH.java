package kotlin;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12202sH implements Closeable, C2sD {

    @Nullable
    public ByteBuffer A00;
    public final long A01 = System.identityHashCode(this);
    public final int A02;

    @Override // java.io.Closeable, java.lang.AutoCloseable, kotlin.C2sD
    public final synchronized void close() {
        this.A00 = null;
    }

    @Override // kotlin.C2sD
    @Nullable
    public final synchronized ByteBuffer getByteBuffer() {
        return this.A00;
    }

    @Override // kotlin.C2sD
    public final synchronized boolean isClosed() {
        return AnonymousClass001.A1X(this.A00);
    }

    @Override // kotlin.C2sD
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A01;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        int i4 = this.A02;
        A01 = C1Gd.A01(i4, i, i3);
        C2SH.A00(i, bArr.length, i2, A01, i4);
        this.A00.position(i);
        this.A00.get(bArr, i2, A01);
        return A01;
    }

    @Override // kotlin.C2sD
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A01;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        int i4 = this.A02;
        A01 = C1Gd.A01(i4, i, i3);
        C2SH.A00(i, bArr.length, i2, A01, i4);
        this.A00.position(i);
        this.A00.put(bArr, i2, A01);
        return A01;
    }

    private void A00(int i, C2sD c2sD, int i2, int i3) {
        if (!(c2sD instanceof C12202sH)) {
            throw AnonymousClass001.A0M("Cannot copy two incompatible MemoryChunks");
        }
        C0No.A04(!isClosed());
        C0No.A04(!c2sD.isClosed());
        C2SH.A00(i, c2sD.getSize(), i2, i3, this.A02);
        this.A00.position(i);
        ByteBuffer byteBuffer = c2sD.getByteBuffer();
        byteBuffer.position(i2);
        byte[] bArr = new byte[i3];
        this.A00.get(bArr, 0, i3);
        byteBuffer.put(bArr, 0, i3);
    }

    @Override // kotlin.C2sD
    public final long getNativePtr() {
        throw C1Gd.A0t("Cannot get the pointer of a BufferMemoryChunk");
    }

    @Override // kotlin.C2sD
    public final int getSize() {
        return this.A02;
    }

    @Override // kotlin.C2sD
    public final long getUniqueId() {
        return this.A01;
    }

    public C12202sH(int i) {
        this.A00 = ByteBuffer.allocateDirect(i);
        this.A02 = i;
    }

    @Override // kotlin.C2sD
    public final void copy(int i, C2sD c2sD, int i2, int i3) {
        long uniqueId = c2sD.getUniqueId();
        long j = this.A01;
        if (uniqueId == j) {
            Log.w("BufferMemoryChunk", C03K.A0F("Copying from BufferMemoryChunk ", Long.toHexString(j), " to BufferMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
            C1Gc.A1V(false);
            throw null;
        }
        if (uniqueId < j) {
            synchronized (c2sD) {
                synchronized (this) {
                    A00(i, c2sD, i2, i3);
                }
            }
        } else {
            synchronized (this) {
                synchronized (c2sD) {
                    A00(i, c2sD, i2, i3);
                }
            }
        }
    }

    @Override // kotlin.C2sD
    public final synchronized byte read(int i) {
        boolean z = true;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        C1Gc.A1V(AnonymousClass001.A1Q(i));
        if (i >= this.A02) {
            z = false;
        }
        C1Gc.A1V(z);
        return this.A00.get(i);
    }
}
