package com.oculus.systemutilities;

import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MediaUploaderHelper {
    private static final String RESUMABLE_UPLOAD_STATUS_MAP_KEY = "resumable_upload_status_map";
    private static final String TAG = "MediaUploaderHelper";
    private static final String UPLOAD_PERCENTAGE_KEY = "upload_percentage";
    private static final PreferencesManager mPreferencesManager = new PreferencesManager();

    @Nullable
    public static MediaUploadStatus getMediaUploadStatusByFile(String str) {
        Pair string = mPreferencesManager.getString(RESUMABLE_UPLOAD_STATUS_MAP_KEY);
        new JSONObject();
        try {
            if (((Boolean) string.first).booleanValue()) {
                JSONObject jSONObject = new JSONObject((String) string.second);
                if (jSONObject.has(str)) {
                    return new MediaUploadStatus(Float.parseFloat(jSONObject.getJSONObject(str).getString(UPLOAD_PERCENTAGE_KEY)));
                }
                return null;
            }
            Log.i(TAG, "Preference store value resumable_upload_status_map not found");
            return null;
        } catch (JSONException e) {
            Log.e(TAG, "JSONException occurred when getting preference store value " + ((String) string.second), e);
            return null;
        }
    }

    @Nullable
    public static void setMediaUploadStatusByFile(String str, float f) {
        Pair string = mPreferencesManager.getString(RESUMABLE_UPLOAD_STATUS_MAP_KEY);
        new JSONObject();
        try {
            if (((Boolean) string.first).booleanValue()) {
                JSONObject jSONObject = new JSONObject((String) string.second);
                JSONObject jSONObject2 = new JSONObject();
                if (jSONObject.has(str)) {
                    jSONObject2 = jSONObject.getJSONObject(str);
                }
                jSONObject2.put(UPLOAD_PERCENTAGE_KEY, String.valueOf(f));
                jSONObject.put(str, jSONObject2);
                mPreferencesManager.set(RESUMABLE_UPLOAD_STATUS_MAP_KEY, jSONObject.toString());
                return;
            }
            Log.i(TAG, "Preference store value resumable_upload_status_map not found");
        } catch (JSONException e) {
            Log.e(TAG, "JSONException occurred when getting preference store value " + ((String) string.second), e);
        }
    }
}
