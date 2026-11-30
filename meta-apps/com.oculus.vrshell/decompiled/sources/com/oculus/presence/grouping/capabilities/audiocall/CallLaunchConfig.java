package com.oculus.presence.grouping.capabilities.audiocall;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class CallLaunchConfig implements Parcelable {
    public static final Parcelable.Creator<CallLaunchConfig> CREATOR = new Parcelable.Creator<CallLaunchConfig>() { // from class: com.oculus.presence.grouping.capabilities.audiocall.CallLaunchConfig.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallLaunchConfig createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static CallLaunchConfig createFromParcel2(Parcel parcel) {
            CallLaunchConfig callLaunchConfig = new CallLaunchConfig();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        callLaunchConfig.appRoute = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            callLaunchConfig.uri = parcel.readString();
                            if (iDataPosition > Integer.MAX_VALUE - i) {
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
            return callLaunchConfig;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ CallLaunchConfig[] newArray(int i) {
            return new CallLaunchConfig[i];
        }
    };
    public String appRoute;
    public String uri;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.appRoute);
        parcel.writeString(this.uri);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
