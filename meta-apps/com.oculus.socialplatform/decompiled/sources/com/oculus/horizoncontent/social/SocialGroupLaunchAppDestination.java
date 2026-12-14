package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.hyperspace.api2.models.CallInfo$$ExternalSyntheticBackport0;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialGroupLaunchAppDestination {
    public String mAppDisplayName;
    public String mAppID;
    public boolean mAppIsViewerEntitled;

    @Nullable
    public String mCreatorUserID;
    public String mCursor;
    public String mDeeplinkMessage;
    public String mDestinationDisplayName;
    public String mGroupLaunchID;
    public SocialGroupLaunchState mGroupLaunchState;
    public boolean mHasNext;
    public String mId;
    public String mImageUrl;
    public String mIsExternalDeeplinkable;
    public boolean mIsOnlyQuestUsersAccepted;
    public int mMaxCapacity;
    public Map<String, SocialGroupLaunchResponse> mUserResponses;

    public boolean equals(@Nullable Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = (SocialGroupLaunchAppDestination) obj;
            if (!CallInfo$$ExternalSyntheticBackport0.m(this.mGroupLaunchID, socialGroupLaunchAppDestination.mGroupLaunchID) || !CallInfo$$ExternalSyntheticBackport0.m(this.mGroupLaunchState, socialGroupLaunchAppDestination.mGroupLaunchState) || !CallInfo$$ExternalSyntheticBackport0.m(this.mAppDisplayName, socialGroupLaunchAppDestination.mAppDisplayName) || !CallInfo$$ExternalSyntheticBackport0.m(this.mDeeplinkMessage, socialGroupLaunchAppDestination.mDeeplinkMessage) || !CallInfo$$ExternalSyntheticBackport0.m(this.mDestinationDisplayName, socialGroupLaunchAppDestination.mDestinationDisplayName) || !CallInfo$$ExternalSyntheticBackport0.m(this.mId, socialGroupLaunchAppDestination.mId) || !CallInfo$$ExternalSyntheticBackport0.m(this.mImageUrl, socialGroupLaunchAppDestination.mImageUrl) || !CallInfo$$ExternalSyntheticBackport0.m(Integer.valueOf(this.mMaxCapacity), Integer.valueOf(socialGroupLaunchAppDestination.mMaxCapacity)) || !CallInfo$$ExternalSyntheticBackport0.m(Boolean.valueOf(this.mIsOnlyQuestUsersAccepted), Boolean.valueOf(socialGroupLaunchAppDestination.mIsOnlyQuestUsersAccepted)) || !CallInfo$$ExternalSyntheticBackport0.m(this.mIsExternalDeeplinkable, socialGroupLaunchAppDestination.mIsExternalDeeplinkable)) {
                return false;
            }
        }
        return true;
    }

    public Map<String, SocialGroupLaunchResponse> getAllUserResponses() {
        return this.mUserResponses;
    }

    public String getAppDisplayName() {
        return this.mAppDisplayName;
    }

    public String getAppID() {
        return this.mAppID;
    }

    public boolean getAppIsViewerEntitled() {
        return this.mAppIsViewerEntitled;
    }

    @Nullable
    public String getCreatorUserID() {
        return this.mCreatorUserID;
    }

    public String getCursor() {
        return this.mCursor;
    }

    public String getDestinationDisplayName() {
        return this.mDestinationDisplayName;
    }

    public String getGroupLaunchID() {
        return this.mGroupLaunchID;
    }

    public SocialGroupLaunchState getGroupLaunchState() {
        return this.mGroupLaunchState;
    }

    public String getID() {
        return this.mId;
    }

    public String getImageUrl() {
        return this.mImageUrl;
    }

    public String getIsExternalDeeplinkable() {
        return this.mIsExternalDeeplinkable;
    }

    public boolean getIsOnlyQuestUsersAccepted() {
        return this.mIsOnlyQuestUsersAccepted;
    }

    public int getMaxCapacity() {
        return this.mMaxCapacity;
    }

    public int getNumAcceptedUsers() {
        Iterator A13 = C1Gc.A13(this.mUserResponses);
        int i = 0;
        while (A13.hasNext()) {
            if (A13.next() == SocialGroupLaunchResponse.ACCEPT) {
                i++;
            }
        }
        return i;
    }

    @Nullable
    public SocialGroupLaunchResponse getUserResponse(String str) {
        return this.mUserResponses.get(str);
    }

    public boolean hasNext() {
        return this.mHasNext;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mDestinationDisplayName, this.mId, this.mImageUrl, Integer.valueOf(this.mMaxCapacity), this.mGroupLaunchID});
    }

    public void setID(String str) {
        this.mId = str;
    }

    public void setUserResponse(Map<String, SocialGroupLaunchResponse> map) {
        this.mUserResponses = map;
    }

    public String toString() {
        return String.format(Locale.ROOT, "%s: id: %s, appDisplayName: $s, destinationDisplayName: %s, destinationName: %s, maxCapacity: %d, iconURL: %s, isExternalDeeplinkable: %s", "SocialGroupLaunchAppDestination", this.mId, this.mAppDisplayName, this.mDestinationDisplayName, Integer.valueOf(this.mMaxCapacity), this.mImageUrl, this.mIsExternalDeeplinkable);
    }

    public SocialGroupLaunchAppDestination(String str, SocialGroupLaunchState socialGroupLaunchState, String str2, String str3, boolean z, String str4, String str5, String str6, String str7, int i, Map<String, SocialGroupLaunchResponse> map, boolean z2, String str8, String str9, boolean z3, @Nullable String str10) {
        this.mGroupLaunchID = "";
        this.mGroupLaunchID = str;
        this.mGroupLaunchState = socialGroupLaunchState;
        this.mAppID = str2;
        this.mAppDisplayName = str3;
        this.mAppIsViewerEntitled = z;
        this.mDeeplinkMessage = str4;
        this.mDestinationDisplayName = str5;
        this.mId = str6;
        this.mImageUrl = str7;
        this.mMaxCapacity = i;
        this.mUserResponses = map;
        this.mIsOnlyQuestUsersAccepted = z2;
        this.mIsExternalDeeplinkable = str8;
        this.mCursor = str9;
        this.mHasNext = z3;
        this.mCreatorUserID = str10;
    }
}
