package org.pytorch;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C0S9;
import X.C1KZ;
import X.EnumC15471Ki;
import com.facebook.jni.HybridData;
import java.nio.Buffer;
import java.util.Arrays;
import java.util.Locale;

/* loaded from: classes2.dex */
public abstract class Tensor {
    public HybridData mHybridData;
    public final C1KZ memoryFormat;
    public final long[] shape;

    public abstract EnumC15471Ki dtype();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000c, code lost:
    
        if (r2.jniCode == r6) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static org.pytorch.Tensor nativeNewTensor(final java.nio.ByteBuffer r3, final long[] r4, int r5, int r6, com.facebook.jni.HybridData r7) {
        /*
            X.1KZ r1 = X.C1KZ.CONTIGUOUS
            X.1KZ r2 = X.C1KZ.CHANNELS_LAST
            int r0 = r2.jniCode
            if (r0 == r6) goto Le
            X.1KZ r2 = X.C1KZ.CHANNELS_LAST_3D
            int r0 = r2.jniCode
            if (r0 != r6) goto Lf
        Le:
            r1 = r2
        Lf:
            X.1Ki r0 = X.EnumC15471Ki.FLOAT32
            int r0 = r0.jniCode
            r2 = 0
            if (r0 != r5) goto L22
            java.nio.FloatBuffer r0 = r3.asFloatBuffer()
            X.1Kc r2 = new X.1Kc
            r2.<init>(r0, r1, r4)
        L1f:
            r2.mHybridData = r7
            return r2
        L22:
            X.1Ki r0 = X.EnumC15471Ki.INT32
            int r0 = r0.jniCode
            if (r0 != r5) goto L32
            java.nio.IntBuffer r0 = r3.asIntBuffer()
            X.1Kg r2 = new X.1Kg
            r2.<init>(r0, r1, r4)
            goto L1f
        L32:
            X.1Ki r0 = X.EnumC15471Ki.INT64
            int r0 = r0.jniCode
            if (r0 != r5) goto L42
            java.nio.LongBuffer r0 = r3.asLongBuffer()
            X.1Kf r2 = new X.1Kf
            r2.<init>(r0, r1, r4)
            goto L1f
        L42:
            X.1Ki r0 = X.EnumC15471Ki.FLOAT64
            int r0 = r0.jniCode
            if (r0 != r5) goto L52
            java.nio.DoubleBuffer r0 = r3.asDoubleBuffer()
            X.1Kh r2 = new X.1Kh
            r2.<init>(r0, r1, r4)
            goto L1f
        L52:
            X.1Ki r0 = X.EnumC15471Ki.UINT8
            int r0 = r0.jniCode
            if (r0 != r5) goto L5e
            X.1Kd r2 = new X.1Kd
            r2.<init>(r3, r1, r4)
            goto L1f
        L5e:
            X.1Ki r0 = X.EnumC15471Ki.INT8
            int r0 = r0.jniCode
            if (r0 != r5) goto L1f
            X.1Ke r2 = new X.1Ke
            r2.<init>(r3, r1, r4)
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: org.pytorch.Tensor.nativeNewTensor(java.nio.ByteBuffer, long[], int, int, com.facebook.jni.HybridData):org.pytorch.Tensor");
    }

    public float[] getDataAsFloatArray() {
        throw AnonymousClass000.A0A(AnonymousClass002.A07("Tensor of type ", C0S9.A0f(this), " cannot return data as float array."));
    }

    public Buffer getRawDataBuffer() {
        throw AnonymousClass000.A0A(AnonymousClass002.A07("Tensor of type ", C0S9.A0f(this), " cannot return raw data buffer."));
    }

    public int memoryFormatJniCode() {
        return this.memoryFormat.jniCode;
    }

    public Tensor(long[] jArr, C1KZ c1kz) {
        Object[] objArr = new Object[0];
        String str = "Shape must be not null";
        if (AnonymousClass000.A0l(jArr)) {
            int i = 0;
            while (true) {
                int length = jArr.length;
                if (i >= length) {
                    this.shape = Arrays.copyOf(jArr, length);
                    this.memoryFormat = c1kz;
                    return;
                } else {
                    objArr = new Object[0];
                    str = "Shape elements must be non negative";
                    if (!(jArr[i] >= 0)) {
                        break;
                    } else {
                        i++;
                    }
                }
            }
        }
        throw AnonymousClass000.A09(String.format(Locale.US, str, objArr));
    }

    public int dtypeJniCode() {
        return dtype().jniCode;
    }
}
