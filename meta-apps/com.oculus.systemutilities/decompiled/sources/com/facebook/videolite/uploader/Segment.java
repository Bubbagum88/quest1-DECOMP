package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Arrays;
import java.util.HashMap;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Segment {
    final long mEstimatedFileSize;
    final File mFile;
    final long mFileSize;
    final String mMimeType;
    final int mSegmentId;
    final long mSegmentStartOffset;
    final SegmentType mSegmentType;

    public Segment(File file, long j, SegmentType segmentType, int i, String str, long j2, long j3) {
        this.mFile = file;
        this.mFileSize = j;
        this.mSegmentType = segmentType;
        this.mSegmentId = i;
        this.mMimeType = str;
        this.mSegmentStartOffset = j2;
        this.mEstimatedFileSize = j3;
    }

    public Segment(JSONObject jSONObject) throws JSONException {
        this.mFile = new File(jSONObject.getString("filePath"));
        this.mFileSize = Long.parseLong(jSONObject.getString("mFileSize"));
        this.mSegmentType = SegmentType.getSegmentType(Integer.parseInt(jSONObject.getString("mSegmentType")));
        this.mSegmentId = Integer.parseInt(jSONObject.getString("mSegmentId"));
        this.mMimeType = jSONObject.getString("mMimeType");
        this.mSegmentStartOffset = Long.parseLong(jSONObject.getString("mSegmentStartOffset"));
        this.mEstimatedFileSize = Long.parseLong(jSONObject.getString("mEstimatedFileSize"));
    }

    public final String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("mSegmentType", this.mSegmentType.name());
        hashMap.put("mSegmentId", Integer.toString(this.mSegmentId));
        hashMap.put("filePath", this.mFile.getPath());
        hashMap.put("mFileSize", Long.toString(this.mFileSize));
        hashMap.put("mMimeType", this.mMimeType);
        hashMap.put("mSegmentStartOffset", Long.toString(this.mSegmentStartOffset));
        hashMap.put("mEstimatedFileSize", Long.toString(this.mEstimatedFileSize));
        return hashMap.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            Segment segment = (Segment) obj;
            long j = this.mFileSize;
            long j2 = segment.mFileSize;
            if ((j == -1 || j2 == -1 || j == j2) && this.mSegmentStartOffset == segment.mSegmentStartOffset && this.mFile.getPath().equals(segment.mFile.getPath()) && this.mSegmentType == segment.mSegmentType && this.mSegmentId == segment.mSegmentId && this.mMimeType.equals(segment.mMimeType) && this.mEstimatedFileSize == segment.mEstimatedFileSize) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mFile, this.mSegmentType, Integer.valueOf(this.mSegmentId), this.mMimeType, Long.valueOf(this.mSegmentStartOffset), Long.valueOf(this.mEstimatedFileSize)});
    }

    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("filePath", this.mFile.getPath());
        jSONObject.put("mFileSize", this.mFileSize);
        jSONObject.put("mMimeType", this.mMimeType);
        jSONObject.put("mSegmentType", this.mSegmentType.mValue);
        jSONObject.put("mSegmentId", this.mSegmentId);
        jSONObject.put("mSegmentStartOffset", this.mSegmentStartOffset);
        jSONObject.put("mEstimatedFileSize", this.mEstimatedFileSize);
        return jSONObject;
    }
}
