package X;

import android.os.SharedMemory;
import android.util.Log;
import java.io.Closeable;
import java.nio.ByteBuffer;

/* renamed from: X.1ui, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40031ui implements InterfaceC39951ua, Closeable {
    public SharedMemory A00;
    public ByteBuffer A01;
    public final long A02 = System.identityHashCode(this);

    private final void A00(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        if (!(interfaceC39951ua instanceof C40031ui)) {
            throw AnonymousClass000.A0V("Cannot copy two incompatible MemoryChunks");
        }
        if (isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        C40031ui c40031ui = (C40031ui) interfaceC39951ua;
        if (c40031ui.isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        if (this.A01 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        if (c40031ui.A01 == null) {
            throw AnonymousClass000.A0Y("Required value was null.");
        }
        AbstractC40051uo.A00(i, c40031ui.getSize(), i2, i3, getSize());
        ByteBuffer byteBuffer = this.A01;
        C12060fs.A0O(byteBuffer);
        byteBuffer.position(i);
        ByteBuffer byteBuffer2 = c40031ui.A01;
        C12060fs.A0O(byteBuffer2);
        byteBuffer2.position(i2);
        byte[] bArr = new byte[i3];
        ByteBuffer byteBuffer3 = this.A01;
        C12060fs.A0O(byteBuffer3);
        byteBuffer3.get(bArr, 0, i3);
        ByteBuffer byteBuffer4 = c40031ui.A01;
        C12060fs.A0O(byteBuffer4);
        byteBuffer4.put(bArr, 0, i3);
    }

    @Override // X.InterfaceC39951ua, java.io.Closeable, java.lang.AutoCloseable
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

    @Override // X.InterfaceC39951ua
    public final void copy(int i, InterfaceC39951ua interfaceC39951ua, int i2, int i3) {
        C12060fs.A0P(interfaceC39951ua, 1);
        long uniqueId = interfaceC39951ua.getUniqueId();
        long j = this.A02;
        if (uniqueId == j) {
            Log.w("AshmemMemoryChunk", AbstractC10410d4.A0Y("Copying from AshmemMemoryChunk ", Long.toHexString(j), " to AshmemMemoryChunk ", Long.toHexString(uniqueId), " which are the same "));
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
    public final ByteBuffer getByteBuffer() {
        return this.A01;
    }

    @Override // X.InterfaceC39951ua
    public final long getNativePtr() {
        throw AnonymousClass000.A0q("Cannot get the pointer of an  AshmemMemoryChunk");
    }

    @Override // X.InterfaceC39951ua
    public final int getSize() {
        SharedMemory sharedMemory = this.A00;
        if (sharedMemory != null) {
            return sharedMemory.getSize();
        }
        throw AnonymousClass001.A0W();
    }

    @Override // X.InterfaceC39951ua
    public final long getUniqueId() {
        return this.A02;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000a  */
    @Override // X.InterfaceC39951ua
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
            monitor-exit(r2)     // Catch: java.lang.Throwable -> Ld
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C40031ui.isClosed():boolean");
    }

    @Override // X.InterfaceC39951ua
    public final synchronized byte read(int i) {
        ByteBuffer byteBuffer;
        if (isClosed()) {
            throw AnonymousClass000.A0Y("Check failed.");
        }
        if (i >= 0 && i < getSize()) {
            byteBuffer = this.A01;
            if (byteBuffer == null) {
                throw AnonymousClass001.A0W();
            }
        }
        throw AnonymousClass000.A0V("Failed requirement.");
        return byteBuffer.get(i);
    }

    @Override // X.InterfaceC39951ua
    public final synchronized int write(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (this.A01 == null) {
            throw AnonymousClass001.A0W();
        }
        iMin = Math.min(AnonymousClass000.A02(getSize(), i, 0), i3);
        AbstractC40051uo.A00(i, bArr.length, i2, iMin, getSize());
        ByteBuffer byteBuffer = this.A01;
        C12060fs.A0O(byteBuffer);
        byteBuffer.position(i);
        ByteBuffer byteBuffer2 = this.A01;
        C12060fs.A0O(byteBuffer2);
        byteBuffer2.put(bArr, i2, iMin);
        return iMin;
    }

    @Override // X.InterfaceC39951ua
    public final synchronized int read(int i, byte[] bArr, int i2, int i3) {
        int iMin;
        C12060fs.A0P(bArr, 1);
        if (this.A01 != null) {
            iMin = Math.min(AnonymousClass000.A02(getSize(), i, 0), i3);
            AbstractC40051uo.A00(i, bArr.length, i2, iMin, getSize());
            ByteBuffer byteBuffer = this.A01;
            C12060fs.A0O(byteBuffer);
            byteBuffer.position(i);
            ByteBuffer byteBuffer2 = this.A01;
            C12060fs.A0O(byteBuffer2);
            byteBuffer2.get(bArr, i2, iMin);
        } else {
            throw AnonymousClass001.A0W();
        }
        return iMin;
    }
}
