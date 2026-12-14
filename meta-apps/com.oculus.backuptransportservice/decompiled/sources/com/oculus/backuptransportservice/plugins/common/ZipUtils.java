package com.oculus.backuptransportservice.plugins.common;

import android.content.Context;
import android.util.Log;
import com.oculus.backuptransportservice.crypto.EncryptOutputStream;
import com.oculus.backuptransportservice.crypto.KeyStoreManager;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.EncryptionFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.EncryptionFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.EncryptionStartedEvent;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipOutputStream;

/* loaded from: classes.dex */
public class ZipUtils {
    private static final int BUFFER_SIZE = 8192;
    private static final boolean DEBUG = false;
    private static final boolean DISABLE_ENCRYTPION = false;
    private static final String TAG = "ZipUtils";
    private final Context mContext;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;

    public ZipUtils(Context context, SettingsService settingsService, TelemetryService telemetryService) {
        this.mContext = context;
        this.mSettingsService = settingsService;
        this.mTelemetryService = telemetryService;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v0 */
    /* JADX WARN: Type inference failed for: r0v11 */
    /* JADX WARN: Type inference failed for: r0v12 */
    /* JADX WARN: Type inference failed for: r0v13 */
    /* JADX WARN: Type inference failed for: r0v2 */
    /* JADX WARN: Type inference failed for: r0v3, types: [java.io.FileInputStream] */
    /* JADX WARN: Type inference failed for: r0v4 */
    /* JADX WARN: Type inference failed for: r0v6 */
    private boolean writeZipEntry(ZipOutputStream zipOutputStream, File file) {
        FileInputStream fileInputStream;
        ?? r0 = 0;
        FileInputStream fileInputStream2 = null;
        try {
            try {
                try {
                    fileInputStream = new FileInputStream(file);
                } catch (Throwable th) {
                    th = th;
                }
            } catch (Exception e) {
                e = e;
            }
        } catch (Exception e2) {
            String str = TAG;
            StringBuilder sb = new StringBuilder();
            sb.append("Exception while writingZipEntry  : ");
            sb.append(e2);
            Log.e(str, sb.toString());
            r0 = sb;
        }
        try {
            zipOutputStream.putNextEntry(new ZipEntry(file.getName()));
            byte[] bArr = new byte[BUFFER_SIZE];
            while (true) {
                int read = fileInputStream.read(bArr);
                if (read > 0) {
                    zipOutputStream.write(bArr, 0, read);
                } else {
                    zipOutputStream.closeEntry();
                    fileInputStream.close();
                    return true;
                }
            }
        } catch (Exception e3) {
            e = e3;
            fileInputStream2 = fileInputStream;
            Log.e(TAG, "Exception while writingZipEntry  : " + e);
            r0 = fileInputStream2;
            if (fileInputStream2 != null) {
                fileInputStream2.close();
                r0 = fileInputStream2;
            }
            return false;
        } catch (Throwable th2) {
            th = th2;
            r0 = fileInputStream;
            if (r0 != 0) {
                r0.close();
            }
            throw th;
        }
    }

    private boolean zipDirectory(File file, File file2, ZipOutputStream zipOutputStream) {
        for (File file3 : file.listFiles()) {
            if (file3 != null) {
                if (file3.isFile()) {
                    if (!writeZipEntry(zipOutputStream, file3)) {
                        Log.e(TAG, String.format("writing a single zip entry (%s) failed", file3.getName()));
                        return false;
                    }
                } else if (!zipDirectory(file3, file2, zipOutputStream)) {
                    Log.e(TAG, String.format("writing a directory zip entry (%s) failed", file3.getName()));
                    return false;
                }
            }
        }
        return true;
    }

    public void zip(File file, File file2) throws TransportFailedException {
        ZipOutputStream zipOutputStream;
        this.mTelemetryService.logEvent(new EncryptionStartedEvent().builder().build());
        ZipOutputStream zipOutputStream2 = null;
        try {
            try {
                zipOutputStream = new ZipOutputStream(new BufferedOutputStream(new EncryptOutputStream(new FileOutputStream(file2), KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService).getPublicKeyStore(), this.mTelemetryService), BUFFER_SIZE));
            } catch (Exception e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
        }
        try {
            if (file.isDirectory()) {
                if (!zipDirectory(file, file2, zipOutputStream)) {
                    throw new TransportFailedException("Zip Directory did not exist");
                }
            } else {
                writeZipEntry(zipOutputStream, file);
            }
            this.mTelemetryService.logEvent(new EncryptionFinishedEvent().builder().build());
            try {
                zipOutputStream.close();
            } catch (Exception e2) {
                throw new TransportFailedException("Exception cleaning up from zip  : " + e2.getMessage(), e2);
            }
        } catch (Exception e3) {
            e = e3;
            zipOutputStream2 = zipOutputStream;
            this.mTelemetryService.logEvent(new EncryptionFailedEvent().builder().error(e.getMessage()).build());
            throw new TransportFailedException("Zip failed  : " + e.getMessage(), e);
        } catch (Throwable th2) {
            th = th2;
            zipOutputStream2 = zipOutputStream;
            if (zipOutputStream2 != null) {
                try {
                    zipOutputStream2.close();
                } catch (Exception e4) {
                    throw new TransportFailedException("Exception cleaning up from zip  : " + e4.getMessage(), e4);
                }
            }
            throw th;
        }
    }

    public ZipOutputStream getZipOutputStream(File file) {
        ZipOutputStream zipOutputStream;
        this.mTelemetryService.logEvent(new EncryptionStartedEvent().builder().build());
        try {
            try {
                zipOutputStream = new ZipOutputStream(new BufferedOutputStream(new EncryptOutputStream(new FileOutputStream(file), KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService).getPublicKeyStore(), this.mTelemetryService), BUFFER_SIZE));
            } catch (Throwable unused) {
                return null;
            }
        } catch (Exception e) {
            e = e;
        }
        try {
            this.mTelemetryService.logEvent(new EncryptionFinishedEvent().builder().build());
            return zipOutputStream;
        } catch (Exception e2) {
            e = e2;
            this.mTelemetryService.logEvent(new EncryptionFailedEvent().builder().error(e.getMessage()).build());
            throw new TransportFailedException("Zip failed  : " + e.getMessage(), e);
        } catch (Throwable unused2) {
            return zipOutputStream;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x0186 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void unzip(java.io.File r8, java.io.File r9) throws com.oculus.backuptransportservice.plugins.TransportFailedException {
        /*
            Method dump skipped, instructions count: 421
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.backuptransportservice.plugins.common.ZipUtils.unzip(java.io.File, java.io.File):void");
    }
}
