package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LogInfo {
    public long duration;

    @Nullable
    public HashMap<String, String> mAdditionalParameters = AnonymousClass001.A0p();

    @Nullable
    public ContentType mContentType;

    @Nullable
    public String mEventName;

    @Nullable
    public ClickEvent mEventType;
    public int mGlobalPos;

    @Nullable
    public String mLogId;
    public int mPosX;
    public int mPosY;

    @Nullable
    public String mSubSurface;

    @Nullable
    public Surface mSurface;

    public void clear() {
        this.duration = 0L;
        this.mLogId = null;
        this.mContentType = null;
        this.mPosX = 0;
        this.mPosY = 0;
        this.mGlobalPos = 0;
        this.mSurface = null;
        this.mSubSurface = null;
        this.mEventName = null;
        this.mEventType = null;
        this.mAdditionalParameters = null;
    }

    public void setEventName(@Nullable ClickEvent clickEvent) {
        this.mEventName = clickEvent != null ? clickEvent.toString() : null;
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("LogInfo{duration=");
        A0j.append(this.duration);
        A0j.append(", mLogId='");
        A0j.append(this.mLogId);
        AnonymousClass001.A18(this, A0j);
        A0j.append(", mClickEventType=");
        A0j.append(this.mEventType);
        A0j.append(", mClickEventName=");
        A0j.append(this.mEventName);
        A0j.append(", mAdditionalParameters=");
        return AnonymousClass001.A0X(this.mAdditionalParameters, A0j);
    }

    @Nullable
    public HashMap<String, String> getAdditionalParameters() {
        return this.mAdditionalParameters;
    }

    @Nullable
    public ContentType getContentType() {
        return this.mContentType;
    }

    public long getDuration() {
        return this.duration;
    }

    @Nullable
    public String getEventName() {
        return this.mEventName;
    }

    @Nullable
    public ClickEvent getEventType() {
        return this.mEventType;
    }

    public int getGlobalPos() {
        return this.mGlobalPos;
    }

    @Nullable
    public String getLogId() {
        return this.mLogId;
    }

    public int getPosX() {
        return this.mPosX;
    }

    public int getPosY() {
        return this.mPosY;
    }

    @Nullable
    public String getSubSurface() {
        return this.mSubSurface;
    }

    @Nullable
    public Surface getSurface() {
        return this.mSurface;
    }

    public void setAdditionalParameters(HashMap<String, String> hashMap) {
        this.mAdditionalParameters = hashMap;
    }

    public void setContentType(@Nullable ContentType contentType) {
        this.mContentType = contentType;
    }

    public void setDuration(long j) {
        this.duration = j;
    }

    public void setEventType(@Nullable ClickEvent clickEvent) {
        this.mEventType = clickEvent;
    }

    public void setGlobalPos(int i) {
        this.mGlobalPos = i;
    }

    public void setLogId(@Nullable String str) {
        this.mLogId = str;
    }

    public void setPosX(int i) {
        this.mPosX = i;
    }

    public void setPosY(int i) {
        this.mPosY = i;
    }

    public void setSubSurface(@Nullable String str) {
        this.mSubSurface = str;
    }

    public void setSurface(@Nullable Surface surface) {
        this.mSurface = surface;
    }

    public void setEventName(@Nullable String str) {
        this.mEventName = str;
    }
}
