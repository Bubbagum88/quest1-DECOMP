package X;

import java.nio.BufferUnderflowException;
import java.nio.ByteBuffer;

/* renamed from: X.1UR, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1UR {
    /* JADX WARN: Removed duplicated region for block: B:39:0x012e A[Catch: IllegalArgumentException | BufferUnderflowException -> 0x016f, TryCatch #0 {IllegalArgumentException | BufferUnderflowException -> 0x016f, blocks: (B:3:0x0008, B:5:0x0020, B:7:0x0028, B:9:0x004d, B:11:0x005a, B:14:0x0061, B:33:0x0111, B:35:0x0119, B:36:0x011f, B:37:0x0125, B:39:0x012e, B:40:0x0132, B:41:0x0136, B:43:0x0142, B:44:0x0149, B:46:0x0151, B:47:0x015e, B:18:0x0071, B:21:0x007d, B:24:0x009c, B:26:0x00dc, B:28:0x00e0, B:30:0x00f3, B:32:0x010c, B:50:0x0169, B:51:0x016e), top: B:54:0x0008 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C1US A00(java.nio.ByteBuffer r10) {
        /*
            Method dump skipped, instructions count: 373
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1UR.A00(java.nio.ByteBuffer):X.1US");
    }

    public static ByteBuffer A01(ByteBuffer byteBuffer, int i) {
        if (i < 0 || byteBuffer.remaining() < i) {
            throw new BufferUnderflowException();
        }
        ByteBuffer byteBufferSlice = byteBuffer.slice();
        byteBufferSlice.limit(i);
        byteBuffer.position(byteBuffer.position() + i);
        return byteBufferSlice;
    }
}
