package com.oculus.os;

import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.annotations.VisibleForTesting;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.OutputStream;
import oculus.internal.ICalibrationService;

/* loaded from: classes.dex */
public class CalibrationOutputStream extends OutputStream {
    private static final String CALIBRATION_SERVICE = "HMDCalibration";
    private static final boolean DEBUG = false;
    private static final String TAG = "CalibrationOutputStream";
    private ICalibrationService mService;
    private ByteArrayOutputStream mStream;
    private String mType;

    public CalibrationOutputStream(String str) {
        this(null, str);
    }

    @VisibleForTesting
    public CalibrationOutputStream(ICalibrationService iCalibrationService, String str) {
        this.mService = iCalibrationService;
        this.mType = str;
        this.mStream = new ByteArrayOutputStream();
    }

    @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
        try {
            if (this.mService == null) {
                this.mService = ICalibrationService.Stub.asInterface(ServiceManager.getService(CALIBRATION_SERVICE));
            }
            this.mService.writeCalibrationData(this.mType, this.mStream.toByteArray());
        } catch (Exception e) {
            Log.e(TAG, "Failed to close output stream for calibration file: " + this.mType, e);
            throw new IOException(e);
        }
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr) throws IOException {
        this.mStream.write(bArr, 0, bArr.length);
    }

    @Override // java.io.OutputStream
    public void write(byte[] bArr, int i, int i2) throws IOException {
        this.mStream.write(bArr, i, i2);
    }

    @Override // java.io.OutputStream
    public void write(int i) throws IOException {
        this.mStream.write(i);
    }
}
