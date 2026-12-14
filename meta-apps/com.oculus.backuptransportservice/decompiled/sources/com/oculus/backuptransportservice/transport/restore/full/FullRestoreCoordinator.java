package com.oculus.backuptransportservice.transport.restore.full;

import android.content.pm.PackageInfo;
import android.os.FileUtils;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.backuptransportservice.telemetry.events.meta.IllegalStateDetectedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreAbortFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreAbortFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreAbortStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.backuptransportservice.transport.restore.OutputFactory;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

/* loaded from: classes.dex */
public class FullRestoreCoordinator {
    private static final int BUFFER_LEN = 8192;
    private static final String TAG = "FullRestoreCoordinator";
    private final FullRestorePlugin mFullRestorePlugin;
    private FullRestoreState mFullRestoreState;
    private final OutputFactory mOutputFactory;
    private final TelemetryService mTelemetryService;

    public FullRestoreCoordinator(FullRestorePlugin fullRestorePlugin, OutputFactory outputFactory, TelemetryService telemetryService) {
        this.mFullRestorePlugin = fullRestorePlugin;
        this.mOutputFactory = outputFactory;
        this.mTelemetryService = telemetryService;
    }

    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) {
        this.mTelemetryService.logEvent(new RestoreDataCheckStartedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.full).build());
        try {
            boolean hasDataForPackage = this.mFullRestorePlugin.hasDataForPackage(l, packageInfo);
            this.mTelemetryService.logEvent(new RestoreDataCheckFinishedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.full).result(String.valueOf(hasDataForPackage)).build());
            return hasDataForPackage;
        } catch (TransportFailedException e) {
            Log.e(TAG, "TransportError while fetching Data for package", e);
            this.mTelemetryService.logEvent(new RestoreDataCheckFailedEvent().builder().error("TransportError while fetching Data for package").result(e.getMessage()).packageName(packageInfo.packageName).restoreType(RestoreType.full).result(String.valueOf(false)).build());
            return false;
        }
    }

    public void initializeState(Long l, PackageInfo packageInfo) {
        this.mFullRestoreState = new FullRestoreState(l, packageInfo);
        this.mTelemetryService.logEvent(new RestoreStartedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.full).build());
    }

    public int getNextFullRestoreDataChunk(ParcelFileDescriptor parcelFileDescriptor) {
        FullRestoreState fullRestoreState = this.mFullRestoreState;
        if (fullRestoreState == null) {
            Log.e(TAG, "Empty full restore state while trying to do a full restore in getNextFullRestoreDataChunk");
            this.mTelemetryService.logEvent(new IllegalStateDetectedEvent().builder().error("Empty full restore state while trying to do a full restore in getNextFullRestoreDataChunk").build());
            return -1000;
        }
        String str = fullRestoreState.getPackageInfo().packageName;
        if (this.mFullRestoreState.getInputStream() == null) {
            try {
                this.mFullRestoreState.setInputStream(this.mFullRestorePlugin.getInputStreamForPackage(this.mFullRestoreState.getToken(), this.mFullRestoreState.getPackageInfo()));
            } catch (IOException e) {
                Log.e(TAG, "Error getting input stream for package: " + str, e);
                this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error("Error getting input stream").result(e.getMessage()).packageName(this.mFullRestoreState.getPackageInfo().packageName).restoreType(RestoreType.full).build());
                return -1002;
            }
        }
        return readInputStream(parcelFileDescriptor);
    }

    private int readInputStream(ParcelFileDescriptor parcelFileDescriptor) {
        int i;
        byte[] bArr;
        String str = this.mFullRestoreState.getPackageInfo().packageName;
        InputStream inputStream = this.mFullRestoreState.getInputStream();
        if (inputStream == null) {
            Log.e(TAG, "No existing input stream while trying to do a full restore");
            this.mTelemetryService.logEvent(new IllegalStateDetectedEvent().builder().error("No existing input stream while trying to do a full restore").packageName(str).restoreType(RestoreType.full).build());
            return -1000;
        }
        OutputStream outputStream = this.mOutputFactory.getOutputStream(parcelFileDescriptor);
        try {
            try {
                bArr = new byte[BUFFER_LEN];
            } catch (IOException e) {
                Log.w(TAG, "Error writing output stream for package: " + str, e);
                FileUtils.closeQuietly(inputStream);
                this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error("Error writing output stream").result(e.getMessage()).packageName(this.mFullRestoreState.getPackageInfo().packageName).restoreType(RestoreType.full).build());
                i = -1002;
            }
            try {
                int read = inputStream.read(bArr);
                if (read > 0) {
                    outputStream.write(bArr, 0, read);
                    return read;
                }
                FileUtils.closeQuietly(inputStream);
                i = -1;
                return i;
            } catch (IOException e2) {
                Log.w(TAG, "Error reading input stream: " + str, e2);
                FileUtils.closeQuietly(inputStream);
                this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error("Error reading input stream").result(e2.getMessage()).packageName(this.mFullRestoreState.getPackageInfo().packageName).restoreType(RestoreType.full).build());
                return -1000;
            }
        } finally {
            FileUtils.closeQuietly(outputStream);
            FileUtils.closeQuietly(parcelFileDescriptor);
        }
    }

    public int abortFullRestore() {
        TelemetryService telemetryService = this.mTelemetryService;
        Event.Builder builder = new RestoreAbortStartedEvent().builder();
        FullRestoreState fullRestoreState = this.mFullRestoreState;
        telemetryService.logEvent(builder.packageName((fullRestoreState == null || fullRestoreState.getPackageInfo() == null) ? "UNKNOW" : this.mFullRestoreState.getPackageInfo().packageName).restoreType(RestoreType.full).build());
        String str = "UNKNOWN";
        if (this.mFullRestoreState == null) {
            Log.e(TAG, "Empty full restore state");
            this.mTelemetryService.logEvent(new RestoreAbortFailedEvent().builder().error("Empty full restore state").packageName("UNKNOWN").restoreType(RestoreType.full).build());
            return -1000;
        }
        resetState();
        TelemetryService telemetryService2 = this.mTelemetryService;
        Event.Builder builder2 = new RestoreAbortFinishedEvent().builder();
        FullRestoreState fullRestoreState2 = this.mFullRestoreState;
        if (fullRestoreState2 != null && fullRestoreState2.getPackageInfo() != null) {
            str = this.mFullRestoreState.getPackageInfo().packageName;
        }
        telemetryService2.logEvent(builder2.packageName(str).restoreType(RestoreType.full).build());
        return 0;
    }

    private void resetState() {
        FullRestoreState fullRestoreState = this.mFullRestoreState;
        if (fullRestoreState != null) {
            FileUtils.closeQuietly(fullRestoreState.getInputStream());
        }
        this.mFullRestoreState = null;
    }

    public boolean hasState() {
        return this.mFullRestoreState != null;
    }

    public void finishRestore() {
        if (this.mFullRestoreState == null) {
            Log.e(TAG, "Empty full restore state in finishRestore");
            this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error("Empty full restore state in finishRestore").packageName("UNKNOWN").restoreType(RestoreType.full).build());
        } else {
            this.mTelemetryService.logEvent(new RestoreFinishedEvent().builder().packageName(this.mFullRestoreState.getPackageInfo().packageName).restoreType(RestoreType.full).build());
            resetState();
        }
    }
}
