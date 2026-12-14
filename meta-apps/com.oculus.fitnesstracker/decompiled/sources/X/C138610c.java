package X;

import android.os.SharedMemory;
import android.system.ErrnoException;
import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* renamed from: X.10c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C138610c implements Closeable, C10Z {
    public SharedMemory A00;
    public ByteBuffer A01;
    public final long A02;

    @Override // java.io.Closeable, java.lang.AutoCloseable, X.C10Z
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
    @Override // X.C10Z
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
        throw new UnsupportedOperationException("Method not decompiled: X.C138610c.isClosed():boolean");
    }

    @Override // X.C10Z
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int A02;
        A02 = C06910gm.A02(this.A00.getSize(), i, i3);
        C138510a.A00(i, bArr.length, i2, A02, this.A00.getSize());
        this.A01.position(i);
        this.A01.get(bArr, i2, A02);
        return A02;
    }

    @Override // X.C10Z
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int A02;
        A02 = C06910gm.A02(this.A00.getSize(), i, i3);
        C138510a.A00(i, bArr.length, i2, A02, this.A00.getSize());
        this.A01.position(i);
        this.A01.put(bArr, i2, A02);
        return A02;
    }

    private void A00(int i, C10Z c10z, int i2, int i3) {
        if (!(c10z instanceof C138610c)) {
            throw AnonymousClass000.A0E("Cannot copy two incompatible MemoryChunks");
        }
        C0G7.A05(!isClosed());
        C0G7.A05(!c10z.isClosed());
        c10z.getByteBuffer();
        C138510a.A00(i, c10z.getSize(), i2, i3, this.A00.getSize());
        this.A01.position(i);
        c10z.getByteBuffer().position(i2);
        byte[] bArr = new byte[i3];
        this.A01.get(bArr, 0, i3);
        c10z.getByteBuffer().put(bArr, 0, i3);
    }

    @Override // X.C10Z
    public final long getNativePtr() {
        throw new UnsupportedOperationException("Cannot get the pointer of an  AshmemMemoryChunk");
    }

    @Override // X.C10Z
    public final int getSize() {
        return this.A00.getSize();
    }

    public C138610c(int i) {
        C06910gm.A1T(AnonymousClass000.A1R(i));
        try {
            SharedMemory create = SharedMemory.create("AshmemMemoryChunk", i);
            this.A00 = create;
            this.A01 = create.mapReadWrite();
            this.A02 = System.identityHashCode(this);
        } catch (ErrnoException e) {
            throw AnonymousClass001.A0J("Fail to create AshmemMemory", e);
        }
    }

    @Override // X.C10Z
    public final void copy(int i, C10Z c10z, int i2, int i3) {
        long uniqueId = c10z.getUniqueId();
        long j = this.A02;
        if (uniqueId == j) {
            Log.w("AshmemMemoryChunk", C000200j.A0K("Copying from AshmemMemoryChunk ", Long.toHexString(j), " to AshmemMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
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
    public final ByteBuffer getByteBuffer() {
        return this.A01;
    }

    @Override // X.C10Z
    public final long getUniqueId() {
        return this.A02;
    }

    public C138610c() {
        this.A00 = null;
        this.A01 = null;
        this.A02 = System.identityHashCode(this);
    }

    @Override // X.C10Z
    public final synchronized byte read(int i) {
        boolean z = true;
        C0G7.A05(AnonymousClass000.A1Q(isClosed() ? 1 : 0));
        C06910gm.A1T(AnonymousClass001.A0h(i));
        if (i >= this.A00.getSize()) {
            z = false;
        }
        C06910gm.A1T(z);
        return this.A01.get(i);
    }
}
