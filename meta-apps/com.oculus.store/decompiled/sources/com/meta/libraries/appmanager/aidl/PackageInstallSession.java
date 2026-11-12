package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PackageInstallSession implements Parcelable {
    public static final Parcelable.Creator<PackageInstallSession> CREATOR = C52562g4.A00(40);
    public int A01;
    public PackageInfo A06;
    public String A07;
    public long A04 = 0;
    public long A02 = 0;
    public long A03 = 0;
    public long A05 = 0;
    public boolean A08 = false;
    public int A00 = 0;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw AnonymousClass001.A0M();
            }
            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                this.A07 = parcel.readString();
                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                    this.A06 = (PackageInfo) parcel.readTypedObject(PackageInfo.CREATOR);
                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                        this.A04 = parcel.readLong();
                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                            this.A02 = parcel.readLong();
                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                this.A03 = parcel.readLong();
                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                    this.A05 = parcel.readLong();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                        this.A01 = parcel.readInt();
                                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                            this.A08 = parcel.readBoolean();
                                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                this.A00 = parcel.readInt();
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
        return AnonymousClass003.A03(this.A06);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A07);
        parcel.writeTypedObject(this.A06, i);
        parcel.writeLong(this.A04);
        parcel.writeLong(this.A02);
        parcel.writeLong(this.A03);
        parcel.writeLong(this.A05);
        parcel.writeInt(this.A01);
        parcel.writeBoolean(this.A08);
        parcel.writeInt(this.A00);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
