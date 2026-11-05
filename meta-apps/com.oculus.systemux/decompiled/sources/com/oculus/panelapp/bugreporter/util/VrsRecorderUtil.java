package com.oculus.panelapp.bugreporter.util;

import android.os.AsyncTask;
import android.os.Environment;
import android.os.RemoteException;
import android.util.Log;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrsRewindService;
import com.oculus.vrsrewind.VrsRewindImageEncoderManager;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.time.Instant;
import java.util.List;
import java.util.UUID;
import java.util.function.Function;
import java.util.stream.Collectors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class VrsRecorderUtil {
    private static final String DEFAULT_VRS_REWIND_CONFIGURATION = "default";
    private static final boolean DEFAULT_VRS_REWIND_ENABLED_BOOL = false;
    private static final String PREF_KEY_VRS_REWIND_CONFIGURATION = "vrs_rewind_configuration";
    private static final String PREF_KEY_VRS_REWIND_ENABLED_BOOL = "vrs_rewind_enabled";
    private static final String TAG = LoggingUtil.tag(VrsRecorderUtil.class);

    @Nullable
    private String mVrsRecordingDestinationFilename;
    private boolean mVrsRewindEnabled;

    @Nullable
    private File mVrsRecording = null;

    @Nullable
    private String mVrsRecordingFilename = null;
    private PreferencesManager mPreferencesManager = new PreferencesManager();

    public VrsRecorderUtil() {
        this.mVrsRewindEnabled = false;
        Pair pair = this.mPreferencesManager.getBoolean(PREF_KEY_VRS_REWIND_ENABLED_BOOL);
        if (((Boolean) pair.first).booleanValue()) {
            this.mVrsRewindEnabled = ((Boolean) pair.second).booleanValue();
            if (this.mVrsRewindEnabled) {
                return;
            }
            Log.d(TAG, "VRSRewind is disabled as per preference vrs_rewind_enabled");
            return;
        }
        Log.w(TAG, "Error in PreferencesStore accessing preference vrs_rewind_enabled. Returning error default value: false");
        this.mVrsRewindEnabled = false;
    }

    public boolean isVRSRewindEnabled() {
        return this.mVrsRewindEnabled;
    }

    public boolean isVRSRecordingAvailable() {
        return this.mVrsRecordingFilename != null;
    }

    public InputStream getVRSRecordingData() throws IOException {
        return new FileInputStream((File) Assertions.assertNotNull(this.mVrsRecording, "Recording cannot be null"));
    }

    public long getVRSRecordingDataLength() {
        return ((File) Assertions.assertNotNull(this.mVrsRecording, "Recording cannot be null")).length();
    }

    public String getDestinationFilename() {
        return (String) Assertions.assertNotNull(this.mVrsRecordingDestinationFilename, "Recording destination filename cannot be null");
    }

    public void saveAndEncodeVRS(VrsRewindSaveAndEncodeVRSCallback vrsRewindSaveAndEncodeVRSCallback) {
        if (this.mVrsRewindEnabled) {
            new SaveAndEncodeVrsTask(vrsRewindSaveAndEncodeVRSCallback, this).execute(new Void[0]);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void updateFields(SaveAndEncodeVrsTask.EncodingResult encodingResult) {
        this.mVrsRecordingFilename = encodingResult.vrsRecordingFilename;
        this.mVrsRecording = encodingResult.vrsRecording;
        this.mVrsRecordingDestinationFilename = encodingResult.vrsRecordingDestinationFilename;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String buildDestinationFilename() {
        return StringFormatUtil.formatStrLocaleSafe("vrs_rewind/%s/%d_%s.vrs", getVrsRewindConfigurationName(), Long.valueOf(Instant.now().toEpochMilli()), UUID.randomUUID().toString());
    }

    private String getVrsRewindConfigurationName() {
        Pair string = this.mPreferencesManager.getString(PREF_KEY_VRS_REWIND_CONFIGURATION);
        return ((Boolean) string.first).booleanValue() ? (String) string.second : "default";
    }

    /* JADX INFO: Access modifiers changed from: private */
    static class SaveAndEncodeVrsTask extends AsyncTask<Void, Void, EncodingResult> {
        private static final String TAG = "SaveAndEncodeVrsTask";
        private VrsRewindSaveAndEncodeVRSCallback mEncodingCallback;
        private VrsRecorderUtil mVrsRecorderUtil;

        public SaveAndEncodeVrsTask(VrsRewindSaveAndEncodeVRSCallback vrsRewindSaveAndEncodeVRSCallback, VrsRecorderUtil vrsRecorderUtil) {
            this.mEncodingCallback = vrsRewindSaveAndEncodeVRSCallback;
            this.mVrsRecorderUtil = vrsRecorderUtil;
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public EncodingResult doInBackground(Void... voidArr) {
            EncodingResult encodingResult = new EncodingResult();
            try {
                encodingResult.vrsRecordingFilename = new VrsRewindService().getRecordedDataFilename();
                encodingResult.vrsRecording = new File(encodingResult.vrsRecordingFilename);
                encodingResult.vrsRecordingDestinationFilename = this.mVrsRecorderUtil.buildDestinationFilename();
                Log.i(TAG, "Successfully received recording data of size " + encodingResult.vrsRecording.length());
                File file = new File(Environment.getExternalStorageDirectory().getPath() + "/VRSRecordings/");
                if (!file.exists()) {
                    file.mkdirs();
                }
                Log.d(TAG, "Starting to encode in background to: " + file);
                try {
                    encodingResult.mFiles = VrsRewindImageEncoderManager.encode(encodingResult.vrsRecordingFilename, file);
                } catch (RemoteException | IOException | InterruptedException e) {
                    Log.e(TAG, "Encoding failed", e);
                    encodingResult.mError = e;
                }
                return encodingResult;
            } catch (Exception e2) {
                Log.e(TAG, "VRS Recording Enabled, but failed to connect to service or retrieve data.", e2);
                encodingResult.mError = e2;
                return encodingResult;
            }
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // android.os.AsyncTask
        public void onPostExecute(EncodingResult encodingResult) {
            this.mVrsRecorderUtil.updateFields(encodingResult);
            if (encodingResult.mFiles != null && encodingResult.mFiles.isEmpty()) {
                Log.d(TAG, "VRS recording retrieved, but no SLAM streams available. Encoding skipped!");
                this.mEncodingCallback.onSaveCompleted();
            } else {
                if (encodingResult.mFiles != null) {
                    Log.d(TAG, "Finished encoding vrs images, stored at: " + encodingResult.mFiles.stream().map(new Function() { // from class: com.oculus.panelapp.bugreporter.util.-$$Lambda$VrsRecorderUtil$SaveAndEncodeVrsTask$ZMrHCuuaVqd9C4jDRZzClpeDpBk
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((File) obj).getAbsolutePath();
                        }
                    }).collect(Collectors.toList()));
                    this.mEncodingCallback.onSaveAndEncodeCompleted(encodingResult.mFiles);
                    return;
                }
                if (encodingResult.mError != null) {
                    this.mEncodingCallback.onSaveAndEncodeError(encodingResult.mError);
                }
            }
        }

        private static class EncodingResult {

            @Nullable
            Exception mError;

            @Nullable
            List<File> mFiles;

            @Nullable
            File vrsRecording;

            @Nullable
            String vrsRecordingDestinationFilename;

            @Nullable
            String vrsRecordingFilename;

            private EncodingResult() {
            }
        }
    }
}
