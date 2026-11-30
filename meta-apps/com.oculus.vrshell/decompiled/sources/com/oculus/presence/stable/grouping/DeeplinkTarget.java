package com.oculus.presence.stable.grouping;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.VrApplication;

/* loaded from: classes.dex */
public final class DeeplinkTarget implements Parcelable {
    public static final Parcelable.Creator<DeeplinkTarget> CREATOR = new Parcelable.Creator<DeeplinkTarget>() { // from class: com.oculus.presence.stable.grouping.DeeplinkTarget.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeeplinkTarget createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static DeeplinkTarget createFromParcel2(Parcel parcel) {
            DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        deeplinkTarget.id = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            deeplinkTarget.appPackageName = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                deeplinkTarget.roster = (User[]) parcel.createTypedArray(User.CREATOR);
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    if (parcel.readInt() != 0) {
                                        deeplinkTarget.owner = User.CREATOR.createFromParcel(parcel);
                                    } else {
                                        deeplinkTarget.owner = null;
                                    }
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        deeplinkTarget.appIds = parcel.createStringArray();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            deeplinkTarget.vrApplications = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                deeplinkTarget.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    deeplinkTarget.isExternalDeeplinkable = parcel.readInt();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        deeplinkTarget.maxGroupLaunchCapacity = parcel.readInt();
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            deeplinkTarget.descriptionForDeeplinkTargetWebsite = parcel.readString();
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                deeplinkTarget.nameForDeeplinkTargetWebsite = parcel.readString();
                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                    deeplinkTarget.iconImageForDeeplinkTargetWebsiteUri = parcel.readString();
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
            return deeplinkTarget;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ DeeplinkTarget[] newArray(int i) {
            return new DeeplinkTarget[i];
        }
    };
    public String appPackageName;
    public String deeplinkMessageForDeeplinkTarget;
    public String descriptionForDeeplinkTargetWebsite;
    public String iconImageForDeeplinkTargetWebsiteUri;
    public int isExternalDeeplinkable;
    public String nameForDeeplinkTargetWebsite;
    public User owner;
    public long id = 0;
    public User[] roster = new User[0];
    public String[] appIds = new String[0];
    public VrApplication[] vrApplications = new VrApplication[0];
    public int maxGroupLaunchCapacity = 0;

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        parcel.writeString(this.appPackageName);
        parcel.writeTypedArray(this.roster, 0);
        if (this.owner != null) {
            parcel.writeInt(1);
            this.owner.writeToParcel(parcel, 0);
        } else {
            parcel.writeInt(0);
        }
        parcel.writeStringArray(this.appIds);
        parcel.writeTypedArray(this.vrApplications, 0);
        parcel.writeString(this.deeplinkMessageForDeeplinkTarget);
        parcel.writeInt(this.isExternalDeeplinkable);
        parcel.writeInt(this.maxGroupLaunchCapacity);
        parcel.writeString(this.descriptionForDeeplinkTargetWebsite);
        parcel.writeString(this.nameForDeeplinkTargetWebsite);
        parcel.writeString(this.iconImageForDeeplinkTargetWebsiteUri);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return describeContents(this.roster) | 0 | describeContents(this.owner) | describeContents(this.vrApplications);
    }

    private int describeContents(Object obj) {
        if (obj == null) {
            return 0;
        }
        Class<?> cls = obj.getClass();
        if (cls.isArray() && cls.getComponentType() == Object.class) {
            int iDescribeContents = 0;
            for (Object obj2 : (Object[]) obj) {
                iDescribeContents |= describeContents(obj2);
            }
            return iDescribeContents;
        }
        if (obj instanceof Parcelable) {
            return ((Parcelable) obj).describeContents();
        }
        return 0;
    }
}
