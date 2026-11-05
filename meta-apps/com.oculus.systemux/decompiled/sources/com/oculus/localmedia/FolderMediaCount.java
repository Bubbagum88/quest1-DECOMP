package com.oculus.localmedia;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FolderMediaCount {
    private int mAggregatedCount;
    private int mCount;

    public FolderMediaCount() {
        this.mCount = 0;
        this.mAggregatedCount = 0;
    }

    public FolderMediaCount(int i, int i2) {
        this();
        this.mCount = i;
        this.mAggregatedCount = i2;
    }

    public void add(FolderMediaCount folderMediaCount) {
        if (folderMediaCount != null) {
            this.mCount += folderMediaCount.mCount;
            this.mAggregatedCount += folderMediaCount.mAggregatedCount;
        }
    }

    public int getCount() {
        return this.mCount;
    }

    public int getAggregatedCount() {
        return this.mAggregatedCount;
    }

    public void increaseCount() {
        this.mCount++;
        this.mAggregatedCount++;
    }

    public void increaseAggregateCount() {
        this.mAggregatedCount++;
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("count", this.mCount);
            jSONObject.put("aggregatedCount", this.mAggregatedCount);
        } catch (JSONException unused) {
            Log.e(LocalMediaManager.TAG, "Could not serialize to JSON");
        }
        return jSONObject;
    }
}
