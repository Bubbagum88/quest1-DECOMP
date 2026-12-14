package com.oculus.presence.stable;

import X.AnonymousClass000;
import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.presencestate.PresenceState;
import com.oculus.presence.stable.user.ProfilePhoto;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class User implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.User.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            User user = new User();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        user.id = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            if (parcel.readInt() != 0) {
                                user.presenceState = (PresenceState) PresenceState.CREATOR.createFromParcel(parcel);
                            } else {
                                user.presenceState = null;
                            }
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                user.name = parcel.readString();
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    user.alias = parcel.readString();
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        user.followStatus = parcel.readString();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            user.profileStatus = parcel.readString();
                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                user.friendStatus = parcel.readString();
                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                    user.isBlockedByViewer = AnonymousClass000.A1S(parcel.readInt());
                                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                        user.canViewerMessage = parcel.readInt() != 0;
                                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                            if (parcel.readInt() != 0) {
                                                                user.profilePhoto = (ProfilePhoto) ProfilePhoto.CREATOR.createFromParcel(parcel);
                                                            } else {
                                                                user.profilePhoto = null;
                                                            }
                                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                user.epouId = parcel.readLong();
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
                    }
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return user;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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
    public long epouId = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return C02000zV.A07(this.presenceState) | C02000zV.A07(this.profilePhoto);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        if (this.presenceState != null) {
            parcel.writeInt(1);
            this.presenceState.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeString(this.name);
        parcel.writeString(this.alias);
        parcel.writeString(this.followStatus);
        parcel.writeString(this.profileStatus);
        parcel.writeString(this.friendStatus);
        parcel.writeInt(this.isBlockedByViewer ? 1 : 0);
        parcel.writeInt(this.canViewerMessage ? 1 : 0);
        if (this.profilePhoto != null) {
            parcel.writeInt(1);
            this.profilePhoto.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeLong(this.epouId);
        C02000zV.A11(parcel, dataPosition);
    }
}
