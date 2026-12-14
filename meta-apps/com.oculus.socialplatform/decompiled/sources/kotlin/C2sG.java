package kotlin;

import java.io.IOException;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.Metadata;
import kotlin.jvm.JvmOverloads;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@NotThreadSafe
@Metadata(d1 = {"\u0000<\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0012\n\u0002\b\u0004\b\u0007\u0018\u00002\u00020\u0001:\u0001\u0018B\u0019\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\b\b\u0002\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\u000b\u001a\u00020\fH\u0016J\b\u0010\r\u001a\u00020\fH\u0002J\u0010\u0010\u000e\u001a\u00020\f2\u0006\u0010\u000f\u001a\u00020\u0005H\u0007J\b\u0010\u0010\u001a\u00020\u0005H\u0016J\b\u0010\u0011\u001a\u00020\u0012H\u0016J \u0010\u0013\u001a\u00020\f2\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00052\u0006\u0010\n\u001a\u00020\u0005H\u0016J\u0010\u0010\u0013\u001a\u00020\f2\u0006\u0010\u0017\u001a\u00020\u0005H\u0016R\u0016\u0010\u0007\u001a\n\u0012\u0004\u0012\u00020\t\u0018\u00010\bX\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\n\u001a\u00020\u0005X\u0082\u000e¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0019"}, d2 = {"Lcom/facebook/imagepipeline/memory/MemoryPooledByteBufferOutputStream;", "Lcom/facebook/common/memory/PooledByteBufferOutputStream;", "pool", "Lcom/facebook/imagepipeline/memory/MemoryChunkPool;", "initialCapacity", "", "(Lcom/facebook/imagepipeline/memory/MemoryChunkPool;I)V", "bufRef", "Lcom/facebook/common/references/CloseableReference;", "Lcom/facebook/imagepipeline/memory/MemoryChunk;", "count", "close", "", "ensureValid", "realloc", "newLength", "size", "toByteBuffer", "Lcom/facebook/imagepipeline/memory/MemoryPooledByteBuffer;", "write", "buffer", "", "offset", "oneByte", "InvalidStreamException", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2sG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2sG extends AbstractC12302sU {
    public int A00;

    @Nullable
    public C2h2<C2sD> A01;

    @NotNull
    public final C2sC A02;

    @Override // java.io.OutputStream
    public final void write(@NotNull byte[] buffer, int offset, int count) throws IOException {
        C2PO.A0K(buffer, 0);
        if (offset < 0 || count < 0 || offset + count > buffer.length) {
            StringBuilder A0j = AnonymousClass001.A0j("length=");
            A0j.append(buffer.length);
            A0j.append("; regionStart=");
            A0j.append(offset);
            throw new ArrayIndexOutOfBoundsException(AnonymousClass001.A0a("; regionLength=", A0j, count));
        }
        if (!C2h2.A02(this.A01)) {
            throw new C2gr();
        }
        int i = this.A00 + count;
        if (!C2h2.A02(this.A01)) {
            throw new C2gr();
        }
        C2h2<C2sD> c2h2 = this.A01;
        if (c2h2 != null) {
            if (i > c2h2.A04().getSize()) {
                C2sC c2sC = this.A02;
                C2sD c2sD = c2sC.get(i);
                C2PO.A0E(c2sD);
                C2sD c2sD2 = c2sD;
                C2h2<C2sD> c2h22 = this.A01;
                if (c2h22 != null) {
                    c2h22.A04().copy(0, c2sD2, 0, this.A00);
                    C2h2<C2sD> c2h23 = this.A01;
                    C2PO.A0J(c2h23);
                    c2h23.close();
                    this.A01 = C2h2.A01(c2sC, c2sD2);
                }
            }
            C2h2<C2sD> c2h24 = this.A01;
            if (c2h24 != null) {
                c2h24.A04().write(this.A00, buffer, offset, count);
                this.A00 += count;
                return;
            }
        }
        throw C1Gc.A0l("Required value was null.");
    }

    @NotNull
    public final C12252sN A00() {
        if (!C2h2.A02(this.A01)) {
            throw new C2gr();
        }
        C2h2<C2sD> c2h2 = this.A01;
        if (c2h2 != null) {
            return new C12252sN(c2h2, this.A00);
        }
        throw C1Gc.A0l("Required value was null.");
    }

    @Override // kotlin.AbstractC12302sU, java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C2h2<C2sD> c2h2 = this.A01;
        if (c2h2 != null) {
            c2h2.close();
        }
        this.A01 = null;
        this.A00 = -1;
        super.close();
    }

    @JvmOverloads
    public C2sG(@NotNull C2sC c2sC, int i) {
        if (i <= 0) {
            throw C1Gc.A0l("Check failed.");
        }
        this.A02 = c2sC;
        this.A00 = 0;
        this.A01 = C2h2.A01(c2sC, c2sC.get(i));
    }

    @Override // java.io.OutputStream
    public final void write(int oneByte) throws IOException {
        write(new byte[]{(byte) oneByte});
    }
}
