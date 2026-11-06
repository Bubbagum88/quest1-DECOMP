package com.meta.libraries.appmanager.aidl;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C52272fa;
import X.C52562g4;
import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.meta.libraries.appmanager.aidl.PackageExtras;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.IntConsumer;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public final class PackageExtras implements Parcelable {
    public static final Parcelable.Creator<PackageExtras> CREATOR = C52562g4.A00(36);
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public int A08;
    public int A09;
    public int A0A;
    public Q4bInfo A0H;
    public String A0I;
    public String A0J;
    public String A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public List<String> A0R;
    public List<String> A0S;
    public List<String> A0T;
    public Map<String, String> A0U;
    public int[] A0X;
    public int[] A0Y;
    public int A07 = 0;
    public long A0F = 0;
    public long A0G = 0;
    public long A0C = 0;
    public long A0E = 0;
    public long A0D = 0;
    public long A0B = 0;
    public boolean A0V = false;
    public boolean A0W = false;

    public final void A00(final Parcel parcel) {
        int iDataPosition = parcel.dataPosition();
        int i = parcel.readInt();
        try {
            if (i < 4) {
                throw new BadParcelableException("Parcelable too small");
            }
            if (parcel.dataPosition() - iDataPosition < i) {
                this.A0Q = parcel.readString();
                if (parcel.dataPosition() - iDataPosition < i) {
                    this.A07 = parcel.readInt();
                    if (parcel.dataPosition() - iDataPosition < i) {
                        this.A0F = parcel.readLong();
                        if (parcel.dataPosition() - iDataPosition < i) {
                            this.A0G = parcel.readLong();
                            if (parcel.dataPosition() - iDataPosition < i) {
                                this.A03 = parcel.readInt();
                                if (parcel.dataPosition() - iDataPosition < i) {
                                    this.A0C = parcel.readLong();
                                    if (parcel.dataPosition() - iDataPosition < i) {
                                        this.A0E = parcel.readLong();
                                        if (parcel.dataPosition() - iDataPosition < i) {
                                            this.A0D = parcel.readLong();
                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                this.A0R = parcel.createStringArrayList();
                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                    this.A0O = parcel.readString();
                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                        this.A0T = parcel.createStringArrayList();
                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                            this.A0K = parcel.readString();
                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                this.A0P = parcel.readString();
                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                    this.A0B = parcel.readLong();
                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                        this.A0M = parcel.readString();
                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                            this.A0L = parcel.readString();
                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                this.A09 = parcel.readInt();
                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                    this.A05 = parcel.readInt();
                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                        this.A06 = parcel.readInt();
                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                            this.A04 = parcel.readInt();
                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                this.A08 = parcel.readInt();
                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                    this.A0X = parcel.createIntArray();
                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                        this.A00 = parcel.readInt();
                                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                            this.A0Y = parcel.createIntArray();
                                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                this.A0A = parcel.readInt();
                                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                    this.A01 = parcel.readInt();
                                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                        this.A0V = parcel.readBoolean();
                                                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                            this.A0J = parcel.readString();
                                                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                int i2 = parcel.readInt();
                                                                                                                                this.A0U = i2 < 0 ? null : new HashMap();
                                                                                                                                IntStream.range(0, i2).forEach(new IntConsumer() { // from class: X.1Vl
                                                                                                                                    @Override // java.util.function.IntConsumer
                                                                                                                                    public final void accept(int i3) {
                                                                                                                                        PackageExtras packageExtras = this;
                                                                                                                                        Parcel parcel2 = parcel;
                                                                                                                                        packageExtras.A0U.put(parcel2.readString(), parcel2.readString());
                                                                                                                                    }
                                                                                                                                });
                                                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                    this.A02 = parcel.readInt();
                                                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                        this.A0I = parcel.readString();
                                                                                                                                        if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                            this.A0H = (Q4bInfo) parcel.readTypedObject(Q4bInfo.CREATOR);
                                                                                                                                            if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                                this.A0S = parcel.createStringArrayList();
                                                                                                                                                if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                                    this.A0W = parcel.readBoolean();
                                                                                                                                                    if (parcel.dataPosition() - iDataPosition < i) {
                                                                                                                                                        this.A0N = parcel.readString();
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
        return AnonymousClass003.A03(this.A0H);
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        int iA05 = AnonymousClass002.A05(parcel);
        parcel.writeString(this.A0Q);
        parcel.writeInt(this.A07);
        parcel.writeLong(this.A0F);
        parcel.writeLong(this.A0G);
        parcel.writeInt(this.A03);
        parcel.writeLong(this.A0C);
        parcel.writeLong(this.A0E);
        parcel.writeLong(this.A0D);
        parcel.writeStringList(this.A0R);
        parcel.writeString(this.A0O);
        parcel.writeStringList(this.A0T);
        parcel.writeString(this.A0K);
        parcel.writeString(this.A0P);
        parcel.writeLong(this.A0B);
        parcel.writeString(this.A0M);
        parcel.writeString(this.A0L);
        parcel.writeInt(this.A09);
        parcel.writeInt(this.A05);
        parcel.writeInt(this.A06);
        parcel.writeInt(this.A04);
        parcel.writeInt(this.A08);
        parcel.writeIntArray(this.A0X);
        parcel.writeInt(this.A00);
        parcel.writeIntArray(this.A0Y);
        parcel.writeInt(this.A0A);
        parcel.writeInt(this.A01);
        parcel.writeBoolean(this.A0V);
        parcel.writeString(this.A0J);
        Map<String, String> map = this.A0U;
        if (map == null) {
            parcel.writeInt(-1);
        } else {
            parcel.writeInt(map.size());
            this.A0U.forEach(new C52272fa(parcel, 5));
        }
        parcel.writeInt(this.A02);
        parcel.writeString(this.A0I);
        parcel.writeTypedObject(this.A0H, i);
        parcel.writeStringList(this.A0S);
        parcel.writeBoolean(this.A0W);
        parcel.writeString(this.A0N);
        AnonymousClass003.A0r(parcel, iA05);
    }
}
