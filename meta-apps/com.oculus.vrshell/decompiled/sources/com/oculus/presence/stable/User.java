package com.oculus.presence.stable;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.presencestate.PresenceState;
import com.oculus.presence.stable.user.ProfilePhoto;

/* loaded from: classes.dex */
public final class User implements Parcelable {
    public static final Parcelable.Creator<User> CREATOR = new Parcelable.Creator<User>() { // from class: com.oculus.presence.stable.User.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ User createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static User createFromParcel2(Parcel parcel) {
            User user = new User();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        user.id = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            if (parcel.readInt() != 0) {
                                user.presenceState = PresenceState.CREATOR.createFromParcel(parcel);
                            } else {
                                user.presenceState = null;
                            }
                            if (parcel.dataPosition() - iDataPosition < i) {
                                user.name = parcel.readString();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    user.alias = parcel.readString();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        user.followStatus = parcel.readString();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            user.profileStatus = parcel.readString();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                user.friendStatus = parcel.readString();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    boolean z = true;
                                                    user.isBlockedByViewer = parcel.readInt() != 0;
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        if (parcel.readInt() == 0) {
                                                            z = false;
                                                        }
                                                        user.canViewerMessage = z;
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            if (parcel.readInt() != 0) {
                                                                user.profilePhoto = ProfilePhoto.CREATOR.createFromParcel(parcel);
                                                            } else {
                                                                user.profilePhoto = null;
                                                            }
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                user.epouId = parcel.readLong();
                                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                                }
                                                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                                            }
                                                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                                        }
                                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                                    }
                                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                }
                                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                            }
                                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                        }
                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                    }
                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                }
                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } catch (Throwable th) {
                    if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                    parcel.setDataPosition(iDataPosition + i);
                    throw th;
                }
            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                throw new BadParcelableException("Overflow in the size of parcelable");
            }
            parcel.setDataPosition(iDataPosition + i);
            return user;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ User[] newArray(int i) {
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
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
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
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return describeContents(this.presenceState) | 0 | describeContents(this.profilePhoto);
    }

    private static int describeContents(Object obj) {
        if (obj != null && (obj instanceof Parcelable)) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
