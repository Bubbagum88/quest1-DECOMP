package kotlin;

import android.annotation.TargetApi;
import android.os.SharedMemory;
import android.system.ErrnoException;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.nio.ByteBuffer;
import javax.annotation.Nullable;

@TargetApi(27)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2sF implements Closeable, C2sD {

    @Nullable
    public SharedMemory A00;

    @Nullable
    public ByteBuffer A01;
    public final long A02;

    @Override // java.io.Closeable, java.lang.AutoCloseable, kotlin.C2sD
    public final synchronized void close() {
        if (!isClosed()) {
            SharedMemory sharedMemory = this.A00;
            if (sharedMemory != null) {
                sharedMemory.close();
            }
            ByteBuffer byteBuffer = this.A01;
            if (byteBuffer != null) {
                SharedMemory.unmap(byteBuffer);
            }
            this.A01 = null;
            this.A00 = null;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0008, code lost:
    
        if (r2.A00 == null) goto L7;
     */
    @Override // kotlin.C2sD
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean isClosed() {
        /*
            r2 = this;
            monitor-enter(r2)
            java.nio.ByteBuffer r0 = r2.A01     // Catch: java.lang.Throwable -> Ld
            if (r0 == 0) goto La
            android.os.SharedMemory r1 = r2.A00     // Catch: java.lang.Throwable -> Ld
            r0 = 0
            if (r1 != 0) goto Lb
        La:
            r0 = 1
        Lb:
            monitor-exit(r2)
            return r0
        Ld:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2sF.isClosed():boolean");
    }

    @Override // kotlin.C2sD
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A01;
        A01 = C1Gd.A01(this.A00.getSize(), i, i3);
        C2SH.A00(i, bArr.length, i2, A01, this.A00.getSize());
        this.A01.position(i);
        this.A01.get(bArr, i2, A01);
        return A01;
    }

    @Override // kotlin.C2sD
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A01;
        A01 = C1Gd.A01(this.A00.getSize(), i, i3);
        C2SH.A00(i, bArr.length, i2, A01, this.A00.getSize());
        this.A01.position(i);
        this.A01.put(bArr, i2, A01);
        return A01;
    }

    private void A00(int i, C2sD c2sD, int i2, int i3) {
        if (!(c2sD instanceof C2sF)) {
            throw AnonymousClass001.A0M("Cannot copy two incompatible MemoryChunks");
        }
        C0No.A04(!isClosed());
        C0No.A04(!c2sD.isClosed());
        c2sD.getByteBuffer();
        C2SH.A00(i, c2sD.getSize(), i2, i3, this.A00.getSize());
        this.A01.position(i);
        c2sD.getByteBuffer().position(i2);
        byte[] bArr = new byte[i3];
        this.A01.get(bArr, 0, i3);
        c2sD.getByteBuffer().put(bArr, 0, i3);
    }

    @Override // kotlin.C2sD
    @Nullable
    public final ByteBuffer getByteBuffer() {
        return this.A01;
    }

    @Override // kotlin.C2sD
    public final long getNativePtr() {
        throw C1Gd.A0t("Cannot get the pointer of an  AshmemMemoryChunk");
    }

    @Override // kotlin.C2sD
    public final int getSize() {
        return this.A00.getSize();
    }

    @Override // kotlin.C2sD
    public final long getUniqueId() {
        return this.A02;
    }

    public C2sF(int i) {
        C1Gc.A1V(AnonymousClass001.A1R(i));
        try {
            SharedMemory create = SharedMemory.create("AshmemMemoryChunk", i);
            this.A00 = create;
            this.A01 = create.mapReadWrite();
            this.A02 = System.identityHashCode(this);
        } catch (ErrnoException e) {
            throw C1Ge.A0e("Fail to create AshmemMemory", e);
        }
    }

    @Override // kotlin.C2sD
    public final void copy(int i, C2sD c2sD, int i2, int i3) {
        long uniqueId = c2sD.getUniqueId();
        long j = this.A02;
        if (uniqueId == j) {
            Log.w("AshmemMemoryChunk", C03K.A0F("Copying from AshmemMemoryChunk ", Long.toHexString(j), " to AshmemMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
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

    @VisibleForTesting
    public C2sF() {
        this.A00 = null;
        this.A01 = null;
        this.A02 = System.identityHashCode(this);
    }

    @Override // kotlin.C2sD
    public final synchronized byte read(int i) {
        boolean z = true;
        C0No.A04(AnonymousClass001.A1P(isClosed() ? 1 : 0));
        C1Gc.A1V(AnonymousClass001.A1Q(i));
        if (i >= this.A00.getSize()) {
            z = false;
        }
        C1Gc.A1V(z);
        return this.A01.get(i);
    }
}
