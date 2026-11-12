package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class PackageInfo implements Parcelable {
    public static final Parcelable.Creator<PackageInfo> CREATOR = C52562g4.A00(37);
    public int A00;
    public int A01;
    public int A02;
    public AppSetting A05;
    public PackageExtras A06;
    public String A07;
    public String A08;
    public String A09;
    public String A0A;
    public long A04 = 0;
    public long A03 = 0;
    public boolean A0B = false;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (parcel.dataPosition() - iDataPosition < i) {
                this.A08 = parcel.readString();
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.A09 = parcel.readString();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.A07 = parcel.readString();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            this.A0A = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                this.A04 = parcel.readLong();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    this.A03 = parcel.readLong();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        this.A0B = parcel.readBoolean();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            this.A01 = parcel.readInt();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                this.A02 = parcel.readInt();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    this.A00 = parcel.readInt();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        this.A05 = (AppSetting) parcel.readTypedObject(AppSetting.CREATOR);
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            this.A06 = (PackageExtras) parcel.readTypedObject(PackageExtras.CREATOR);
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
            parcel.setDataPosition(iDataPosition + i);
        } catch (Throwable th) {
            if (iDataPosition > Integer.MAX_VALUE - i) {
                throw new BadParcelableException("Overflow in the size of parcelable");
            }
            parcel.setDataPosition(iDataPosition + i);
            throw th;
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return AnonymousClass003.A03(this.A05) | AnonymousClass003.A03(this.A06);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A08);
        parcel.writeString(this.A09);
        parcel.writeString(this.A07);
        parcel.writeString(this.A0A);
        parcel.writeLong(this.A04);
        parcel.writeLong(this.A03);
        parcel.writeBoolean(this.A0B);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A02);
        parcel.writeInt(this.A00);
        parcel.writeTypedObject(this.A05, i);
        parcel.writeTypedObject(this.A06, i);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
