package com.oculus.localmedia;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.libraryapi.OVRLibrary;
import java.util.ArrayList;
import java.util.Iterator;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class MediaResponse {
    private String error;
    private String jsonResponse;

    @Nullable
    private MediaPagination paginationData;
    private String queryId;
    private ArrayList<MediaItem> items = new ArrayList<>();
    private ArrayList<FolderItem> folders = new ArrayList<>();
    private MediaErrorCode errorCode = MediaErrorCode.NONE;

    public MediaResponse(String str) {
        this.queryId = str;
    }

    public static MediaResponse fromJson(String str) throws Exception {
        new JSONObject(str);
        MediaResponse mediaResponse = new MediaResponse(null);
        mediaResponse.jsonResponse = str;
        return mediaResponse;
    }

    public MediaResponse setError(String str) {
        return setError(str, MediaErrorCode.INTERNAL_ERROR);
    }

    public MediaResponse setError(String str, MediaErrorCode mediaErrorCode) {
        this.error = str;
        this.errorCode = mediaErrorCode;
        return this;
    }

    public void addMediaItem(MediaItem mediaItem) {
        this.items.add(mediaItem);
    }

    public void addFolderItem(FolderItem folderItem) {
        this.folders.add(folderItem);
    }

    public void setPaginationData(MediaPagination mediaPagination) {
        this.paginationData = mediaPagination;
    }

    public ArrayList<MediaItem> getItems() {
        return this.items;
    }

    public ArrayList<FolderItem> getFolders() {
        return this.folders;
    }

    public int getTotalCount() {
        MediaPagination mediaPagination = this.paginationData;
        if (mediaPagination != null) {
            return mediaPagination.getTotalCount();
        }
        return 0;
    }

    @Nullable
    public String getStartCursor() {
        MediaPagination mediaPagination = this.paginationData;
        if (mediaPagination != null) {
            return mediaPagination.getStartCursor();
        }
        return null;
    }

    @Nullable
    public String getLastCursor() {
        MediaPagination mediaPagination = this.paginationData;
        if (mediaPagination != null) {
            return mediaPagination.getLastCursor();
        }
        return null;
    }

    public int getSize() {
        ArrayList<MediaItem> arrayList = this.items;
        int size = (arrayList != null ? arrayList.size() : 0) + 0;
        ArrayList<FolderItem> arrayList2 = this.folders;
        return size + (arrayList2 != null ? arrayList2.size() : 0);
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            if (this.queryId != null && !this.queryId.isEmpty()) {
                jSONObject.put("queryId", this.queryId);
            }
            if (this.errorCode != MediaErrorCode.NONE) {
                jSONObject.put(OVRLibrary.EXTRA_ERROR_CODE, this.errorCode);
                jSONObject.put("error", this.error);
            } else {
                JSONArray jSONArray = new JSONArray();
                Iterator<MediaItem> it = this.items.iterator();
                while (it.hasNext()) {
                    JSONObject json = it.next().toJSON();
                    if (json != null) {
                        jSONArray.put(json);
                    }
                }
                jSONObject.put(AssistantDialogContract.MultiselectionDialog.Section.ITEMS, jSONArray);
                JSONArray jSONArray2 = new JSONArray();
                Iterator<FolderItem> it2 = this.folders.iterator();
                while (it2.hasNext()) {
                    JSONObject json2 = it2.next().toJSON();
                    if (json2 != null) {
                        jSONArray2.put(json2);
                    }
                }
                jSONObject.put("folders", jSONArray2);
                if (this.paginationData != null) {
                    jSONObject.put("page_info", this.paginationData.toJSON());
                }
            }
        } catch (JSONException e) {
            Log.e(LocalMediaManager.TAG, "Could not serialize query response : " + e);
        }
        return jSONObject;
    }

    public String toString() {
        String str = this.jsonResponse;
        return str != null ? str : toJSON().toString();
    }
}
