package com.oculus.presence.stable.grouping;

import X.C02000zV;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.party.VrApplication;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes2.dex */
public class DeeplinkTarget implements Parcelable {
    public static final Parcelable.Creator CREATOR = new Parcelable.Creator() { // from class: com.oculus.presence.stable.grouping.DeeplinkTarget.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            int i;
            DeeplinkTarget deeplinkTarget = new DeeplinkTarget();
            int dataPosition = parcel.dataPosition();
            int readInt = parcel.readInt();
            if (readInt >= 0) {
                try {
                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                        deeplinkTarget.id = parcel.readLong();
                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                            deeplinkTarget.appPackageName = parcel.readString();
                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                Parcelable.Creator creator = User.CREATOR;
                                deeplinkTarget.roster = (User[]) parcel.createTypedArray(creator);
                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                    deeplinkTarget.owner = parcel.readInt() != 0 ? (User) creator.createFromParcel(parcel) : null;
                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                        deeplinkTarget.appIds = parcel.createStringArray();
                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                            deeplinkTarget.vrApplications = (VrApplication[]) parcel.createTypedArray(VrApplication.CREATOR);
                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                deeplinkTarget.deeplinkMessageForDeeplinkTarget = parcel.readString();
                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                    deeplinkTarget.isExternalDeeplinkable = parcel.readInt();
                                                    if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                        deeplinkTarget.maxGroupLaunchCapacity = parcel.readInt();
                                                        if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                            deeplinkTarget.descriptionForDeeplinkTargetWebsite = parcel.readString();
                                                            if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                deeplinkTarget.nameForDeeplinkTargetWebsite = parcel.readString();
                                                                if (C02000zV.A06(parcel, dataPosition) < readInt) {
                                                                    deeplinkTarget.iconImageForDeeplinkTargetWebsiteUri = parcel.readString();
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
                } finally {
                    if (dataPosition <= IntCompanionObject.MAX_VALUE - readInt) {
                        parcel.setDataPosition(dataPosition + readInt);
                    }
                }
            }
            if (dataPosition <= i) {
                return deeplinkTarget;
            }
            throw C02000zV.A0J();
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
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

    private int A00(Object obj) {
        if (obj != null) {
            Class<?> cls = obj.getClass();
            if (cls.isArray() && cls.getComponentType() == Object.class) {
                int i = 0;
                for (Object obj2 : (Object[]) obj) {
                    i |= A00(obj2);
                }
                return i;
            }
            if (obj instanceof Parcelable) {
                return ((Parcelable) obj).describeContents();
            }
        }
        return 0;
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return A00(this.roster) | A00(this.owner) | A00(this.vrApplications);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int dataPosition = parcel.dataPosition();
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
        C02000zV.A11(parcel, dataPosition);
    }
}
