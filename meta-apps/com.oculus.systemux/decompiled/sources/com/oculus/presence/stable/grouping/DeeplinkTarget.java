package com.oculus.presence.stable.grouping;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.VrApplication;

/* loaded from: classes.dex */
public class DeeplinkTarget implements Parcelable {
    public static final Parcelable.Creator<DeeplinkTarget> CREATOR = new Parcelable.Creator<DeeplinkTarget>() { // from class: com.oculus.presence.stable.grouping.DeeplinkTarget.1
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DeeplinkTarget createFromParcel(Parcel parcel) {
            DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
            deeplinkTarget.readFromParcel(parcel);
            return deeplinkTarget;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // android.os.Parcelable.Creator
        public DeeplinkTarget[] newArray(int i) {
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

    public final void readFromParcel(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        if (i >= 0) {
            try {
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.id = parcel.readLong();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.appPackageName = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            this.roster = (User[]) parcel.createTypedArray(User.CREATOR);
                            if (parcel.dataPosition() - iDataPosition < i) {
                                if (parcel.readInt() != 0) {
                                    this.owner = User.CREATOR.createFromParcel(parcel);
                                } else {
                                    this.owner = null;
                                }
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    this.appIds = parcel.createStringArray();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        this.vrApplications = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            this.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                this.isExternalDeeplinkable = parcel.readInt();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    this.maxGroupLaunchCapacity = parcel.readInt();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        this.descriptionForDeeplinkTargetWebsite = parcel.readString();
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            this.nameForDeeplinkTargetWebsite = parcel.readString();
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                this.iconImageForDeeplinkTargetWebsiteUri = parcel.readString();
                                                                if (iDataPosition > Integer.MAX_VALUE - i) {
                                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                                }
                                                                parcel.setDataPosition(iDataPosition + i);
                                                                return;
                                                            }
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
    }

    @Override // android.os.Parcelable
    public int describeContents() {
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
