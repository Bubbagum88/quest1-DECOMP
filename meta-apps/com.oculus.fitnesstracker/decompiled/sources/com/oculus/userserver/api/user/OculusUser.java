package com.oculus.userserver.api.user;

import X.AnonymousClass000;

/* loaded from: classes2.dex */
public final class OculusUser {
    public final long mCreationTime;
    public final boolean mIsSuspended;
    public final String mPictureUri;
    public final int mUserId;
    public final String mUserName;

    public String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("OculusUser: {id: ");
        A0h.append(this.mUserId);
        A0h.append(", username: ");
        A0h.append(this.mUserName);
        A0h.append(", creationTime: ");
        A0h.append(this.mCreationTime);
        A0h.append(", pictureUri: ");
        A0h.append(this.mPictureUri);
        A0h.append(", isSuspended: ");
        A0h.append(this.mIsSuspended);
        return AnonymousClass000.A0P("}", A0h);
    }

    public OculusUser(int i, String str, String str2, long j, boolean z) {
        this.mUserId = i;
        this.mUserName = str;
        this.mPictureUri = str2;
        this.mCreationTime = j;
        this.mIsSuspended = z;
    }

    public long getCreationTime() {
        return this.mCreationTime;
    }

    public String getPictureUri() {
        return this.mPictureUri;
    }

    public int getUserId() {
        return this.mUserId;
    }

    public String getUserName() {
        return this.mUserName;
    }

    public boolean isSuspended() {
        return this.mIsSuspended;
    }
}
