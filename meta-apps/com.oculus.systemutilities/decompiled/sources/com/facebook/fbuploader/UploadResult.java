package com.facebook.fbuploader;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import org.json.JSONException;
import org.json.JSONObject;

@Immutable
/* loaded from: classes.dex */
public final class UploadResult {
    public final long mDedupDigestComputeTimeMs;
    public final DedupState mDedupState;
    public final String mResponse;

    @Nullable
    public final Map<String, String> mResponseHeaders;

    @Nullable
    public final String mStatus;
    public final int mStatusCode;
    public final String mSuccessfulResult;

    @Nullable
    public final Collection<TransferStatistic> mTransferStatistics;

    @Nullable
    public final String mUploadDomain;

    @Nullable
    public final String mUploadId;

    @Nullable
    public final HashMap<String, String> mXsharingNonces;

    @Immutable
    public enum DedupState {
        NOT_ATTEMPTED(0),
        FOUND(1),
        NOT_FOUND(2);

        int mValue;

        DedupState(int i) {
            this.mValue = i;
        }

        public static DedupState getDedupState(int i) {
            if (i == 1) {
                return FOUND;
            }
            if (i == 2) {
                return NOT_FOUND;
            }
            return NOT_ATTEMPTED;
        }
    }

    public UploadResult(String str, String str2, DedupState dedupState, long j, @Nullable String str3, @Nullable String str4, @Nullable HashMap<String, String> hashMap, @Nullable ArrayList<TransferStatistic> arrayList, @Nullable String str5, int i, @Nullable Map<String, String> map) {
        this.mSuccessfulResult = str;
        this.mResponse = str2;
        this.mDedupState = dedupState;
        this.mDedupDigestComputeTimeMs = j;
        this.mUploadId = str3;
        this.mUploadDomain = str5;
        this.mStatus = str4;
        this.mXsharingNonces = hashMap;
        this.mTransferStatistics = arrayList == null ? null : Collections.unmodifiableCollection(arrayList);
        this.mStatusCode = i;
        this.mResponseHeaders = map;
    }

    public UploadResult(JSONObject jSONObject) throws JSONException {
        this.mSuccessfulResult = jSONObject.optString("mSuccessfulResult", null);
        this.mResponse = jSONObject.optString("mResponse", null);
        this.mDedupState = DedupState.getDedupState(Integer.parseInt(jSONObject.getString("mDedupState")));
        this.mUploadId = jSONObject.optString("mUploadId", null);
        this.mStatus = jSONObject.optString("mStatus", null);
        this.mUploadDomain = jSONObject.optString("mUploadDomain", null);
        this.mDedupDigestComputeTimeMs = Integer.parseInt(jSONObject.getString("mDedupDigestComputeTimeMs"));
        this.mXsharingNonces = null;
        this.mTransferStatistics = null;
        this.mResponseHeaders = Collections.emptyMap();
        this.mStatusCode = jSONObject.optInt("mStatusCode", 0);
    }

    public final String toString() {
        HashMap hashMap = new HashMap();
        hashMap.put("mSuccessfulResult", this.mSuccessfulResult);
        hashMap.put("mResponse", this.mResponse);
        hashMap.put("mDedupState", this.mDedupState.name());
        hashMap.put("mUploadId", this.mUploadId);
        hashMap.put("mStatus", this.mStatus);
        HashMap<String, String> hashMap2 = this.mXsharingNonces;
        hashMap.put("xSharingNonces", hashMap2 != null ? hashMap2.toString() : null);
        hashMap.put("mStatusCode", Integer.toString(this.mStatusCode));
        Map<String, String> map = this.mResponseHeaders;
        hashMap.put("mResponseHeaders", map != null ? map.toString() : null);
        return hashMap.toString();
    }

    public final JSONObject toJSON() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("mSuccessfulResult", this.mSuccessfulResult);
        jSONObject.put("mResponse", this.mResponse);
        jSONObject.put("mDedupState", this.mDedupState.mValue);
        jSONObject.put("mUploadId", this.mUploadId);
        jSONObject.put("mStatus", this.mStatus);
        jSONObject.put("mUploadDomain", this.mUploadDomain);
        jSONObject.put("mDedupDigestComputeTimeMs", this.mDedupDigestComputeTimeMs);
        jSONObject.put("mStatusCode", this.mStatusCode);
        return jSONObject;
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            UploadResult uploadResult = (UploadResult) obj;
            if (this.mDedupDigestComputeTimeMs == uploadResult.mDedupDigestComputeTimeMs && this.mSuccessfulResult.equals(uploadResult.mSuccessfulResult) && this.mResponse.equals(uploadResult.mResponse) && this.mDedupState.mValue == uploadResult.mDedupState.mValue && this.mStatusCode == uploadResult.mStatusCode && equals(this.mUploadId, uploadResult.mUploadId) && equals(this.mStatus, uploadResult.mStatus) && equals(this.mXsharingNonces, uploadResult.mXsharingNonces) && equals(this.mResponseHeaders, uploadResult.mResponseHeaders) && equals(this.mTransferStatistics, uploadResult.mTransferStatistics) && equals(this.mUploadDomain, uploadResult.mUploadDomain)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.mSuccessfulResult, this.mResponse, Integer.valueOf(this.mDedupState.mValue), Long.valueOf(this.mDedupDigestComputeTimeMs), this.mUploadId, this.mStatus, this.mXsharingNonces, Integer.valueOf(this.mStatusCode), this.mResponseHeaders, this.mTransferStatistics, this.mUploadDomain});
    }

    private static boolean equals(@Nullable Object obj, @Nullable Object obj2) {
        if (obj == null && obj2 == null) {
            return true;
        }
        if (obj == null || obj2 == null) {
            return false;
        }
        return obj.equals(obj2);
    }
}
