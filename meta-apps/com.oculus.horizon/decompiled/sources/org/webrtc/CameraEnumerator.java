package org.webrtc;

import android.hardware.Camera;
import android.os.SystemClock;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08540qd;
import org.webrtc.CameraEnumerationAndroid;

/* loaded from: classes2.dex */
public class CameraEnumerator implements CameraEnumerationAndroid.Enumerator {
    public static final String TAG = "CameraEnumerator";
    public List<List<CameraEnumerationAndroid.CaptureFormat>> cachedSupportedFormats;

    @Override // org.webrtc.CameraEnumerationAndroid.Enumerator
    public List<CameraEnumerationAndroid.CaptureFormat> getSupportedFormats(int i) {
        synchronized (this) {
            if (this.cachedSupportedFormats == null) {
                this.cachedSupportedFormats = AnonymousClass000.A0j();
                for (int i2 = 0; i2 < Camera.getNumberOfCameras(); i2++) {
                    this.cachedSupportedFormats.add(enumerateFormats(i2));
                }
            }
        }
        return this.cachedSupportedFormats.get(i);
    }

    private List<CameraEnumerationAndroid.CaptureFormat> enumerateFormats(int i) {
        ArrayList arrayListA0j;
        int i2;
        Logging.d(TAG, C003303x.A06("Get supported formats for camera index ", ".", i));
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        Camera cameraOpen = null;
        try {
            try {
                C08540qd.A14(i, "Opening camera with index ", TAG);
                cameraOpen = Camera.open(i);
                Camera.Parameters parameters = cameraOpen.getParameters();
                cameraOpen.release();
                arrayListA0j = AnonymousClass000.A0j();
                try {
                    List<int[]> supportedPreviewFpsRange = parameters.getSupportedPreviewFpsRange();
                    int i3 = 0;
                    if (supportedPreviewFpsRange != null) {
                        int[] iArr = supportedPreviewFpsRange.get(supportedPreviewFpsRange.size() - 1);
                        i3 = iArr[0];
                        i2 = iArr[1];
                    } else {
                        i2 = 0;
                    }
                    for (Camera.Size size : parameters.getSupportedPreviewSizes()) {
                        arrayListA0j.add(new CameraEnumerationAndroid.CaptureFormat(size.width, size.height, i3, i2));
                    }
                } catch (Exception e) {
                    Logging.e(TAG, C003303x.A00(i, "getSupportedFormats() failed on camera index "), e);
                }
                long jElapsedRealtime2 = SystemClock.elapsedRealtime();
                StringBuilder sbA0e = AnonymousClass000.A0e("Get supported formats for camera index ");
                sbA0e.append(i);
                sbA0e.append(" done. Time spent: ");
                sbA0e.append(jElapsedRealtime2 - jElapsedRealtime);
                Logging.d(TAG, AnonymousClass000.A0U(" ms.", sbA0e));
            } catch (RuntimeException e2) {
                Logging.e(TAG, C003303x.A00(i, "Open camera failed on camera index "), e2);
                arrayListA0j = AnonymousClass000.A0j();
                if (cameraOpen != null) {
                    cameraOpen.release();
                    return arrayListA0j;
                }
            }
            return arrayListA0j;
        } catch (Throwable th) {
            if (cameraOpen != null) {
                cameraOpen.release();
            }
            throw th;
        }
    }
}
