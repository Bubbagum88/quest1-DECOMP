package kotlin;

import java.util.List;

/* renamed from: X.3xb, reason: invalid class name */
/* loaded from: classes2.dex */
public class C3xb<C, T, A> implements Cloneable {
    public int A00;
    public long[] A03;
    public final C3y3<C, T, A> A04;
    public List<C> A02 = AnonymousClass001.A0m();
    public long A01 = 0;

    private void A00(int i, int i2, Object obj) {
        long j;
        int i3;
        int min;
        if (i2 < 0) {
            min = Math.min(64, this.A02.size());
            j = this.A01;
            i3 = 0;
        } else {
            j = this.A03[i2];
            i3 = (i2 + 1) << 6;
            min = Math.min(this.A02.size(), i3 + 64);
            A00(i, i2 - 1, obj);
        }
        A01(obj, i, i3, min, j);
    }

    public final synchronized void A03(C c) {
        if (c == null) {
            throw AnonymousClass001.A0M("callback cannot be null");
        }
        int lastIndexOf = this.A02.lastIndexOf(c);
        if (lastIndexOf < 0 || A02(lastIndexOf)) {
            this.A02.add(c);
        }
    }

    public final synchronized void A04(C c) {
        if (this.A00 == 0) {
            this.A02.remove(c);
        } else {
            int lastIndexOf = this.A02.lastIndexOf(c);
            if (lastIndexOf >= 0) {
                if (lastIndexOf < 64) {
                    this.A01 = (1 << lastIndexOf) | this.A01;
                } else {
                    int i = (lastIndexOf >> 6) - 1;
                    long[] jArr = this.A03;
                    if (jArr == null) {
                        jArr = new long[this.A02.size() / 64];
                    } else {
                        if (jArr.length <= i) {
                            jArr = new long[this.A02.size() / 64];
                            long[] jArr2 = this.A03;
                            System.arraycopy(jArr2, 0, jArr, 0, jArr2.length);
                        }
                        jArr[i] = (1 << (lastIndexOf % 64)) | jArr[i];
                    }
                    this.A03 = jArr;
                    jArr[i] = (1 << (lastIndexOf % 64)) | jArr[i];
                }
            }
        }
    }

    public final /* bridge */ /* synthetic */ Object clone() throws CloneNotSupportedException {
        C3xb c3xb;
        synchronized (this) {
            try {
                c3xb = (C3xb) super.clone();
                try {
                    c3xb.A01 = 0L;
                    c3xb.A03 = null;
                    c3xb.A00 = 0;
                    c3xb.A02 = AnonymousClass001.A0m();
                    int size = this.A02.size();
                    for (int i = 0; i < size; i++) {
                        if (!A02(i)) {
                            c3xb.A02.add(this.A02.get(i));
                        }
                    }
                } catch (CloneNotSupportedException e) {
                    e = e;
                    e.printStackTrace();
                    return c3xb;
                }
            } catch (CloneNotSupportedException e2) {
                e = e2;
                c3xb = null;
            }
        }
        return c3xb;
    }

    private void A01(Object obj, int i, int i2, int i3, long j) {
        long j2 = 1;
        while (i2 < i3) {
            if ((j & j2) == 0) {
                C3y3<C, T, A> c3y3 = this.A04;
                C c = this.A02.get(i2);
                if (c3y3 instanceof C16423xw) {
                    C3wx c3wx = (C3wx) c;
                    C3xa c3xa = (C3xa) obj;
                    if (i != 1 && i != 2 && i == 3) {
                        c3wx.onBound(c3xa);
                    }
                } else {
                    ((AbstractC164644i) c).onPropertyChanged((InterfaceC164744j) obj, i);
                }
            }
            j2 <<= 1;
            i2++;
        }
    }

    private boolean A02(int i) {
        int i2;
        long j;
        long j2;
        if (i < 64) {
            j2 = 1 << i;
            j = this.A01;
        } else {
            long[] jArr = this.A03;
            if (jArr == null || (i2 = (i >> 6) - 1) >= jArr.length) {
                return false;
            }
            j = jArr[i2];
            j2 = 1 << (i % 64);
        }
        return (j2 & j) != 0;
    }

    public final synchronized void A05(Object obj, int i) {
        this.A00++;
        int size = this.A02.size();
        int length = this.A03 == null ? -1 : r0.length - 1;
        A00(i, length, obj);
        A01(obj, i, (length + 2) << 6, size, 0L);
        int i2 = this.A00 - 1;
        this.A00 = i2;
        if (i2 == 0) {
            long[] jArr = this.A03;
            if (jArr != null) {
                int length2 = jArr.length;
                while (true) {
                    length2--;
                    if (length2 < 0) {
                        break;
                    }
                    long j = jArr[length2];
                    if (j != 0) {
                        int i3 = (length2 + 1) << 6;
                        long j2 = Long.MIN_VALUE;
                        for (int i4 = (i3 + 64) - 1; i4 >= i3; i4--) {
                            if ((j & j2) != 0) {
                                this.A02.remove(i4);
                            }
                            j2 >>>= 1;
                        }
                        jArr = this.A03;
                        jArr[length2] = 0;
                    }
                }
            }
            long j3 = this.A01;
            if (j3 != 0) {
                int i5 = 63;
                long j4 = Long.MIN_VALUE;
                do {
                    if ((j3 & j4) != 0) {
                        this.A02.remove(i5);
                    }
                    j4 >>>= 1;
                    i5--;
                } while (i5 >= 0);
                this.A01 = 0L;
            }
        }
    }

    public C3xb(C3y3<C, T, A> c3y3) {
        this.A04 = c3y3;
    }
}
