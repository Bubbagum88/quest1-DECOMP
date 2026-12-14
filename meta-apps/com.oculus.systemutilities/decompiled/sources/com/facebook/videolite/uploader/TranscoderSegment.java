package com.facebook.videolite.uploader;

import com.facebook.common.iolite.AnnouncingFile;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Arrays;
import java.util.HashMap;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TranscoderSegment {
    public long mEstimatedFileSize;
    public File mFile;
    public long mFileSize;
    public String mMimeType;
    public int mSegmentId;
    public long mSegmentStartOffset;
    public SegmentType mSegmentType;

    public final String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("mSegmentType", this.mSegmentType.name());
        hashMap.put("filePath", this.mFile.getPath());
        hashMap.put("mFileSize", Long.toString(this.mFileSize));
        hashMap.put("mMimeType", this.mMimeType);
        hashMap.put("mSegmentStartOffset", Long.toString(this.mSegmentStartOffset));
        hashMap.put("mSegmentId", Integer.toString(this.mSegmentId));
        hashMap.put("mEstimatedFileSize", Long.toString(this.mEstimatedFileSize));
        return hashMap.toString();
    }

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            TranscoderSegment transcoderSegment = (TranscoderSegment) obj;
            if (this.mFileSize == transcoderSegment.mFileSize && this.mSegmentStartOffset == transcoderSegment.mSegmentStartOffset && this.mFile.getPath().equals(transcoderSegment.mFile.getPath()) && this.mSegmentType == transcoderSegment.mSegmentType && this.mMimeType.equals(transcoderSegment.mMimeType) && this.mSegmentId == transcoderSegment.mSegmentId && this.mEstimatedFileSize == transcoderSegment.mEstimatedFileSize) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mFile, Long.valueOf(this.mFileSize), this.mSegmentType, this.mMimeType, Long.valueOf(this.mSegmentStartOffset), Integer.valueOf(this.mSegmentId), Long.valueOf(this.mEstimatedFileSize)});
    }

    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("filePath", this.mFile.getPath());
        jSONObject.put("mFileSize", this.mFileSize);
        jSONObject.put("mSegmentType", this.mSegmentType.mValue);
        jSONObject.put("mMimeType", this.mMimeType);
        jSONObject.put("mSegmentStartOffset", this.mSegmentStartOffset);
        jSONObject.put("mSegmentId", this.mSegmentId);
        jSONObject.put("mEstimatedFileSize", this.mEstimatedFileSize);
        return jSONObject;
    }

    public TranscoderSegment(JSONObject jSONObject) throws JSONException {
        this.mFile = new AnnouncingFile(jSONObject.getString("filePath"), false);
        this.mFileSize = Long.parseLong(jSONObject.getString("mFileSize"));
        this.mSegmentType = SegmentType.getSegmentType(Integer.parseInt(jSONObject.getString("mSegmentType")));
        this.mMimeType = jSONObject.getString("mMimeType");
        this.mSegmentStartOffset = Long.parseLong(jSONObject.getString("mSegmentStartOffset"));
        this.mSegmentId = Integer.parseInt(jSONObject.getString("mSegmentId"));
        this.mEstimatedFileSize = Long.parseLong(jSONObject.getString("mEstimatedFileSize"));
    }
}
