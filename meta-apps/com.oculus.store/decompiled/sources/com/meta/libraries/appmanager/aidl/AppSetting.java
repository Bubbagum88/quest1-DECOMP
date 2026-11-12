package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52562g4;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
public final class AppSetting implements Parcelable {
    public static final Parcelable.Creator<AppSetting> CREATOR = C52562g4.A00(25);
    public int A00;
    public String A0C;
    public String A0D;
    public String A0E;
    public String A0F;
    public String A0G;
    public String A0H;
    public String A0I;
    public long A05 = 0;
    public long A04 = 0;
    public long A0A = 0;
    public long A06 = 0;
    public boolean A0P = false;
    public long A0B = 0;
    public long A03 = 0;
    public long A08 = 0;
    public boolean A0R = false;
    public boolean A0N = false;
    public boolean A0Q = false;
    public boolean A0J = false;
    public int A01 = 0;
    public int A02 = 0;
    public long A07 = 0;
    public boolean A0M = false;
    public boolean A0L = false;
    public long A09 = 0;
    public boolean A0K = false;
    public boolean A0O = false;

    public final void A00(Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (parcel.dataPosition() - iDataPosition < i) {
                this.A05 = parcel.readLong();
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.A04 = parcel.readLong();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.A0A = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            this.A0E = parcel.readString();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                this.A0F = parcel.readString();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    this.A06 = parcel.readLong();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        this.A0P = parcel.readBoolean();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            this.A0B = parcel.readLong();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                this.A03 = parcel.readLong();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    this.A08 = parcel.readLong();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        this.A0R = parcel.readBoolean();
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            this.A0N = parcel.readBoolean();
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                this.A0Q = parcel.readBoolean();
                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                    this.A0J = parcel.readBoolean();
                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                        this.A01 = parcel.readInt();
                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                            this.A02 = parcel.readInt();
                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                this.A0H = parcel.readString();
                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                    this.A0G = parcel.readString();
                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                        this.A0D = parcel.readString();
                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                            this.A0I = parcel.readString();
                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                this.A07 = parcel.readLong();
                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                    this.A0M = parcel.readBoolean();
                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                        this.A00 = parcel.readInt();
                                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                            this.A0C = parcel.readString();
                                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                this.A0L = parcel.readBoolean();
                                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                    this.A09 = parcel.readLong();
                                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                        this.A0K = parcel.readBoolean();
                                                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                            this.A0O = parcel.readBoolean();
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
        return 0;
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeLong(this.A05);
        parcel.writeLong(this.A04);
        parcel.writeLong(this.A0A);
        parcel.writeString(this.A0E);
        parcel.writeString(this.A0F);
        parcel.writeLong(this.A06);
        parcel.writeBoolean(this.A0P);
        parcel.writeLong(this.A0B);
        parcel.writeLong(this.A03);
        parcel.writeLong(this.A08);
        parcel.writeBoolean(this.A0R);
        parcel.writeBoolean(this.A0N);
        parcel.writeBoolean(this.A0Q);
        parcel.writeBoolean(this.A0J);
        parcel.writeInt(this.A01);
        parcel.writeInt(this.A02);
        parcel.writeString(this.A0H);
        parcel.writeString(this.A0G);
        parcel.writeString(this.A0D);
        parcel.writeString(this.A0I);
        parcel.writeLong(this.A07);
        parcel.writeBoolean(this.A0M);
        parcel.writeInt(this.A00);
        parcel.writeString(this.A0C);
        parcel.writeBoolean(this.A0L);
        parcel.writeLong(this.A09);
        parcel.writeBoolean(this.A0K);
        parcel.writeBoolean(this.A0O);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
