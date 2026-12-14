package com.oculus.presence.f.a;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;
import com.oculus.presence.f.c.o;

/* loaded from: classes.dex */
final class b implements Parcelable.Creator {
    b() {
    }

    private static a a(Parcel parcel) {
        a aVar = new a();
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (parcel.dataPosition() - dataPosition < readInt) {
                    aVar.f145a = parcel.readLong();
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        aVar.b = parcel.readString();
                        if (parcel.dataPosition() - dataPosition < readInt) {
                            aVar.c = (com.oculus.presence.f.b[]) parcel.createTypedArray(com.oculus.presence.f.b.l);
                            if (parcel.dataPosition() - dataPosition < readInt) {
                                if (parcel.readInt() != 0) {
                                    aVar.d = (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel);
                                } else {
                                    aVar.d = null;
                                }
                                if (parcel.dataPosition() - dataPosition < readInt) {
                                    aVar.e = parcel.createStringArray();
                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                        aVar.f = (o[]) parcel.createTypedArray(o.g);
                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                            aVar.g = parcel.readString();
                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                aVar.h = parcel.readInt();
                                                if (parcel.dataPosition() - dataPosition < readInt) {
                                                    aVar.i = parcel.readInt();
                                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                                        aVar.j = parcel.readString();
                                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                                            aVar.k = parcel.readString();
                                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                                aVar.l = parcel.readString();
                                                                if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                                }
                                                            } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                                            }
                                                        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                                        }
                                                    } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                                    }
                                                } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                                }
                                            } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                                throw new BadParcelableException("Overflow in the size of parcelable");
                                            }
                                        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                            throw new BadParcelableException("Overflow in the size of parcelable");
                                        }
                                    } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                        throw new BadParcelableException("Overflow in the size of parcelable");
                                    }
                                } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                    throw new BadParcelableException("Overflow in the size of parcelable");
                                }
                            } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                                throw new BadParcelableException("Overflow in the size of parcelable");
                            }
                        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                            throw new BadParcelableException("Overflow in the size of parcelable");
                        }
                    } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                        throw new BadParcelableException("Overflow in the size of parcelable");
                    }
                } else if (dataPosition > Integer.MAX_VALUE - readInt) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
            } catch (Throwable th) {
                if (dataPosition > Integer.MAX_VALUE - readInt) {
                    throw new BadParcelableException("Overflow in the size of parcelable");
                }
                parcel.setDataPosition(dataPosition + readInt);
                throw th;
            }
        } else if (dataPosition > Integer.MAX_VALUE - readInt) {
            throw new BadParcelableException("Overflow in the size of parcelable");
        }
        parcel.setDataPosition(dataPosition + readInt);
        return aVar;
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object createFromParcel(Parcel parcel) {
        return a(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return new a[i];
    }
}
