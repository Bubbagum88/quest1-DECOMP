package com.oculus.common.follow.logging;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LogInfo;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowLogInfo extends LogInfo {

    @Nullable
    private String mListType;

    @Nullable
    private String mOCUserId;

    @Nullable
    private String mProfileId;

    @Nullable
    public String getOCUserId() {
        return this.mOCUserId;
    }

    @Nullable
    public String getProfileId() {
        return this.mProfileId;
    }

    @Nullable
    public String getListType() {
        return this.mListType;
    }

    public void setOCUserId(@Nullable String str) {
        this.mOCUserId = str;
    }

    public void setProfileId(@Nullable String str) {
        this.mProfileId = str;
    }

    public void setListType(@Nullable String str) {
        this.mListType = str;
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public String toString() {
        return "FollowLogInfo{mOCUserId='" + this.mOCUserId + "', mEventName='" + this.mEventName + "', mProfileId='" + this.mProfileId + "', mListType='" + this.mListType + "', duration=" + this.duration + ", mLogId='" + this.mLogId + "', mContentType=" + this.mContentType + ", mPosX=" + this.mPosX + ", mPosY=" + this.mPosY + ", mGlobalPos=" + this.mGlobalPos + ", mSurface=" + this.mSurface + ", mSubSurface=" + this.mSubSurface + ", mEventType=" + this.mEventType + '}';
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public void clear() {
        super.clear();
        this.mOCUserId = null;
        this.mProfileId = null;
    }
}
