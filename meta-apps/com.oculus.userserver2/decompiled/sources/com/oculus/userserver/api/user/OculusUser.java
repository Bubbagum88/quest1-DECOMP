package com.oculus.userserver.api.user;

import kotlin.AnonymousClass00;

/* loaded from: classes2.dex */
public final class OculusUser {
    public final long mCreationTime;
    public final boolean mIsSuspended;
    public final String mPictureUri;
    public final int mUserId;
    public final String mUserName;

    public final String toString() {
        StringBuilder A0N = AnonymousClass00.A0N("OculusUser: {id: ");
        A0N.append(this.mUserId);
        A0N.append(", username: ");
        A0N.append(this.mUserName);
        A0N.append(", creationTime: ");
        A0N.append(this.mCreationTime);
        A0N.append(", pictureUri: ");
        A0N.append(this.mPictureUri);
        A0N.append(", isSuspended: ");
        A0N.append(this.mIsSuspended);
        return AnonymousClass00.A0G("}", A0N);
    }

    public OculusUser(String str, String str2, int i, long j, boolean z) {
        this.mUserId = i;
        this.mUserName = str;
        this.mPictureUri = str2;
        this.mCreationTime = j;
        this.mIsSuspended = z;
    }
}
