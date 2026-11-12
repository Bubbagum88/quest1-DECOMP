package X;

import android.net.Uri;
import java.util.NavigableSet;

/* renamed from: X.0Bo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02660Bo implements InterfaceC013506a {
    public final C02510Az A00;

    public C02660Bo(C02510Az c02510Az) {
        this.A00 = c02510Az;
    }

    @Override // X.InterfaceC013506a
    public final long A6H(String str, long j, long j2) {
        long jMin;
        C0IX c0ixFloor;
        long jA00;
        long j3 = j2;
        C0B2 c0b2A03 = this.A00.A03();
        if (c0b2A03 != null) {
            C0B1 c0b1 = c0b2A03.A00;
            if (c0b1 instanceof C0IN) {
                C0IN c0in = (C0IN) c0b1;
                if (!c0in.A02 || c0in.A0I) {
                    if (j < 0 || j2 == 0 || j2 < -1) {
                        return 0L;
                    }
                    if (j2 == -1) {
                        j3 = Long.MAX_VALUE;
                    }
                    long j4 = j3;
                    synchronized (c0b1) {
                        if (j3 == -1) {
                            j4 = Long.MAX_VALUE;
                        }
                        C0IP c0ipA00 = C0B1.A00(c0in, str);
                        jA00 = c0ipA00 != null ? c0ipA00.A00(j, j4) : -j4;
                    }
                    if (jA00 > 0) {
                        return Math.min(j3, jA00);
                    }
                    return 0L;
                }
            } else {
                C0IM c0im = (C0IM) c0b1;
                if (!c0im.A03 || c0im.A0N) {
                    synchronized (c0b1) {
                        jMin = 0;
                        if (j >= 0 && j2 != 0 && j2 >= -1) {
                            if (j2 == -1) {
                                j3 = Long.MAX_VALUE;
                            }
                            NavigableSet<C0IX> navigableSet = ((C0B1) c0im).A01.get(str);
                            if (navigableSet != null && (c0ixFloor = navigableSet.floor(C0IR.A02(str, j))) != null) {
                                long j5 = c0ixFloor.A03;
                                long j6 = c0ixFloor.A04;
                                long jMax = j5 <= Long.MAX_VALUE - j6 ? j6 + j5 : Long.MAX_VALUE;
                                if (jMax > j) {
                                    long j7 = j3 <= Long.MAX_VALUE - j ? j + j3 : Long.MAX_VALUE;
                                    if (jMax < j7) {
                                        for (C0IX c0ix : navigableSet.tailSet(c0ixFloor, false)) {
                                            long j8 = c0ix.A04;
                                            if (j8 > jMax) {
                                                break;
                                            }
                                            long j9 = c0ix.A03;
                                            jMax = Math.max(jMax, j9 <= Long.MAX_VALUE - j8 ? j8 + j9 : Long.MAX_VALUE);
                                            if (jMax >= j7) {
                                                break;
                                            }
                                        }
                                    }
                                    jMin = Math.min(j3, jMax - j);
                                }
                            }
                        }
                    }
                    return jMin;
                }
            }
        }
        return -1L;
    }

    @Override // X.InterfaceC013506a
    public final boolean ABU(Uri uri, String str, String str2, long j, long j2) {
        C0B2 c0b2A03 = this.A00.A03();
        if (c0b2A03 != null) {
            return c0b2A03.ABV(str, j, j2);
        }
        return false;
    }

    @Override // X.InterfaceC013506a
    public final void AMG(String str, String str2) {
    }
}
