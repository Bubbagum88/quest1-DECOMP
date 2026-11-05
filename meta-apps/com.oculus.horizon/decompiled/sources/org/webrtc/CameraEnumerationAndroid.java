package org.webrtc;

import android.graphics.ImageFormat;
import android.hardware.Camera;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class CameraEnumerationAndroid {
    public static final String TAG = "CameraEnumerationAndroid";
    public static Enumerator enumerator = new CameraEnumerator();

    public static class CaptureFormat {
        public final int height;
        public final int imageFormat = 17;
        public final int maxFramerate;
        public final int minFramerate;
        public final int width;

        public boolean isSameFormat(CaptureFormat captureFormat) {
            return captureFormat != null && this.width == captureFormat.width && this.height == captureFormat.height && this.maxFramerate == captureFormat.maxFramerate && this.minFramerate == captureFormat.minFramerate;
        }

        public static int frameSize(int i, int i2, int i3) {
            if (i3 == 17) {
                return ((i * i2) * ImageFormat.getBitsPerPixel(i3)) >> 3;
            }
            throw new UnsupportedOperationException("Don't know how to calculate the frame size of non-NV21 image formats.");
        }

        public CaptureFormat(int i, int i2, int i3, int i4) {
            this.width = i;
            this.height = i2;
            this.minFramerate = i3;
            this.maxFramerate = i4;
        }

        public String toString() {
            StringBuilder sbA0b = AnonymousClass000.A0b();
            C08540qd.A1Q(sbA0b, this.width);
            sbA0b.append(this.height);
            sbA0b.append("@[");
            sbA0b.append(this.minFramerate);
            sbA0b.append(":");
            sbA0b.append(this.maxFramerate);
            return AnonymousClass000.A0U("]", sbA0b);
        }

        public int frameSize() {
            return ((this.width * this.height) * ImageFormat.getBitsPerPixel(17)) >> 3;
        }
    }

    public interface Enumerator {
        List<CaptureFormat> getSupportedFormats(int i);
    }

    public static String getNameOfBackFacingDevice() {
        return getNameOfDevice(0);
    }

    public static String getNameOfFrontFacingDevice() {
        return getNameOfDevice(1);
    }

    public static abstract class ClosestComparator<T> implements Comparator<T> {
        public abstract int diff(T t);

        @Override // java.util.Comparator
        public int compare(T t, T t2) {
            return diff(t) - diff(t2);
        }

        public /* synthetic */ ClosestComparator(AnonymousClass1 anonymousClass1) {
        }

        public ClosestComparator() {
        }
    }

    public static Camera.Size getClosestSupportedSize(List<Camera.Size> list, final int i, final int i2) {
        return (Camera.Size) Collections.min(list, new ClosestComparator<Camera.Size>() { // from class: org.webrtc.CameraEnumerationAndroid.2
            @Override // org.webrtc.CameraEnumerationAndroid.ClosestComparator
            public int diff(Camera.Size size) {
                return Math.abs(i - size.width) + Math.abs(i2 - size.height);
            }
        });
    }

    public static String getDeviceName(int i) {
        Camera.CameraInfo cameraInfo = new Camera.CameraInfo();
        try {
            Camera.getCameraInfo(i, cameraInfo);
            String str = cameraInfo.facing == 1 ? "front" : "back";
            StringBuilder sbA0f = AnonymousClass000.A0f("Camera ");
            sbA0f.append(i);
            sbA0f.append(", Facing ");
            sbA0f.append(str);
            sbA0f.append(", Orientation ");
            return C08530qc.A0n(sbA0f, cameraInfo.orientation);
        } catch (Exception e) {
            Logging.e(TAG, C003303x.A00(i, "getCameraInfo failed on index "), e);
            return null;
        }
    }

    public static String getNameOfDevice(int i) {
        Camera.CameraInfo cameraInfo = new Camera.CameraInfo();
        for (int i2 = 0; i2 < Camera.getNumberOfCameras(); i2++) {
            try {
                Camera.getCameraInfo(i2, cameraInfo);
            } catch (Exception e) {
                Logging.e(TAG, C003303x.A00(i2, "getCameraInfo() failed on index "), e);
            }
            if (cameraInfo.facing == i) {
                return getDeviceName(i2);
            }
            continue;
        }
        return null;
    }

    public static synchronized List<CaptureFormat> getSupportedFormats(int i) {
        List<CaptureFormat> supportedFormats;
        supportedFormats = enumerator.getSupportedFormats(i);
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append("Supported formats for camera ");
        sbA0b.append(i);
        Logging.d(TAG, AnonymousClass000.A0R(supportedFormats, ": ", sbA0b));
        return supportedFormats;
    }

    public static synchronized void setEnumerator(Enumerator enumerator2) {
        enumerator = enumerator2;
    }

    public static int getDeviceCount() {
        return Camera.getNumberOfCameras();
    }

    public static String[] getDeviceNames() {
        String[] strArr = new String[Camera.getNumberOfCameras()];
        for (int i = 0; i < Camera.getNumberOfCameras(); i++) {
            strArr[i] = getDeviceName(i);
        }
        return strArr;
    }

    public static int[] getFramerateRange(Camera.Parameters parameters, final int i) {
        List<int[]> supportedPreviewFpsRange = parameters.getSupportedPreviewFpsRange();
        if (!supportedPreviewFpsRange.isEmpty()) {
            return (int[]) Collections.min(supportedPreviewFpsRange, new ClosestComparator<int[]>() { // from class: org.webrtc.CameraEnumerationAndroid.1
                @Override // org.webrtc.CameraEnumerationAndroid.ClosestComparator
                public int diff(int[] iArr) {
                    return iArr[0] + (Math.abs(i - iArr[1]) * 10);
                }
            });
        }
        Logging.w(TAG, "No supported preview fps range");
        return new int[]{0, 0};
    }
}
