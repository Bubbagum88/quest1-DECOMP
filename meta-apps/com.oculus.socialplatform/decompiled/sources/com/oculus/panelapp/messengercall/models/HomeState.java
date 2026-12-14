package com.oculus.panelapp.messengercall.models;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import java.util.Arrays;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HomeState {
    public String mHomeID;

    @Nullable
    public String mImageURL;
    public boolean mIsViewerInHome;
    public long mOwnerID;
    public int mRosterCount;

    public boolean equals(@Nullable Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof HomeState)) {
            return false;
        }
        HomeState homeState = (HomeState) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(homeState.mHomeID, this.mHomeID) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Integer.valueOf(homeState.mRosterCount), Integer.valueOf(this.mRosterCount)) && StrangerSocialUser$$ExternalSyntheticBackport0.m(Long.valueOf(homeState.mOwnerID), Long.valueOf(this.mOwnerID)) && StrangerSocialUser$$ExternalSyntheticBackport0.m(homeState.mImageURL, this.mImageURL);
    }

    public String getHomeID() {
        return this.mHomeID;
    }

    @Nullable
    public String getImageURL() {
        return this.mImageURL;
    }

    public boolean getIsViewerInHome() {
        return this.mIsViewerInHome;
    }

    public long getOwnerID() {
        return this.mOwnerID;
    }

    public int getRosterCount() {
        return this.mRosterCount;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mHomeID, Integer.valueOf(this.mRosterCount), Long.valueOf(this.mOwnerID), this.mImageURL});
    }

    public HomeState setImageURL(@Nullable String str) {
        this.mImageURL = str;
        return this;
    }

    public HomeState setIsViewerInHome(boolean z) {
        this.mIsViewerInHome = z;
        return this;
    }

    public HomeState setOwnerID(long j) {
        this.mOwnerID = j;
        return this;
    }

    public HomeState setRosterCount(int i) {
        this.mRosterCount = i;
        return this;
    }

    public HomeState(String str) {
        this.mHomeID = str;
    }

    public String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("{");
        A0j.append("homeID=");
        A0j.append(this.mHomeID);
        A0j.append(",");
        A0j.append("ownerID=");
        A0j.append(this.mOwnerID);
        A0j.append(",");
        A0j.append("rosterCount=");
        A0j.append(this.mRosterCount);
        A0j.append(",");
        A0j.append("imageURL=");
        A0j.append(String.valueOf(this.mImageURL));
        return AnonymousClass001.A0Z("}", A0j);
    }
}
