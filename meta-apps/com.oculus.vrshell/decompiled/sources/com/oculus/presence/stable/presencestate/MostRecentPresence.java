package com.oculus.presence.stable.presencestate;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.party.VrApplication;

/* loaded from: classes.dex */
public final class MostRecentPresence implements Parcelable {
    public static final Parcelable.Creator<MostRecentPresence> CREATOR = new Parcelable.Creator<MostRecentPresence>() { // from class: com.oculus.presence.stable.presencestate.MostRecentPresence.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MostRecentPresence createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static MostRecentPresence createFromParcel2(Parcel parcel) {
            MostRecentPresence mostRecentPresence = new MostRecentPresence();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        mostRecentPresence.id = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            mostRecentPresence.destinationApiName = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                mostRecentPresence.scopedUserId = parcel.readString();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    mostRecentPresence.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        mostRecentPresence.lastActiveDescription = parcel.readString();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            mostRecentPresence.launchParamsAsJsonString = parcel.readString();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                mostRecentPresence.vrAppsForDeeplinkTarget = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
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
            return mostRecentPresence;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ MostRecentPresence[] newArray(int i) {
            return new MostRecentPresence[i];
        }
    };
    public String deeplinkMessageForDeeplinkTarget;
    public String destinationApiName;
    public String lastActiveDescription;
    public String launchParamsAsJsonString;
    public String scopedUserId;
    public long id = 0;
    public VrApplication[] vrAppsForDeeplinkTarget = new VrApplication[0];

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeLong(this.id);
        parcel.writeString(this.destinationApiName);
        parcel.writeString(this.scopedUserId);
        parcel.writeString(this.deeplinkMessageForDeeplinkTarget);
        parcel.writeString(this.lastActiveDescription);
        parcel.writeString(this.launchParamsAsJsonString);
        parcel.writeTypedArray(this.vrAppsForDeeplinkTarget, 0);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return describeContents(this.vrAppsForDeeplinkTarget) | 0;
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
