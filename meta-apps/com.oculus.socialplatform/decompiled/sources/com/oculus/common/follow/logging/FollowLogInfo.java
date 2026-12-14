package com.oculus.common.follow.logging;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LogInfo;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowLogInfo extends LogInfo {

    @Nullable
    public String mListType;

    @Nullable
    public String mOCUserId;

    @Nullable
    public String mProfileId;

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("FollowLogInfo{mOCUserId='");
        A0j.append(this.mOCUserId);
        A0j.append('\'');
        A0j.append(", mEventName='");
        A0j.append(this.mEventName);
        A0j.append('\'');
        A0j.append(", mProfileId='");
        A0j.append(this.mProfileId);
        A0j.append('\'');
        A0j.append(", mListType='");
        A0j.append(this.mListType);
        A0j.append('\'');
        A0j.append(", duration=");
        A0j.append(this.duration);
        A0j.append(", mLogId='");
        A0j.append(this.mLogId);
        A0j.append('\'');
        A0j.append(", mContentType=");
        A0j.append(this.mContentType);
        A0j.append(", mPosX=");
        A0j.append(this.mPosX);
        A0j.append(", mPosY=");
        A0j.append(this.mPosY);
        A0j.append(", mGlobalPos=");
        A0j.append(this.mGlobalPos);
        A0j.append(", mSurface=");
        A0j.append(this.mSurface);
        A0j.append(", mSubSurface=");
        A0j.append(this.mSubSurface);
        A0j.append(", mEventType=");
        return AnonymousClass001.A0X(this.mEventType, A0j);
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public void clear() {
        super.clear();
        this.mOCUserId = null;
        this.mProfileId = null;
    }

    @Nullable
    public String getListType() {
        return this.mListType;
    }

    @Nullable
    public String getOCUserId() {
        return this.mOCUserId;
    }

    @Nullable
    public String getProfileId() {
        return this.mProfileId;
    }

    public void setListType(@Nullable String str) {
        this.mListType = str;
    }

    public void setOCUserId(@Nullable String str) {
        this.mOCUserId = str;
    }

    public void setProfileId(@Nullable String str) {
        this.mProfileId = str;
    }
}
