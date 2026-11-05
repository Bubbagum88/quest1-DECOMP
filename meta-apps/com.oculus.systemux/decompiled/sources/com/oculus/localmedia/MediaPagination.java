package com.oculus.localmedia;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class MediaPagination {
    private String mLastCursor;
    private String mStartCursor;
    private int mTotalCount;

    public MediaPagination(int i, String str, String str2) {
        this.mTotalCount = i;
        this.mStartCursor = str;
        this.mLastCursor = str2;
    }

    public String getStartCursor() {
        return this.mStartCursor;
    }

    public String getLastCursor() {
        return this.mLastCursor;
    }

    public int getTotalCount() {
        return this.mTotalCount;
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            boolean z = true;
            boolean z2 = (this.mLastCursor == null || this.mLastCursor.isEmpty()) ? false : true;
            if (this.mStartCursor == null || this.mStartCursor.isEmpty()) {
                z = false;
            }
            if (z) {
                jSONObject.put("start_cursor", this.mStartCursor);
            }
            if (z2) {
                jSONObject.put("end_cursor", this.mLastCursor);
            }
            jSONObject.put("has_next_page", z2);
            jSONObject.put("has_previous_page", z);
            if (this.mTotalCount >= 0) {
                jSONObject.put("total_count", this.mTotalCount);
            }
        } catch (JSONException e) {
            Log.e(LocalMediaManager.TAG, "Could not serialize pageInfo : " + e);
        }
        return jSONObject;
    }

    public String toString() {
        return "MediaPagination{mTotalCount=" + this.mTotalCount + ", mStartCursor='" + this.mStartCursor + "', mLastCursor='" + this.mLastCursor + "'}";
    }

    public static class Builder {
        private String mLastCursor;
        private String mStartCursor;
        private int mTotalCount = -1;

        public Builder setTotalCount(int i) {
            this.mTotalCount = i;
            return this;
        }

        public Builder setStartCursor(String str) {
            this.mStartCursor = str;
            return this;
        }

        public Builder setLastCursor(String str) {
            this.mLastCursor = str;
            return this;
        }

        public MediaPagination build() {
            return new MediaPagination(this.mTotalCount, this.mStartCursor, this.mLastCursor);
        }
    }
}
