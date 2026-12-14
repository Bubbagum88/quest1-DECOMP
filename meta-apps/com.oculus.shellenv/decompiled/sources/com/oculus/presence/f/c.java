package com.oculus.presence.f;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
final class c implements Parcelable.Creator {
    c() {
    }

    private static b a(Parcel parcel) {
        b bVar = new b();
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (parcel.dataPosition() - dataPosition < readInt) {
                    bVar.f151a = parcel.readLong();
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        if (parcel.readInt() != 0) {
                            bVar.b = (com.oculus.presence.f.d.c) com.oculus.presence.f.d.c.e.createFromParcel(parcel);
                        } else {
                            bVar.b = null;
                        }
                        if (parcel.dataPosition() - dataPosition < readInt) {
                            bVar.c = parcel.readString();
                            if (parcel.dataPosition() - dataPosition < readInt) {
                                bVar.d = parcel.readString();
                                if (parcel.dataPosition() - dataPosition < readInt) {
                                    bVar.e = parcel.readString();
                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                        bVar.f = parcel.readString();
                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                            bVar.g = parcel.readString();
                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                boolean z = true;
                                                bVar.h = parcel.readInt() != 0;
                                                if (parcel.dataPosition() - dataPosition < readInt) {
                                                    if (parcel.readInt() == 0) {
                                                        z = false;
                                                    }
                                                    bVar.i = z;
                                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                                        if (parcel.readInt() != 0) {
                                                            bVar.j = (com.oculus.presence.f.e.a) com.oculus.presence.f.e.a.e.createFromParcel(parcel);
                                                        } else {
                                                            bVar.j = null;
                                                        }
                                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                                            bVar.k = parcel.readLong();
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
        return bVar;
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object createFromParcel(Parcel parcel) {
        return a(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return new b[i];
    }
}
