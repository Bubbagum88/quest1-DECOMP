package com.oculus.mediadownloader;

import android.net.Uri;
import android.text.TextUtils;
import android.util.Pair;
import android.webkit.MimeTypeMap;
import com.oculus.mediadownloader.NetworkThread;
import com.oculus.mediadownloader.Schema;
import java.io.File;
import java.util.LinkedList;
import java.util.List;
import org.json.JSONArray;
import org.json.JSONException;

/* loaded from: classes.dex */
public class MetadataBlobs {
    private final List<Pair<Uri, String>> blobEntries = new LinkedList();
    public final String srcJson;

    public MetadataBlobs(String str) {
        this.srcJson = str;
        if (TextUtils.isEmpty(this.srcJson)) {
            return;
        }
        try {
            JSONArray jSONArray = new JSONArray(str);
            for (int i = 0; i < jSONArray.length(); i++) {
                Uri uri = Uri.parse(jSONArray.getString(i));
                this.blobEntries.add(Pair.create(uri, i + "." + MimeTypeMap.getFileExtensionFromUrl(uri.toString())));
            }
        } catch (JSONException e) {
            e.printStackTrace();
        }
    }

    public String toString() {
        JSONArray jSONArray = new JSONArray();
        for (int i = 0; i < this.blobEntries.size(); i++) {
            jSONArray.put(this.blobEntries.get(i).first);
        }
        return jSONArray.toString();
    }

    public void makeUriLocal(String str, int i) {
        if (i > this.blobEntries.size()) {
            return;
        }
        String str2 = (String) this.blobEntries.get(i).second;
        this.blobEntries.set(i, Pair.create(Schema.getMetadataBlobUri(str, str2), str2));
    }

    public List<NetworkThread.DownloadTask> createDownloadTasks(Schema.DownloadEntry downloadEntry) {
        LinkedList linkedList = new LinkedList();
        for (int i = 0; i < this.blobEntries.size(); i++) {
            Pair<Uri, String> pair = this.blobEntries.get(i);
            if (!((Uri) pair.first).getScheme().equals("content")) {
                linkedList.add(new NetworkThread.DownloadTask(downloadEntry, ((Uri) pair.first).toString(), Schema.FileElement.METADATA_BLOBS + File.separator + ((String) pair.second)));
            }
        }
        return linkedList;
    }
}
