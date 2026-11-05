package com.oculus.horizoncontent.social;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SocialGroupLaunchAppDestination {
    private String mAppDisplayName;
    private String mAppID;
    private boolean mAppIsViewerEntitled;

    @Nullable
    private String mCreatorUserID;
    private String mCursor;
    private String mDeeplinkMessage;
    private String mDestinationDisplayName;
    private String mGroupLaunchID;
    private SocialGroupLaunchState mGroupLaunchState;
    private boolean mHasNext;
    private String mId;
    private String mImageUrl;
    private String mIsExternalDeeplinkable;
    private boolean mIsOnlyQuestUsersAccepted;
    private int mMaxCapacity;
    private Map<String, SocialGroupLaunchResponse> mUserResponses;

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

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        SocialGroupLaunchAppDestination socialGroupLaunchAppDestination = (SocialGroupLaunchAppDestination) obj;
        return Objects.equals(this.mGroupLaunchID, socialGroupLaunchAppDestination.mGroupLaunchID) && Objects.equals(this.mGroupLaunchState, socialGroupLaunchAppDestination.mGroupLaunchState) && Objects.equals(this.mAppDisplayName, socialGroupLaunchAppDestination.mAppDisplayName) && Objects.equals(this.mDeeplinkMessage, socialGroupLaunchAppDestination.mDeeplinkMessage) && Objects.equals(this.mDestinationDisplayName, socialGroupLaunchAppDestination.mDestinationDisplayName) && Objects.equals(this.mId, socialGroupLaunchAppDestination.mId) && Objects.equals(this.mImageUrl, socialGroupLaunchAppDestination.mImageUrl) && Objects.equals(Integer.valueOf(this.mMaxCapacity), Integer.valueOf(socialGroupLaunchAppDestination.mMaxCapacity)) && Objects.equals(Boolean.valueOf(this.mIsOnlyQuestUsersAccepted), Boolean.valueOf(socialGroupLaunchAppDestination.mIsOnlyQuestUsersAccepted)) && Objects.equals(this.mIsExternalDeeplinkable, socialGroupLaunchAppDestination.mIsExternalDeeplinkable);
    }

    public int hashCode() {
        return Objects.hash(this.mDestinationDisplayName, this.mId, this.mImageUrl, Integer.valueOf(this.mMaxCapacity), this.mGroupLaunchID);
    }

    public String toString() {
        return String.format(Locale.ROOT, "%s: id: %s, appDisplayName: $s, destinationDisplayName: %s, destinationName: %s, maxCapacity: %d, iconURL: %s, isExternalDeeplinkable: %s", SocialGroupLaunchAppDestination.class.getSimpleName(), this.mId, this.mAppDisplayName, this.mDestinationDisplayName, Integer.valueOf(this.mMaxCapacity), this.mImageUrl, this.mIsExternalDeeplinkable);
    }

    public void setID(String str) {
        this.mId = str;
    }

    public String getGroupLaunchID() {
        return this.mGroupLaunchID;
    }

    public SocialGroupLaunchState getGroupLaunchState() {
        return this.mGroupLaunchState;
    }

    public String getAppID() {
        return this.mAppID;
    }

    public String getAppDisplayName() {
        return this.mAppDisplayName;
    }

    public boolean getAppIsViewerEntitled() {
        return this.mAppIsViewerEntitled;
    }

    public String getDestinationDisplayName() {
        return this.mDestinationDisplayName;
    }

    public String getID() {
        return this.mId;
    }

    public String getImageUrl() {
        return this.mImageUrl;
    }

    public int getMaxCapacity() {
        return this.mMaxCapacity;
    }

    public int getNumAcceptedUsers() {
        Iterator<SocialGroupLaunchResponse> it = this.mUserResponses.values().iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next() == SocialGroupLaunchResponse.ACCEPT) {
                i++;
            }
        }
        return i;
    }

    public Map<String, SocialGroupLaunchResponse> getAllUserResponses() {
        return this.mUserResponses;
    }

    @Nullable
    public SocialGroupLaunchResponse getUserResponse(String str) {
        return this.mUserResponses.get(str);
    }

    public boolean getIsOnlyQuestUsersAccepted() {
        return this.mIsOnlyQuestUsersAccepted;
    }

    public void setUserResponse(Map<String, SocialGroupLaunchResponse> map) {
        this.mUserResponses = map;
    }

    public String getIsExternalDeeplinkable() {
        return this.mIsExternalDeeplinkable;
    }

    public String getCursor() {
        return this.mCursor;
    }

    public boolean hasNext() {
        return this.mHasNext;
    }

    @Nullable
    public String getCreatorUserID() {
        return this.mCreatorUserID;
    }
}
