package com.facebook.auth.viewercontext;

import android.os.Parcel;
import android.os.Parcelable;
import com.facebook.auth.viewercontext.ViewerContext;
import com.facebook.infer.annotation.PrivacySource;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;

@Immutable
/* loaded from: classes2.dex */
public final class ViewerContext implements Parcelable {
    public static final ThreadLocal<Boolean> A02 = new ThreadLocal<Boolean>() { // from class: X.1tE
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Boolean initialValue() {
            return Boolean.FALSE;
        }
    };
    public static final Parcelable.Creator<ViewerContext> CREATOR = new Parcelable.Creator<ViewerContext>() { // from class: X.1tD
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ViewerContext createFromParcel(Parcel parcel) {
            return new ViewerContext(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ ViewerContext[] newArray(int i) {
            return new ViewerContext[i];
        }
    };

    @PrivacySource
    @Nullable
    public final String A00;
    public volatile boolean A01;

    @PrivacySource
    public final String mAuthToken;
    public final boolean mIsContextualProfileContext;
    public final boolean mIsGroupsAnonymousVoice;
    public final boolean mIsPPlusContinuityModeContext;
    public final boolean mIsPageContext;
    public final boolean mIsRoomGuestContext;
    public final boolean mIsTimelineViewAsContext;

    @PrivacySource
    public final String mSessionCookiesString;

    @PrivacySource
    public final String mSessionKey;

    @PrivacySource
    public final String mSessionSecret;

    @PrivacySource
    public final String mUserId;

    @PrivacySource
    public final String mUsername;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x003a, code lost:
    
        if (r1.equals(r0) == false) goto L22;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean equals(@javax.annotation.Nullable java.lang.Object r5) {
        /*
            r4 = this;
            r3 = 1
            if (r4 == r5) goto L9e
            r2 = 0
            if (r5 == 0) goto L3c
            java.lang.Class r1 = r4.getClass()
            java.lang.Class r0 = r5.getClass()
            if (r1 != r0) goto L3c
            com.facebook.auth.viewercontext.ViewerContext r5 = (com.facebook.auth.viewercontext.ViewerContext) r5
            boolean r1 = r4.mIsPageContext
            boolean r0 = r5.mIsPageContext
            if (r1 != r0) goto L3c
            boolean r1 = r4.mIsTimelineViewAsContext
            boolean r0 = r5.mIsTimelineViewAsContext
            if (r1 != r0) goto L3c
            boolean r1 = r4.mIsContextualProfileContext
            boolean r0 = r5.mIsContextualProfileContext
            if (r1 != r0) goto L3c
            boolean r1 = r4.mIsPPlusContinuityModeContext
            boolean r0 = r5.mIsPPlusContinuityModeContext
            if (r1 != r0) goto L3c
            boolean r1 = r4.mIsGroupsAnonymousVoice
            boolean r0 = r5.mIsGroupsAnonymousVoice
            if (r1 != r0) goto L3c
            java.lang.String r1 = r4.mUserId
            java.lang.String r0 = r5.mUserId
            if (r1 == 0) goto L3d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L40
        L3c:
            return r2
        L3d:
            if (r0 == 0) goto L40
            return r2
        L40:
            java.lang.String r1 = r4.mAuthToken
            java.lang.String r0 = r5.mAuthToken
            if (r1 == 0) goto L4d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L50
            return r2
        L4d:
            if (r0 == 0) goto L50
            return r2
        L50:
            java.lang.String r1 = r4.mSessionCookiesString
            java.lang.String r0 = r5.mSessionCookiesString
            if (r1 == 0) goto L5d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L60
            return r2
        L5d:
            if (r0 == 0) goto L60
            return r2
        L60:
            java.lang.String r1 = r4.mSessionSecret
            java.lang.String r0 = r5.mSessionSecret
            if (r1 == 0) goto L6d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L70
            return r2
        L6d:
            if (r0 == 0) goto L70
            return r2
        L70:
            java.lang.String r1 = r4.mSessionKey
            java.lang.String r0 = r5.mSessionKey
            if (r1 == 0) goto L7d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L80
            return r2
        L7d:
            if (r0 == 0) goto L80
            return r2
        L80:
            java.lang.String r1 = r4.A00
            java.lang.String r0 = r5.A00
            if (r1 == 0) goto L8d
            boolean r0 = r1.equals(r0)
            if (r0 != 0) goto L90
            return r2
        L8d:
            if (r0 == 0) goto L90
            return r2
        L90:
            java.lang.String r1 = r4.mUsername
            java.lang.String r0 = r5.mUsername
            if (r1 == 0) goto L9b
            boolean r3 = r1.equals(r0)
            return r3
        L9b:
            if (r0 == 0) goto L9e
            r3 = 0
        L9e:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.auth.viewercontext.ViewerContext.equals(java.lang.Object):boolean");
    }

    public final int hashCode() {
        int A09 = ((((((((((((((((((((C1Gc.A09(this.mUserId) * 31) + C1Gc.A09(this.mAuthToken)) * 31) + C1Gc.A09(this.mSessionCookiesString)) * 31) + (this.mIsPageContext ? 1 : 0)) * 31) + (this.mIsTimelineViewAsContext ? 1 : 0)) * 31) + (this.mIsContextualProfileContext ? 1 : 0)) * 31) + (this.mIsPPlusContinuityModeContext ? 1 : 0)) * 31) + (this.mIsGroupsAnonymousVoice ? 1 : 0)) * 31) + C1Gc.A09(this.mSessionSecret)) * 31) + C1Gc.A09(this.mSessionKey)) * 31) + C1Gc.A09(this.mUsername)) * 31;
        String str = this.A00;
        return A09 + (str != null ? str.hashCode() : 0);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.mUserId);
        parcel.writeString(this.mAuthToken);
        parcel.writeString(this.mSessionCookiesString);
        parcel.writeInt(this.mIsPageContext ? 1 : 0);
        parcel.writeInt(this.mIsTimelineViewAsContext ? 1 : 0);
        parcel.writeInt(this.mIsContextualProfileContext ? 1 : 0);
        parcel.writeInt(this.mIsPPlusContinuityModeContext ? 1 : 0);
        parcel.writeString(this.mSessionSecret);
        parcel.writeString(this.mSessionKey);
        parcel.writeString(this.mUsername);
        parcel.writeString(this.A00);
        parcel.writeInt(this.mIsRoomGuestContext ? 1 : 0);
        parcel.writeInt(this.mIsGroupsAnonymousVoice ? 1 : 0);
    }

    public ViewerContext(Parcel parcel) {
        this.mUserId = parcel.readString();
        this.mAuthToken = parcel.readString();
        this.mSessionCookiesString = parcel.readString();
        this.mIsPageContext = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.mIsTimelineViewAsContext = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.mIsContextualProfileContext = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.mIsPPlusContinuityModeContext = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.mSessionSecret = parcel.readString();
        this.mSessionKey = parcel.readString();
        this.mUsername = parcel.readString();
        this.A00 = parcel.readString();
        this.mIsRoomGuestContext = AnonymousClass001.A1S(parcel.readInt(), 1);
        this.mIsGroupsAnonymousVoice = parcel.readInt() == 1;
    }

    public ViewerContext() {
        this.mUserId = null;
        this.mAuthToken = null;
        this.mSessionCookiesString = null;
        this.mIsPageContext = false;
        this.mIsTimelineViewAsContext = false;
        this.mIsContextualProfileContext = false;
        this.mIsPPlusContinuityModeContext = false;
        this.mSessionSecret = null;
        this.mSessionKey = null;
        this.mUsername = null;
        this.A00 = null;
        this.mIsRoomGuestContext = false;
        this.mIsGroupsAnonymousVoice = false;
    }
}
