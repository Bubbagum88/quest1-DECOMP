package com.oculus.mediaupload.model;

import android.os.Parcel;
import android.os.Parcelable;
import java.util.Locale;
import javax.annotation.Nullable;
import kotlin.C08530qc;

/* loaded from: classes2.dex */
public class FacebookShareRequest implements Parcelable {
    public static final Parcelable.Creator<FacebookShareRequest> CREATOR = new Parcelable.Creator<FacebookShareRequest>() { // from class: com.oculus.mediaupload.model.FacebookShareRequest.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FacebookShareRequest createFromParcel(Parcel parcel) {
            return new FacebookShareRequest(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ FacebookShareRequest[] newArray(int i) {
            return new FacebookShareRequest[i];
        }
    };
    public static final String ME = "me";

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
    public final int describeContents() {
        return 0;
    }

    public final String toString() {
        Locale locale = Locale.US;
        Object[] objArr = new Object[8];
        objArr[0] = "FacebookShareRequest";
        objArr[1] = this.type.name();
        FacebookSharePrivacy facebookSharePrivacy = this.privacy;
        objArr[2] = facebookSharePrivacy != null ? facebookSharePrivacy.name() : null;
        objArr[3] = this.groupId;
        objArr[4] = this.gameId;
        objArr[5] = this.threadId;
        C08530qc.A1P(objArr, 6, this.isGroupThread);
        objArr[7] = this.userId;
        return String.format(locale, "%s[%s, privacy = %s, groupId = %s, gameId = %s, threadId = %s, isGroupThread = %s, userId= %s]", objArr);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeString(this.type.name());
        FacebookSharePrivacy facebookSharePrivacy = this.privacy;
        parcel.writeString(facebookSharePrivacy == null ? null : facebookSharePrivacy.name());
        parcel.writeString(this.groupId);
        parcel.writeString(this.gameId);
        parcel.writeString(this.threadId);
        parcel.writeInt(this.isGroupThread ? 1 : 0);
        parcel.writeString(this.userId);
    }

    public FacebookShareRequest(Parcel parcel) {
        this.type = FacebookShareType.valueOf(parcel.readString());
        String string = parcel.readString();
        this.privacy = string != null ? FacebookSharePrivacy.valueOf(string) : null;
        this.groupId = parcel.readString();
        this.gameId = parcel.readString();
        this.threadId = parcel.readString();
        this.isGroupThread = parcel.readInt() == 1;
        String string2 = parcel.readString();
        this.userId = string2 == null ? "me" : string2;
    }

    public FacebookShareRequest(FacebookShareType facebookShareType) {
        this.type = facebookShareType;
        this.privacy = null;
        this.groupId = null;
        this.gameId = null;
        this.threadId = null;
        this.isGroupThread = false;
        this.userId = "me";
    }
}
