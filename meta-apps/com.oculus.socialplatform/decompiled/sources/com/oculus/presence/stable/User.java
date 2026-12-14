package com.oculus.presence.stable;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.presencestate.PresenceState;
import com.oculus.presence.stable.user.ProfilePhoto;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class User implements Parcelable {
    public static final Parcelable.Creator<User> CREATOR = new Parcelable.Creator<User>() { // from class: com.oculus.presence.stable.User.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public User createFromParcel(Parcel parcel) {
            User user = new User();
            user.readFromParcel(parcel);
            return user;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public User[] newArray(int i) {
            return new User[i];
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ User createFromParcel(Parcel parcel) {
            User user = new User();
            user.readFromParcel(parcel);
            return user;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ User[] newArray(int i) {
            return new User[i];
        }
    };
    public String alias;
    public String followStatus;
    public String friendStatus;
    public String name;
    public PresenceState presenceState;
    public ProfilePhoto profilePhoto;
    public String profileStatus;
    public long id = 0;
    public boolean isBlockedByViewer = false;
    public boolean canViewerMessage = false;

    private int describeContents(Object obj) {
        if (obj == null || !(obj instanceof Parcelable)) {
            return 0;
        }
        return ((Parcelable) obj).describeContents();
    }

    public static class _Parcel {
        public static <T> T readTypedObject(Parcel parcel, Parcelable.Creator<T> creator) {
            return (T) C1Gc.A0n(parcel, creator);
        }

        public static <T extends Parcelable> void writeTypedObject(Parcel parcel, T t, int i) {
            C1Gc.A1H(parcel, t, i);
        }
    }

    public final void readFromParcel(Parcel parcel) {
        int i;
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        try {
        } finally {
            if (dataPosition <= i) {
            }
            throw C1Gd.A0H("Overflow in the size of parcelable");
        }
        if (readInt < 4) {
            throw C1Gd.A0H("Parcelable too small");
        }
        if (C1Gc.A04(parcel, dataPosition) < readInt) {
            this.id = parcel.readLong();
            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                this.presenceState = (PresenceState) C1Gc.A0n(parcel, PresenceState.CREATOR);
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    this.name = parcel.readString();
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.alias = parcel.readString();
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.followStatus = parcel.readString();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.profileStatus = parcel.readString();
                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                    this.friendStatus = parcel.readString();
                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                        this.isBlockedByViewer = AnonymousClass001.A1O(parcel.readInt());
                                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                            this.canViewerMessage = parcel.readInt() != 0;
                                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                this.profilePhoto = (ProfilePhoto) C1Gc.A0n(parcel, ProfilePhoto.CREATOR);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (dataPosition <= Integer.MAX_VALUE - readInt) {
            parcel.setDataPosition(dataPosition + readInt);
            return;
        }
        throw C1Gd.A0H("Overflow in the size of parcelable");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int A03 = C1Gd.A03(parcel);
        parcel.writeLong(this.id);
        C1Gc.A1H(parcel, this.presenceState, i);
        parcel.writeString(this.name);
        parcel.writeString(this.alias);
        parcel.writeString(this.followStatus);
        parcel.writeString(this.profileStatus);
        parcel.writeString(this.friendStatus);
        parcel.writeInt(this.isBlockedByViewer ? 1 : 0);
        parcel.writeInt(this.canViewerMessage ? 1 : 0);
        C1Gc.A1H(parcel, this.profilePhoto, i);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.presenceState) | describeContents(this.profilePhoto);
    }
}
