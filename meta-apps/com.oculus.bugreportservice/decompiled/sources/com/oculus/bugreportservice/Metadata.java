package com.oculus.bugreportservice;

import android.util.Log;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import oculus.internal.FileUtils;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class Metadata {
    public String bugId;
    public String extraMedia;
    public String extraTextFiles;
    public boolean isLogsFileAdded;
    public boolean isPastAudioDataAdded;
    public boolean isScreenshotAdded;
    public boolean isUploaded;
    public boolean isUserDetailsAdded;
    public boolean noNeedToCollectLogs;
    public long timestamp;

    public boolean isReadyToUpload() {
        return this.isScreenshotAdded && this.isPastAudioDataAdded && (this.isLogsFileAdded || this.noNeedToCollectLogs) && this.isUserDetailsAdded;
    }

    public static boolean writeToFile(File file, Metadata metadata) {
        JSONObject jSONObject;
        FileOutputStream fileOutputStream;
        FileOutputStream fileOutputStream2 = null;
        try {
            try {
                jSONObject = new JSONObject();
                jSONObject.put("bug_id", metadata.bugId);
                jSONObject.put("is_screenshot_added", metadata.isScreenshotAdded);
                jSONObject.put("is_past_audio_data_added", metadata.isPastAudioDataAdded);
                jSONObject.put("is_logs_file_added", metadata.isLogsFileAdded);
                jSONObject.put("is_user_details_added", metadata.isUserDetailsAdded);
                jSONObject.put("modified_timestamp", System.currentTimeMillis());
                jSONObject.put("is_uploaded", metadata.isUploaded);
                jSONObject.put("no_need_to_collect_logs", metadata.noNeedToCollectLogs);
                jSONObject.put("extra_media", metadata.extraMedia);
                jSONObject.put("extra_text_files", metadata.extraTextFiles);
                fileOutputStream = new FileOutputStream(file);
            } catch (IOException | JSONException e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
        }
        try {
            fileOutputStream.write(jSONObject.toString().getBytes());
            fileOutputStream.close();
            FileUtils.closeQuietly(fileOutputStream);
            return true;
        } catch (IOException | JSONException e2) {
            e = e2;
            fileOutputStream2 = fileOutputStream;
            Log.w("BugReportMetadata", "Couldn't write to bug metadata", e);
            FileUtils.closeQuietly(fileOutputStream2);
            return false;
        } catch (Throwable th2) {
            th = th2;
            fileOutputStream2 = fileOutputStream;
            FileUtils.closeQuietly(fileOutputStream2);
            throw th;
        }
    }

    public static Metadata readFromFile(File file) {
        try {
            String readAllText = FileUtils.readAllText(file);
            if (readAllText != null) {
                JSONObject jSONObject = new JSONObject(readAllText);
                Metadata metadata = new Metadata();
                metadata.bugId = jSONObject.getString("bug_id");
                metadata.isScreenshotAdded = jSONObject.getBoolean("is_screenshot_added");
                metadata.isPastAudioDataAdded = jSONObject.getBoolean("is_past_audio_data_added");
                metadata.isLogsFileAdded = jSONObject.getBoolean("is_logs_file_added");
                metadata.isUserDetailsAdded = jSONObject.getBoolean("is_user_details_added");
                metadata.isUploaded = jSONObject.getBoolean("is_uploaded");
                metadata.noNeedToCollectLogs = jSONObject.getBoolean("no_need_to_collect_logs");
                metadata.timestamp = jSONObject.getLong("modified_timestamp");
                metadata.extraMedia = jSONObject.optString("extra_media");
                metadata.extraTextFiles = jSONObject.optString("extra_text_files");
                return metadata;
            }
            Log.w("BugReportMetadata", "Could not read bug metadata");
            return null;
        } catch (JSONException e) {
            Log.w("BugReportMetadata", "Could not read bug metadata", e);
            return null;
        }
    }
}
