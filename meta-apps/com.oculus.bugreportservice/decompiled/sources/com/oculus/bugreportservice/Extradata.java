package com.oculus.bugreportservice;

import android.util.Log;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import oculus.internal.FileUtils;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class Extradata {
    public String appId;
    public String categoryId;
    public String errorDescription;
    public String extraMedia;
    public String extraTextFiles;
    public boolean shouldUploadExtraTextFiles;
    public boolean shouldUploadLogs;
    public boolean shouldUploadPastAudioData;
    public boolean shouldUploadScreenshot;
    public String source;
    public String sourceApp;
    public String vrsRecordingId;

    public static boolean writeToFile(File file, Extradata extradata) {
        JSONObject jSONObject;
        FileOutputStream fileOutputStream;
        FileOutputStream fileOutputStream2 = null;
        try {
            try {
                jSONObject = new JSONObject();
                jSONObject.put("source", extradata.source);
                jSONObject.put("source_app", extradata.sourceApp);
                jSONObject.put("upload_logs", extradata.shouldUploadLogs);
                jSONObject.put("upload_screenshot", extradata.shouldUploadScreenshot);
                jSONObject.put("upload_past_audio_data", extradata.shouldUploadPastAudioData);
                jSONObject.put("upload_extra_text_files", extradata.shouldUploadExtraTextFiles);
                jSONObject.put("extra_media", extradata.extraMedia);
                jSONObject.put("app_id", extradata.appId);
                jSONObject.put("category_Id", extradata.categoryId);
                jSONObject.put("error_description", extradata.errorDescription);
                jSONObject.put("vrs_recording_id", extradata.vrsRecordingId);
                jSONObject.put("extra_text_files", extradata.extraTextFiles);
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
            Log.w("Extradata", "Couldn't write to bug extradata", e);
            FileUtils.closeQuietly(fileOutputStream2);
            return false;
        } catch (Throwable th2) {
            th = th2;
            fileOutputStream2 = fileOutputStream;
            FileUtils.closeQuietly(fileOutputStream2);
            throw th;
        }
    }

    public static Extradata readFromFile(File file) {
        try {
            String readAllText = FileUtils.readAllText(file);
            if (readAllText == null) {
                Log.w("Extradata", "Couldn't read bug extradata");
                return null;
            }
            JSONObject jSONObject = new JSONObject(readAllText);
            Extradata extradata = new Extradata();
            extradata.source = jSONObject.getString("source");
            extradata.sourceApp = jSONObject.getString("source_app");
            extradata.shouldUploadLogs = jSONObject.getBoolean("upload_logs");
            extradata.shouldUploadScreenshot = jSONObject.getBoolean("upload_screenshot");
            extradata.shouldUploadPastAudioData = jSONObject.getBoolean("upload_past_audio_data");
            extradata.shouldUploadExtraTextFiles = jSONObject.getBoolean("upload_extra_text_files");
            extradata.extraMedia = jSONObject.getString("extra_media");
            extradata.appId = jSONObject.getString("app_id");
            extradata.categoryId = jSONObject.getString("category_Id");
            extradata.errorDescription = jSONObject.getString("error_description");
            extradata.vrsRecordingId = jSONObject.getString("vrs_recording_id");
            extradata.extraTextFiles = jSONObject.getString("extra_text_files");
            return extradata;
        } catch (JSONException e) {
            Log.w("Extradata", "Couldn't parse bug extradata", e);
            return null;
        }
    }
}
