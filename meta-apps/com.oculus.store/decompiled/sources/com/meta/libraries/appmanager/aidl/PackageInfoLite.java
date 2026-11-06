package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.Parcel;
import android.os.Parcelable;

@Deprecated
/* loaded from: classes.dex */
public final class PackageInfoLite implements Parcelable {
    public static final Parcelable.Creator<PackageInfoLite> CREATOR = C52562g4.A00(39);
    public int A00;
    public int A02;
    public AppSetting A05;
    public PackageExtras A06;
    public PackageInstallSession A07;
    public Q4bInfo A08;
    public String A09;
    public String A0A;
    public String A0B;
    public String A0C;
    public long A04 = 0;
    public long A03 = 0;
    public boolean A0D = false;
    public int A01 = 0;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw AnonymousClass001.A0M();
            }
            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                this.A0A = parcel.readString();
                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                    this.A0B = parcel.readString();
                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                        this.A09 = parcel.readString();
                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                            this.A0C = parcel.readString();
                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                this.A04 = parcel.readLong();
                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                    this.A03 = parcel.readLong();
                                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                        this.A0D = parcel.readBoolean();
                                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                            this.A01 = parcel.readInt();
                                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                this.A02 = parcel.readInt();
                                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                    this.A05 = (AppSetting) parcel.readTypedObject(AppSetting.CREATOR);
                                                    if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                        this.A00 = parcel.readInt();
                                                        if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                            this.A07 = (PackageInstallSession) parcel.readTypedObject(PackageInstallSession.CREATOR);
                                                            if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                                this.A08 = (Q4bInfo) parcel.readTypedObject(Q4bInfo.CREATOR);
                                                                if (AnonymousClass001.A05(parcel, iDataPosition) < i) {
                                                                    this.A06 = (PackageExtras) parcel.readTypedObject(PackageExtras.CREATOR);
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
        return AnonymousClass003.A03(this.A05) | AnonymousClass003.A03(this.A07) | AnonymousClass003.A03(this.A08) | AnonymousClass003.A03(this.A06);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A0A);
        parcel.writeString(this.A0B);
        parcel.writeString(this.A09);
        parcel.writeString(this.A0C);
        parcel.writeLong(this.A04);
        parcel.writeLong(this.A03);
        parcel.writeBoolean(this.A0D);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A02);
        parcel.writeTypedObject(this.A05, i);
        parcel.writeInt(this.A00);
        parcel.writeTypedObject(this.A07, i);
        parcel.writeTypedObject(this.A08, i);
        parcel.writeTypedObject(this.A06, i);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
