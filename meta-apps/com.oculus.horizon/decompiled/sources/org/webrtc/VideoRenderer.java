package org.webrtc;

import com.oculus.qplclient.Utils;
import java.nio.ByteBuffer;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class VideoRenderer {
    public long nativeVideoRenderer;

    public interface Callbacks {
        void renderFrame(I420Frame i420Frame);
    }

    public static class I420Frame {
        public final int height;
        public long nativeFramePointer;
        public int rotationDegree;
        public final float[] samplingMatrix;
        public int textureId;
        public final int width;
        public final boolean yuvFrame;
        public ByteBuffer[] yuvPlanes;
        public final int[] yuvStrides;

        public int rotatedHeight() {
            return this.rotationDegree % 180 == 0 ? this.height : this.width;
        }

        public int rotatedWidth() {
            return this.rotationDegree % 180 == 0 ? this.width : this.height;
        }

        public I420Frame(int i, int i2, int i3, int[] iArr, ByteBuffer[] byteBufferArr, long j) {
            this.width = i;
            this.height = i2;
            this.yuvStrides = iArr;
            this.yuvPlanes = byteBufferArr;
            this.yuvFrame = true;
            this.rotationDegree = i3;
            this.nativeFramePointer = j;
            if (i3 % 90 != 0) {
                throw AnonymousClass000.A0H(C003303x.A00(i3, "Rotation degree not multiple of 90: "));
            }
            this.samplingMatrix = new float[]{1.0f, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, -1.0f, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 1.0f, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 1.0f, Utils.MEMORY_PRESSURE_0, 1.0f};
        }

        public String toString() {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            C08540qd.A1Q(sbA0b, this.width);
            sbA0b.append(this.height);
            sbA0b.append(":");
            int[] iArr = this.yuvStrides;
            sbA0b.append(iArr[0]);
            sbA0b.append(":");
            sbA0b.append(iArr[1]);
            sbA0b.append(":");
            return C08530qc.A0n(sbA0b, iArr[2]);
        }

        public I420Frame(int i, int i2, int i3, int i4, float[] fArr, long j) {
            this.width = i;
            this.height = i2;
            this.yuvStrides = null;
            this.yuvPlanes = null;
            this.samplingMatrix = fArr;
            this.textureId = i4;
            this.yuvFrame = false;
            this.rotationDegree = i3;
            this.nativeFramePointer = j;
            if (i3 % 90 == 0) {
            } else {
                throw AnonymousClass000.A0H(C003303x.A00(i3, "Rotation degree not multiple of 90: "));
            }
        }
    }

    public static native void freeWrappedVideoRenderer(long j);

    public static native void nativeCopyPlane(ByteBuffer byteBuffer, int i, int i2, int i3, ByteBuffer byteBuffer2, int i4);

    public static native long nativeWrapVideoRenderer(Callbacks callbacks);

    public static native void releaseNativeFrame(long j);

    public static void renderFrameDone(I420Frame i420Frame) {
        i420Frame.yuvPlanes = null;
        i420Frame.textureId = 0;
        long j = i420Frame.nativeFramePointer;
        if (j != 0) {
            releaseNativeFrame(j);
            i420Frame.nativeFramePointer = 0L;
        }
    }

    public void dispose() {
        long j = this.nativeVideoRenderer;
        if (j != 0) {
            freeWrappedVideoRenderer(j);
            this.nativeVideoRenderer = 0L;
        }
    }

    public VideoRenderer(Callbacks callbacks) {
        this.nativeVideoRenderer = nativeWrapVideoRenderer(callbacks);
    }

    public VideoRenderer(long j) {
        this.nativeVideoRenderer = j;
    }
}
