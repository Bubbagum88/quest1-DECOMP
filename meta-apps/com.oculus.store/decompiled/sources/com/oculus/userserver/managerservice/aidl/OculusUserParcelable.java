package com.oculus.userserver.managerservice.aidl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C2g5;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class OculusUserParcelable implements Parcelable {
    public static final Parcelable.Creator<OculusUserParcelable> CREATOR = new C2g5(4);
    public String A03;
    public String A04;
    public String A05;
    public String A06;
    public String A07;
    public int A01 = -1;
    public long A02 = 0;
    public boolean A0A = false;
    public int A00 = 0;
    public boolean A09 = false;
    public boolean A08 = false;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw AnonymousClass001.A0M();
            }
            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                this.A01 = parcel.readInt();
                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                    this.A07 = parcel.readString();
                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                        this.A06 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                            this.A05 = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                this.A03 = parcel.readString();
                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                    this.A02 = parcel.readLong();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                        this.A0A = parcel.readBoolean();
                                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                            this.A00 = parcel.readInt();
                                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                this.A09 = parcel.readBoolean();
                                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                    this.A04 = parcel.readString();
                                                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                        this.A08 = parcel.readBoolean();
                                                        if (iDataPosition > Integer.MAX_VALUE - i) {
                                                            throw AnonymousClass000.A0I();
                                                        }
                                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                        throw AnonymousClass000.A0I();
                                                    }
                                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                    throw AnonymousClass000.A0I();
                                                }
                                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                                throw AnonymousClass000.A0I();
                                            }
                                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                            throw AnonymousClass000.A0I();
                                        }
                                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                        throw AnonymousClass000.A0I();
                                    }
                                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                    throw AnonymousClass000.A0I();
                                }
                            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                                throw AnonymousClass000.A0I();
                            }
                        } else if (iDataPosition > Integer.MAX_VALUE - i) {
                            throw AnonymousClass000.A0I();
                        }
                    } else if (iDataPosition > Integer.MAX_VALUE - i) {
                        throw AnonymousClass000.A0I();
                    }
                } else if (iDataPosition > Integer.MAX_VALUE - i) {
                    throw AnonymousClass000.A0I();
                }
            } else if (iDataPosition > Integer.MAX_VALUE - i) {
                throw AnonymousClass000.A0I();
            }
            parcel.setDataPosition(iDataPosition + i);
        } catch (Throwable th) {
            if (iDataPosition > Integer.MAX_VALUE - i) {
                throw AnonymousClass000.A0I();
            }
            parcel.setDataPosition(iDataPosition + i);
            throw th;
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeInt(this.A01);
        parcel.writeString(this.A07);
        parcel.writeString(this.A06);
        parcel.writeString(this.A05);
        parcel.writeString(this.A03);
        parcel.writeLong(this.A02);
        parcel.writeBoolean(this.A0A);
        parcel.writeInt(this.A00);
        parcel.writeBoolean(this.A09);
        parcel.writeString(this.A04);
        parcel.writeBoolean(this.A08);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
