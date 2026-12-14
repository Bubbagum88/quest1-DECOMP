package com.oculus.presence.f.c;

import android.os.BadParcelableException;
import android.os.Parcel;
import android.os.Parcelable;

/* loaded from: classes.dex */
final class h implements Parcelable.Creator {
    h() {
    }

    private static g a(Parcel parcel) {
        g gVar = new g();
        int dataPosition = parcel.dataPosition();
        int readInt = parcel.readInt();
        if (readInt >= 0) {
            try {
                if (parcel.dataPosition() - dataPosition < readInt) {
                    gVar.f158a = parcel.readLong();
                    if (parcel.dataPosition() - dataPosition < readInt) {
                        gVar.b = parcel.readString();
                        if (parcel.dataPosition() - dataPosition < readInt) {
                            if (parcel.readInt() != 0) {
                                gVar.c = (com.oculus.presence.f.b.a) com.oculus.presence.f.b.a.b.createFromParcel(parcel);
                            } else {
                                gVar.c = null;
                            }
                            if (parcel.dataPosition() - dataPosition < readInt) {
                                boolean z = true;
                                gVar.d = parcel.readInt() != 0;
                                if (parcel.dataPosition() - dataPosition < readInt) {
                                    gVar.e = parcel.readInt();
                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                        gVar.f = parcel.readInt();
                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                            if (parcel.readInt() == 0) {
                                                z = false;
                                            }
                                            gVar.g = z;
                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                gVar.h = parcel.readInt();
                                                if (parcel.dataPosition() - dataPosition < readInt) {
                                                    if (parcel.readInt() != 0) {
                                                        gVar.i = (com.oculus.presence.f.b) com.oculus.presence.f.b.l.createFromParcel(parcel);
                                                    } else {
                                                        gVar.i = null;
                                                    }
                                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                                        gVar.j = (m[]) parcel.createTypedArray(m.c);
                                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                                            gVar.k = (k[]) parcel.createTypedArray(k.c);
                                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                                gVar.l = (com.oculus.presence.f.b[]) parcel.createTypedArray(com.oculus.presence.f.b.l);
                                                                if (parcel.dataPosition() - dataPosition < readInt) {
                                                                    gVar.m = (com.oculus.presence.f.b[]) parcel.createTypedArray(com.oculus.presence.f.b.l);
                                                                    if (parcel.dataPosition() - dataPosition < readInt) {
                                                                        if (parcel.readInt() != 0) {
                                                                            gVar.n = (e) e.g.createFromParcel(parcel);
                                                                        } else {
                                                                            gVar.n = null;
                                                                        }
                                                                        if (parcel.dataPosition() - dataPosition < readInt) {
                                                                            gVar.o = parcel.readInt();
                                                                            if (parcel.dataPosition() - dataPosition < readInt) {
                                                                                gVar.p = parcel.readFloat();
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
        return gVar;
    }

    @Override // android.os.Parcelable.Creator
    public final /* synthetic */ Object createFromParcel(Parcel parcel) {
        return a(parcel);
    }

    @Override // android.os.Parcelable.Creator
    public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
        return new g[i];
    }
}
