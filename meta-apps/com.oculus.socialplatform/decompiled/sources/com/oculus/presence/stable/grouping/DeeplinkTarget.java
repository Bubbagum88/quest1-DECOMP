package com.oculus.presence.stable.grouping;

import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.VrApplication;
import kotlin.C1Gc;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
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

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ DeeplinkTarget createFromParcel(Parcel parcel) {
            DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
            deeplinkTarget.readFromParcel(parcel);
            return deeplinkTarget;
        }

        @Override // android.os.Parcelable.Creator
        public /* bridge */ /* synthetic */ DeeplinkTarget[] newArray(int i) {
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

    private int describeContents(Object obj) {
        if (obj != null) {
            if (obj instanceof Object[]) {
                int i = 0;
                for (Object obj2 : (Object[]) obj) {
                    i |= describeContents(obj2);
                }
                return i;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
        return 0;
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
                this.appPackageName = parcel.readString();
                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                    Parcelable.Creator<User> creator = User.CREATOR;
                    this.roster = (User[]) parcel.createTypedArray(creator);
                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                        this.owner = (User) C1Gc.A0n(parcel, creator);
                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                            this.appIds = parcel.createStringArray();
                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                this.vrApplications = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                    this.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                        this.isExternalDeeplinkable = parcel.readInt();
                                        if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                            this.maxGroupLaunchCapacity = parcel.readInt();
                                            if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                this.descriptionForDeeplinkTargetWebsite = parcel.readString();
                                                if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                    this.nameForDeeplinkTargetWebsite = parcel.readString();
                                                    if (C1Gc.A04(parcel, dataPosition) < readInt) {
                                                        this.iconImageForDeeplinkTargetWebsiteUri = parcel.readString();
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
        parcel.writeString(this.appPackageName);
        parcel.writeTypedArray(this.roster, i);
        C1Gc.A1H(parcel, this.owner, i);
        parcel.writeStringArray(this.appIds);
        parcel.writeTypedArray(this.vrApplications, i);
        parcel.writeString(this.deeplinkMessageForDeeplinkTarget);
        parcel.writeInt(this.isExternalDeeplinkable);
        parcel.writeInt(this.maxGroupLaunchCapacity);
        parcel.writeString(this.descriptionForDeeplinkTargetWebsite);
        parcel.writeString(this.nameForDeeplinkTargetWebsite);
        parcel.writeString(this.iconImageForDeeplinkTargetWebsiteUri);
        C1Gc.A1G(parcel, A03);
    }

    @Override // android.os.Parcelable
    public int describeContents() {
        return describeContents(this.roster) | describeContents(this.owner) | describeContents(this.vrApplications);
    }
}
