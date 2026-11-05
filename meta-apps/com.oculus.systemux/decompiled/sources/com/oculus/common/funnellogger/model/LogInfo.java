package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LogInfo {
    protected long duration;

    @Nullable
    protected HashMap<String, String> mAdditionalParameters = new HashMap<>();

    @Nullable
    protected ContentType mContentType;

    @Nullable
    protected Boolean mDirectTouch;

    @Nullable
    protected String mEventName;

    @Nullable
    protected ClickEvent mEventType;
    protected int mGlobalPos;

    @Nullable
    protected String mLogId;
    protected int mPosX;
    protected int mPosY;

    @Nullable
    protected String mSubSurface;

    @Nullable
    protected Surface mSurface;

    @Nullable
    public String getLogId() {
        return this.mLogId;
    }

    public void setLogId(@Nullable String str) {
        this.mLogId = str;
    }

    @Nullable
    public ContentType getContentType() {
        return this.mContentType;
    }

    public void setContentType(@Nullable ContentType contentType) {
        this.mContentType = contentType;
    }

    public int getPosX() {
        return this.mPosX;
    }

    public void setPosX(int i) {
        this.mPosX = i;
    }

    public int getPosY() {
        return this.mPosY;
    }

    public void setPosY(int i) {
        this.mPosY = i;
    }

    public int getGlobalPos() {
        return this.mGlobalPos;
    }

    public void setGlobalPos(int i) {
        this.mGlobalPos = i;
    }

    public long getDuration() {
        return this.duration;
    }

    public void setDuration(long j) {
        this.duration = j;
    }

    @Nullable
    public Boolean getDirectTouch() {
        return this.mDirectTouch;
    }

    public void setDirectTouch(Boolean bool) {
        this.mDirectTouch = bool;
    }

    @Nullable
    public String getEventName() {
        return this.mEventName;
    }

    public void setEventName(@Nullable ClickEvent clickEvent) {
        setEventName(clickEvent != null ? clickEvent.toString() : null);
    }

    public void setEventName(@Nullable String str) {
        this.mEventName = str;
    }

    @Nullable
    public ClickEvent getEventType() {
        return this.mEventType;
    }

    public void setEventType(@Nullable ClickEvent clickEvent) {
        this.mEventType = clickEvent;
    }

    @Nullable
    public Surface getSurface() {
        return this.mSurface;
    }

    public void setSurface(@Nullable Surface surface) {
        this.mSurface = surface;
    }

    @Nullable
    public String getSubSurface() {
        return this.mSubSurface;
    }

    public void setSubSurface(@Nullable String str) {
        this.mSubSurface = str;
    }

    @Nullable
    public HashMap<String, String> getAdditionalParameters() {
        return this.mAdditionalParameters;
    }

    public void setAdditionalParameters(HashMap<String, String> map) {
        this.mAdditionalParameters = map;
    }

    public String toString() {
        return "LogInfo{duration=" + this.duration + ", mLogId='" + this.mLogId + "', mContentType=" + this.mContentType + ", mPosX=" + this.mPosX + ", mPosy=" + this.mPosY + ", mGlobalPos=" + this.mGlobalPos + ", mSurface=" + this.mSurface + ", mSubSurface=" + this.mSubSurface + ", mClickEventType=" + this.mEventType + ", mClickEventName=" + this.mEventName + ", mDirectTouch=" + this.mDirectTouch + ", mAdditionalParameters=" + this.mAdditionalParameters + '}';
    }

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
}
