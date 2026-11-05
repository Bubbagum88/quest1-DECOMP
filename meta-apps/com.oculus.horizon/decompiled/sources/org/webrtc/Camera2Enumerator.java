package org.webrtc;

import android.annotation.TargetApi;
import android.content.Context;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.params.StreamConfigurationMap;
import android.os.SystemClock;
import android.util.Range;
import android.util.Size;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;
import org.webrtc.CameraEnumerationAndroid;

@TargetApi(21)
/* loaded from: classes2.dex */
public class Camera2Enumerator implements CameraEnumerationAndroid.Enumerator {
    public static final double NANO_SECONDS_PER_SECOND = 1.0E9d;
    public static final String TAG = "Camera2Enumerator";
    public final Map<Integer, List<CameraEnumerationAndroid.CaptureFormat>> cachedSupportedFormats = AnonymousClass000.A0l();
    public final CameraManager cameraManager;

    @Override // org.webrtc.CameraEnumerationAndroid.Enumerator
    public List<CameraEnumerationAndroid.CaptureFormat> getSupportedFormats(int i) {
        List<CameraEnumerationAndroid.CaptureFormat> listA0j;
        long outputMinFrameDuration;
        synchronized (this.cachedSupportedFormats) {
            Map<Integer, List<CameraEnumerationAndroid.CaptureFormat>> map = this.cachedSupportedFormats;
            Integer numValueOf = Integer.valueOf(i);
            if (map.containsKey(numValueOf)) {
                listA0j = C08540qd.A0u(numValueOf, this.cachedSupportedFormats);
            } else {
                Logging.d(TAG, C003303x.A06("Get supported formats for camera index ", ".", i));
                long jElapsedRealtime = SystemClock.elapsedRealtime();
                try {
                    CameraCharacteristics cameraCharacteristics = this.cameraManager.getCameraCharacteristics(Integer.toString(i));
                    int iMax = 0;
                    for (Range range : (Range[]) cameraCharacteristics.get(CameraCharacteristics.CONTROL_AE_AVAILABLE_TARGET_FPS_RANGES)) {
                        iMax = Math.max(iMax, C08530qc.A01(range.getUpper()));
                    }
                    StreamConfigurationMap streamConfigurationMap = (StreamConfigurationMap) cameraCharacteristics.get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
                    Size[] outputSizes = streamConfigurationMap.getOutputSizes(35);
                    if (outputSizes == null) {
                        throw AnonymousClass001.A01("ImageFormat.YUV_420_888 not supported.");
                    }
                    listA0j = AnonymousClass000.A0j();
                    for (Size size : outputSizes) {
                        try {
                            outputMinFrameDuration = streamConfigurationMap.getOutputMinFrameDuration(35, size);
                        } catch (Exception unused) {
                            outputMinFrameDuration = 0;
                        }
                        listA0j.add(new CameraEnumerationAndroid.CaptureFormat(size.getWidth(), size.getHeight(), 0, (outputMinFrameDuration == 0 ? iMax : (int) Math.round(1.0E9d / outputMinFrameDuration)) * 1000));
                    }
                    this.cachedSupportedFormats.put(numValueOf, listA0j);
                    long jElapsedRealtime2 = SystemClock.elapsedRealtime();
                    StringBuilder sbA0e = AnonymousClass000.A0e("Get supported formats for camera index ");
                    sbA0e.append(i);
                    sbA0e.append(" done. Time spent: ");
                    sbA0e.append(jElapsedRealtime2 - jElapsedRealtime);
                    Logging.d(TAG, AnonymousClass000.A0U(" ms.", sbA0e));
                } catch (Exception e) {
                    Logging.e(TAG, AnonymousClass000.A0R(e, "getCameraCharacteristics(): ", AnonymousClass000.A0b()));
                    listA0j = AnonymousClass000.A0j();
                }
            }
        }
        return listA0j;
    }

    public Camera2Enumerator(Context context) {
        this.cameraManager = (CameraManager) context.getSystemService("camera");
    }

    public static boolean isSupported() {
        return true;
    }
}
