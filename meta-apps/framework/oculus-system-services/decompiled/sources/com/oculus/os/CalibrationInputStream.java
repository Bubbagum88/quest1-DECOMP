package com.oculus.os;

import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStream;
import oculus.internal.ICalibrationService;

/* loaded from: classes.dex */
public class CalibrationInputStream extends InputStream {
    private static final String CALIBRATION_SERVICE = "HMDCalibration";
    private static final boolean DEBUG = false;
    private static final String TAG = "CalibrationInputStream";
    private final long mSize;
    private final ByteArrayInputStream mStream;

    public CalibrationInputStream(String str) throws IOException {
        this(null, str);
    }

    @VisibleForTesting
    public CalibrationInputStream(ICalibrationService iCalibrationService, String str) throws IOException {
        byte[] calibrationData = getCalibrationData(iCalibrationService, str);
        if (calibrationData == null) {
            Log.e(TAG, "Failed to create input stream for calibration file " + str);
            throw new IOException();
        }
        this.mSize = calibrationData.length;
        this.mStream = new ByteArrayInputStream(calibrationData);
    }

    @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        this.mStream.close();
    }

    @Override // java.io.InputStream
    public int read() throws IOException {
        return this.mStream.read();
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr) throws IOException {
        return this.mStream.read(bArr);
    }

    @Override // java.io.InputStream
    public int read(byte[] bArr, int i, int i2) throws IOException {
        return this.mStream.read(bArr, i, i2);
    }

    public long getSize() {
        return this.mSize;
    }

    private static byte[] getCalibrationData(ICalibrationService iCalibrationService, String str) {
        if (iCalibrationService == null) {
            try {
                iCalibrationService = ICalibrationService.Stub.asInterface(ServiceManager.getService(CALIBRATION_SERVICE));
            } catch (Exception e) {
                Log.e(TAG, "loadCalibrationFile: encountered exception", e);
                return null;
            }
        }
        return iCalibrationService.loadCalibrationFile(str);
    }
}
