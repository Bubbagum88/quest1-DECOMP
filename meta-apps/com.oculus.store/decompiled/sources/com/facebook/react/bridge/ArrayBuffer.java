package com.facebook.react.bridge;

import X.AbstractC10410d4;
import X.AnonymousClass000;
import X.C12060fs;
import X.C38881sT;
import X.C41101wh;
import com.facebook.jni.HybridClassBase;
import java.nio.ByteBuffer;

/* loaded from: classes.dex */
public final class ArrayBuffer extends HybridClassBase {
    public static final C41101wh Companion = new C41101wh();
    public final ByteBuffer buffer;
    public final boolean isOwningBytes;

    static {
        C38881sT.A00();
    }

    public ArrayBuffer(ByteBuffer byteBuffer, boolean z) {
        this.buffer = byteBuffer;
        this.isOwningBytes = z;
    }

    public static final ArrayBuffer arrayBufferWithCopiedBytes(ArrayBuffer arrayBuffer) {
        return Companion.arrayBufferWithCopiedBytes(arrayBuffer);
    }

    public static final ArrayBuffer arrayBufferWithLength(int i) {
        return new ArrayBuffer(i);
    }

    public static final ArrayBuffer arrayBufferWithOwnedBytes(ByteBuffer byteBuffer) {
        return Companion.arrayBufferWithOwnedBytes(byteBuffer);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final native void initHybrid(ByteBuffer byteBuffer, boolean z);

    private final native boolean isBytesValid();

    public final ByteBuffer getBytes() {
        if (isBytesValid()) {
            return this.buffer;
        }
        throw AnonymousClass000.A0Y("ArrayBuffer: the bytes of a non-owning ArrayBuffer were accessed after the method that received it returned. Copy them with ArrayBuffer.arrayBufferWithCopiedBytes() to use them later.");
    }

    public final int getSize() {
        if (isBytesValid()) {
            return this.buffer.capacity();
        }
        throw AnonymousClass000.A0Y("ArrayBuffer: the bytes of a non-owning ArrayBuffer were accessed after the method that received it returned. Copy them with ArrayBuffer.arrayBufferWithCopiedBytes() to use them later.");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    public ArrayBuffer(int i) {
        if (i >= 0) {
            ByteBuffer byteBufferAllocateDirect = ByteBuffer.allocateDirect(i);
            C12060fs.A0L(byteBufferAllocateDirect);
            this(byteBufferAllocateDirect, true);
            initHybrid(this.buffer, true);
            return;
        }
        throw AbstractC10410d4.A00("ArrayBuffer size must not be negative, got ", i);
    }

    public static final ArrayBuffer arrayBufferWithCopiedBytes(byte[] bArr) {
        return Companion.arrayBufferWithCopiedBytes(bArr);
    }

    public static final ArrayBuffer arrayBufferWithCopiedBytes(ByteBuffer byteBuffer) {
        return Companion.arrayBufferWithCopiedBytes(byteBuffer);
    }
}
