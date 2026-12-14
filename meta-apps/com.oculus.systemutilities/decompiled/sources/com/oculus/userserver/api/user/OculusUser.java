package com.oculus.userserver.api.user;

/* loaded from: classes.dex */
public final class OculusUser {
    private final long mCreationTime;
    private final boolean mIsSuspended;
    private final String mPictureUri;
    private final int mUserId;
    private final String mUserName;

    public OculusUser(int i, String str, String str2, long j, boolean z) {
        this.mUserId = i;
        this.mUserName = str;
        this.mPictureUri = str2;
        this.mCreationTime = j;
        this.mIsSuspended = z;
    }

    public final int getUserId() {
        return this.mUserId;
    }

    public final String getUserName() {
        return this.mUserName;
    }

    public final String getPictureUri() {
        return this.mPictureUri;
    }

    public final long getCreationTime() {
        return this.mCreationTime;
    }

    public final boolean isSuspended() {
        return this.mIsSuspended;
    }

    public final String toString() {
        return "OculusUser: {id: " + this.mUserId + ", username: " + this.mUserName + ", creationTime: " + this.mCreationTime + ", pictureUri: " + this.mPictureUri + ", isSuspended: " + this.mIsSuspended + "}";
    }
}
