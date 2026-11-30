package com.oculus.presence.cowatching;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PresenterData implements Parcelable {
    public static final Parcelable.Creator<PresenterData> CREATOR = new Parcelable.Creator<PresenterData>() { // from class: com.oculus.presence.cowatching.PresenterData.1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PresenterData createFromParcel(Parcel parcel) {
            return createFromParcel2(parcel);
        }

        /* renamed from: createFromParcel, reason: avoid collision after fix types in other method */
        private static PresenterData createFromParcel2(Parcel parcel) {
            PresenterData presenterData = new PresenterData();
            int iDataPosition = parcel.dataPosition();
            int i = parcel.readInt();
            if (i >= 0) {
                try {
                    if (parcel.dataPosition() - iDataPosition < i) {
                        presenterData.videoTitle = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            presenterData.videoId = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                presenterData.state = parcel.readInt();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    presenterData.positionMs = parcel.readInt();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        presenterData.bufferedPositionMs = parcel.readInt();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            presenterData.extraData = parcel.readString();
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
            return presenterData;
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ PresenterData[] newArray(int i) {
            return new PresenterData[i];
        }
    };
    public String extraData;
    public int state;
    public String videoId;
    public String videoTitle;
    public int positionMs = 0;
    public int bufferedPositionMs = 0;

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iDataPosition = parcel.dataPosition();
        parcel.writeInt(0);
        parcel.writeString(this.videoTitle);
        parcel.writeString(this.videoId);
        parcel.writeInt(this.state);
        parcel.writeInt(this.positionMs);
        parcel.writeInt(this.bufferedPositionMs);
        parcel.writeString(this.extraData);
        int iDataPosition2 = parcel.dataPosition();
        parcel.setDataPosition(iDataPosition);
        parcel.writeInt(iDataPosition2 - iDataPosition);
        parcel.setDataPosition(iDataPosition2);
    }
}
