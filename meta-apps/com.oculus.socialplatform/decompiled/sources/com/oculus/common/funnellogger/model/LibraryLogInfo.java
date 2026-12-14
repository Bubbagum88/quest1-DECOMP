package com.oculus.common.funnellogger.model;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LibraryLogInfo extends LogInfo {

    @Nullable
    public String mLibraryDeviceFilter;

    @Nullable
    public String mLibraryFilter;
    public boolean mLibraryIsShowingLaunchTogether;

    @Nullable
    public String mLibrarySearchQuery;

    @Nullable
    public LibrarySection mLibrarySection;

    @Nullable
    public String mLibrarySort;

    @Nullable
    public SubSurface mLibrarySubsurface;

    @Nullable
    public String getLibrarySection() {
        LibrarySection librarySection = this.mLibrarySection;
        if (librarySection != null) {
            return librarySection.toString();
        }
        return null;
    }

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
        this.mSubSurface = subSurface != null ? subSurface.toString() : null;
    }

    @Override // com.oculus.common.funnellogger.model.LogInfo
    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("LibraryLogInfo{duration=");
        A0j.append(this.duration);
        A0j.append(", mLogId='");
        A0j.append(this.mLogId);
        AnonymousClass001.A18(this, A0j);
        A0j.append(", mSearchQuery='");
        A0j.append(this.mLibrarySearchQuery);
        A0j.append('\'');
        A0j.append(", mFilter='");
        A0j.append(this.mLibraryFilter);
        A0j.append('\'');
        A0j.append(", mSort='");
        A0j.append(this.mLibrarySort);
        A0j.append('\'');
        A0j.append(", mDeviceFilter='");
        A0j.append(this.mLibraryDeviceFilter);
        A0j.append('\'');
        A0j.append(", mIsShowingLaunchTogether=");
        A0j.append(this.mLibraryIsShowingLaunchTogether);
        A0j.append('\'');
        A0j.append(", mEventName=");
        A0j.append(this.mEventName);
        A0j.append('\'');
        A0j.append(", mSection=");
        return AnonymousClass001.A0X(this.mLibrarySection, A0j);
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

    @Nullable
    public String getLibraryDeviceFilter() {
        return this.mLibraryDeviceFilter;
    }

    @Nullable
    public String getLibraryFilter() {
        return this.mLibraryFilter;
    }

    @Nullable
    public String getLibrarySearchQuery() {
        return this.mLibrarySearchQuery;
    }

    @Nullable
    public String getLibrarySort() {
        return this.mLibrarySort;
    }

    public boolean isLibraryIsShowingLaunchTogether() {
        return this.mLibraryIsShowingLaunchTogether;
    }

    public void setLibraryDeviceFilter(@Nullable String str) {
        this.mLibraryDeviceFilter = str;
    }

    public void setLibraryFilter(@Nullable String str) {
        this.mLibraryFilter = str;
    }

    public void setLibraryIsShowingLaunchTogether(boolean z) {
        this.mLibraryIsShowingLaunchTogether = z;
    }

    public void setLibrarySearchQuery(@Nullable String str) {
        this.mLibrarySearchQuery = str;
    }

    public void setLibrarySection(@Nullable LibrarySection librarySection) {
        this.mLibrarySection = librarySection;
    }

    public void setLibrarySort(@Nullable String str) {
        this.mLibrarySort = str;
    }
}
