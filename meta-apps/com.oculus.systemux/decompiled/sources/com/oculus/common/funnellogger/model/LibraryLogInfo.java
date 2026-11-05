package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LibraryLogInfo extends LogInfo {

    @Nullable
    private String mLibraryDeviceFilter;

    @Nullable
    private String mLibraryFilter;
    private boolean mLibraryIsShowingLaunchTogether;

    @Nullable
    private String mLibrarySearchQuery;

    @Nullable
    private LibrarySection mLibrarySection;

    @Nullable
    private String mLibrarySort;

    @Nullable
    private SubSurface mLibrarySubsurface;

    @Override // com.oculus.common.funnellogger.model.LogInfo
    @Nullable
    public String getSubSurface() {
        SubSurface subSurface = this.mLibrarySubsurface;
        if (subSurface != null) {
            return subSurface.toString();
        }
        return null;
    }

    public void setLibrarySubSurface(@Nullable SubSurface subSurface) {
        this.mLibrarySubsurface = subSurface;
        super.setSubSurface(subSurface != null ? subSurface.toString() : null);
    }

    @Nullable
    public String getLibrarySearchQuery() {
        return this.mLibrarySearchQuery;
    }

    public void setLibrarySearchQuery(@Nullable String str) {
        this.mLibrarySearchQuery = str;
    }

    @Nullable
    public String getLibraryFilter() {
        return this.mLibraryFilter;
    }

    public void setLibraryFilter(@Nullable String str) {
        this.mLibraryFilter = str;
    }

    @Nullable
    public String getLibrarySort() {
        return this.mLibrarySort;
    }

    public void setLibrarySort(@Nullable String str) {
        this.mLibrarySort = str;
    }

    @Nullable
    public String getLibraryDeviceFilter() {
        return this.mLibraryDeviceFilter;
    }

    public void setLibraryDeviceFilter(@Nullable String str) {
        this.mLibraryDeviceFilter = str;
    }

    public boolean isLibraryIsShowingLaunchTogether() {
        return this.mLibraryIsShowingLaunchTogether;
    }

    public void setLibraryIsShowingLaunchTogether(boolean z) {
        this.mLibraryIsShowingLaunchTogether = z;
    }

    @Nullable
    public String getLibrarySection() {
        LibrarySection librarySection = this.mLibrarySection;
        if (librarySection != null) {
            return librarySection.toString();
        }
        return null;
    }

    public void setLibrarySection(@Nullable LibrarySection librarySection) {
        this.mLibrarySection = librarySection;
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public String toString() {
        return "LibraryLogInfo{duration=" + this.duration + ", mLogId='" + this.mLogId + "', mContentType=" + this.mContentType + ", mPosX=" + this.mPosX + ", mPosy=" + this.mPosY + ", mGlobalPos=" + this.mGlobalPos + ", mSurface=" + this.mSurface + ", mSubSurface=" + this.mSubSurface + ", mSearchQuery='" + this.mLibrarySearchQuery + "', mFilter='" + this.mLibraryFilter + "', mSort='" + this.mLibrarySort + "', mDeviceFilter='" + this.mLibraryDeviceFilter + "', mIsShowingLaunchTogether=" + this.mLibraryIsShowingLaunchTogether + "', mEventName=" + this.mEventName + "', mSection=" + this.mLibrarySection + '}';
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public void clear() {
        super.clear();
        this.mLibrarySubsurface = null;
        this.mLibrarySearchQuery = null;
        this.mLibraryFilter = null;
        this.mLibrarySort = null;
        this.mLibraryDeviceFilter = null;
        this.mLibrarySection = null;
        this.mLibraryIsShowingLaunchTogether = false;
    }
}
