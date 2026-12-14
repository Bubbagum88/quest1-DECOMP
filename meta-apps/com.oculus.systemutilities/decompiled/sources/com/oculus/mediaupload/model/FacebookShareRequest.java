package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class FacebookShareRequest implements Parcelable {
    public static final Parcelable.Creator<FacebookShareRequest> CREATOR = new Parcelable.Creator<FacebookShareRequest>() { // from class: com.oculus.mediaupload.model.FacebookShareRequest.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public FacebookShareRequest createFromParcel(Parcel parcel) {
            return new FacebookShareRequest(parcel);
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public FacebookShareRequest[] newArray(int i) {
            return new FacebookShareRequest[i];
        }
    };
    private static final String ME = "me";

    @Nullable
    public final String gameId;

    @Nullable
    public final String groupId;
    public final boolean isGroupThread;

    @Nullable
    public final FacebookSharePrivacy privacy;

    @Nullable
    public final String threadId;
    public final FacebookShareType type;
    public final String userId;

    public enum FacebookSharePrivacy {
        SELF,
        ALL_FRIENDS,
        FRIENDS_OF_FRIENDS,
        EVERYONE
    }

    public enum FacebookShareType {
        GROUP,
        TIMELINE,
        STORY,
        MESSENGER_THREAD,
        SYNC
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return 0;
    }

    public static FacebookShareRequest forShareToStories() {
        return new FacebookShareRequest(FacebookShareType.STORY, null, null, null, null, false, ME);
    }

    public static FacebookShareRequest forShareToStories(String str) {
        return new FacebookShareRequest(FacebookShareType.STORY, null, null, str, null, false, ME);
    }

    public static FacebookShareRequest forShareToTimeline(FacebookSharePrivacy facebookSharePrivacy) {
        return new FacebookShareRequest(FacebookShareType.TIMELINE, facebookSharePrivacy, null, null, null, false, ME);
    }

    public static FacebookShareRequest forShareToTimeline(FacebookSharePrivacy facebookSharePrivacy, String str) {
        return new FacebookShareRequest(FacebookShareType.TIMELINE, facebookSharePrivacy, null, str, null, false, ME);
    }

    public static FacebookShareRequest forShareToGroup(String str) {
        return new FacebookShareRequest(FacebookShareType.GROUP, null, str, null, null, false, ME);
    }

    public static FacebookShareRequest forShareToGroup(String str, String str2) {
        return new FacebookShareRequest(FacebookShareType.GROUP, null, str, str2, null, false, ME);
    }

    public static FacebookShareRequest forShareToMessengerThread(String str, boolean z) {
        return new FacebookShareRequest(FacebookShareType.MESSENGER_THREAD, null, null, null, str, z, ME);
    }

    public static FacebookShareRequest forSync() {
        return new FacebookShareRequest(FacebookShareType.SYNC, null, null, null, null, false, ME);
    }

    private FacebookShareRequest(FacebookShareType facebookShareType, @Nullable FacebookSharePrivacy facebookSharePrivacy, @Nullable String str, @Nullable String str2, @Nullable String str3, boolean z, String str4) {
        this.type = facebookShareType;
        this.privacy = facebookSharePrivacy;
        this.groupId = str;
        this.gameId = str2;
        this.threadId = str3;
        this.isGroupThread = z;
        this.userId = str4;
    }

    public FacebookShareRequest(Parcel parcel) {
        this.type = FacebookShareType.valueOf(parcel.readString());
        String readString = parcel.readString();
        this.privacy = readString != null ? FacebookSharePrivacy.valueOf(readString) : null;
        this.groupId = parcel.readString();
        this.gameId = parcel.readString();
        this.threadId = parcel.readString();
        this.isGroupThread = parcel.readInt() == 1;
        String readString2 = parcel.readString();
        if (readString2 != null) {
            this.userId = readString2;
        } else {
            this.userId = ME;
        }
    }

    @Override // android.os.Parcelable
    public void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        FacebookSharePrivacy facebookSharePrivacy = this.privacy;
        if (facebookSharePrivacy == null) {
            parcel.writeString(null);
        } else {
            parcel.writeString(facebookSharePrivacy.name());
        }
        parcel.writeString(this.groupId);
        parcel.writeString(this.gameId);
        parcel.writeString(this.threadId);
        parcel.writeInt(this.isGroupThread ? 1 : 0);
        parcel.writeString(this.userId);
    }

    public String toString() {
        Locale locale = Locale.US;
        Object[] objArr = new Object[8];
        objArr[0] = FacebookShareRequest.class.getSimpleName();
        objArr[1] = this.type.name();
        FacebookSharePrivacy facebookSharePrivacy = this.privacy;
        objArr[2] = facebookSharePrivacy != null ? facebookSharePrivacy.name() : null;
        objArr[3] = this.groupId;
        objArr[4] = this.gameId;
        objArr[5] = this.threadId;
        objArr[6] = Boolean.valueOf(this.isGroupThread);
        objArr[7] = this.userId;
        return String.format(locale, "%s[%s, privacy = %s, groupId = %s, gameId = %s, threadId = %s, isGroupThread = %s, userId= %s]", objArr);
    }
}
