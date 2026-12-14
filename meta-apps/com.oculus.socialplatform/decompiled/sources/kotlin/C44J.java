package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayDeque;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.44J, reason: invalid class name */
/* loaded from: classes2.dex */
public class C44J {
    public final int A00;
    public final int A01;
    public final C44K A02;
    public final List<C44P> A03;
    public final int[] A04;
    public final int[] A05;

    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(@NonNull final C44H c44h) {
        int i;
        C44I c44i = c44h instanceof C44I ? (C44I) c44h : new C44H(c44h) { // from class: X.44I
            public final C44H A04;
            public int A02 = 0;
            public int A01 = -1;
            public int A00 = -1;
            public Object A03 = null;

            public final void A00() {
                int i2 = this.A02;
                if (i2 != 0) {
                    if (i2 == 1) {
                        this.A04.A6G(this.A01, this.A00);
                    } else if (i2 != 2) {
                        this.A04.A5v(this.A01, this.A00, this.A03);
                    } else {
                        this.A04.A6q(this.A01, this.A00);
                    }
                    this.A03 = null;
                    this.A02 = 0;
                }
            }

            @Override // kotlin.C44H
            public final void A5v(int i2, int i3, Object obj) {
                int i4;
                int i5;
                int i6;
                if (this.A02 == 3 && i2 <= (i5 = (i4 = this.A01) + this.A00) && (i6 = i2 + i3) >= i4 && this.A03 == obj) {
                    int min = Math.min(i2, i4);
                    this.A01 = min;
                    this.A00 = Math.max(i5, i6) - min;
                } else {
                    A00();
                    this.A01 = i2;
                    this.A00 = i3;
                    this.A03 = obj;
                    this.A02 = 3;
                }
            }

            @Override // kotlin.C44H
            public final void A6G(int i2, int i3) {
                int i4;
                if (this.A02 == 1 && i2 >= (i4 = this.A01)) {
                    int i5 = this.A00;
                    if (i2 <= i4 + i5) {
                        this.A00 = i5 + i3;
                        this.A01 = Math.min(i2, i4);
                        return;
                    }
                }
                A00();
                this.A01 = i2;
                this.A00 = i3;
                this.A02 = 1;
            }

            @Override // kotlin.C44H
            public final void A6q(int i2, int i3) {
                int i4;
                if (this.A02 == 2 && (i4 = this.A01) >= i2 && i4 <= i2 + i3) {
                    this.A00 += i3;
                    this.A01 = i2;
                } else {
                    A00();
                    this.A01 = i2;
                    this.A00 = i3;
                    this.A02 = 2;
                }
            }

            {
                this.A04 = c44h;
            }

            @Override // kotlin.C44H
            public final void A6P(int i2, int i3) {
                A00();
                this.A04.A6P(i2, i3);
            }
        };
        int i2 = this.A01;
        ArrayDeque arrayDeque = new ArrayDeque();
        int i3 = i2;
        int i4 = this.A00;
        List<C44P> list = this.A03;
        for (int size = list.size() - 1; size >= 0; size--) {
            C44P c44p = list.get(size);
            int i5 = c44p.A01;
            int i6 = c44p.A00;
            int i7 = i5 + i6;
            int i8 = c44p.A02 + i6;
            while (true) {
                if (i3 <= i7) {
                    break;
                }
                i3--;
                int i9 = this.A05[i3];
                if ((i9 & 12) != 0) {
                    int i10 = i9 >> 4;
                    C44Q A00 = A00(arrayDeque, i10, false);
                    if (A00 != null) {
                        int i11 = (i2 - A00.A00) - 1;
                        c44i.A6P(i3, i11);
                        if ((i9 & 4) != 0) {
                            c44i.A5v(i11, 1, this.A02.getChangePayload(i3, i10));
                        }
                    } else {
                        arrayDeque.add(new C44Q(i3, (i2 - i3) - 1, true));
                    }
                } else {
                    c44i.A6q(i3, 1);
                    i2--;
                }
            }
            while (i4 > i8) {
                i4--;
                int i12 = this.A04[i4];
                if ((i12 & 12) != 0) {
                    int i13 = i12 >> 4;
                    C44Q A002 = A00(arrayDeque, i13, true);
                    if (A002 == null) {
                        arrayDeque.add(new C44Q(i4, i2 - i3, false));
                    } else {
                        c44i.A6P((i2 - A002.A00) - 1, i3);
                        if ((i12 & 4) != 0) {
                            c44i.A5v(i3, 1, this.A02.getChangePayload(i13, i4));
                        }
                    }
                } else {
                    c44i.A6G(i3, 1);
                    i2++;
                }
            }
            int i14 = c44p.A01;
            int i15 = c44p.A02;
            for (i = 0; i < c44p.A00; i++) {
                if ((this.A05[i14] & 15) == 2) {
                    c44i.A5v(i14, 1, this.A02.getChangePayload(i14, i15));
                }
                i14++;
                i15++;
            }
            i3 = c44p.A01;
            i4 = c44p.A02;
        }
        c44i.A00();
    }

    public final void A02(@NonNull C4Jy c4Jy) {
        A01(new C44R(c4Jy));
    }

    public C44J(C44K c44k, List list, int[] iArr, int[] iArr2) {
        int i;
        C44P c44p;
        this.A03 = list;
        this.A05 = iArr;
        this.A04 = iArr2;
        Arrays.fill(iArr, 0);
        Arrays.fill(iArr2, 0);
        this.A02 = c44k;
        this.A01 = c44k.getOldListSize();
        this.A00 = c44k.getNewListSize();
        List<C44P> list2 = this.A03;
        if (list2.isEmpty() || (c44p = list2.get(0)) == null || c44p.A01 != 0 || c44p.A02 != 0) {
            list2.add(0, new C44P(0, 0, 0));
        }
        list2.add(new C44P(this.A01, this.A00, 0));
        List<C44P> list3 = this.A03;
        for (C44P c44p2 : list3) {
            for (int i2 = 0; i2 < c44p2.A00; i2++) {
                int i3 = c44p2.A01 + i2;
                int i4 = c44p2.A02 + i2;
                int i5 = 2;
                if (this.A02.areContentsTheSame(i3, i4)) {
                    i5 = 1;
                }
                this.A05[i3] = (i4 << 4) | i5;
                this.A04[i4] = (i3 << 4) | i5;
            }
        }
        int i6 = 0;
        for (C44P c44p3 : list3) {
            while (true) {
                i = c44p3.A01;
                if (i6 < i) {
                    int[] iArr3 = this.A05;
                    if (iArr3[i6] == 0) {
                        int size = list3.size();
                        int i7 = 0;
                        int i8 = 0;
                        while (true) {
                            if (i7 < size) {
                                C44P c44p4 = list3.get(i7);
                                while (i8 < c44p4.A02) {
                                    int[] iArr4 = this.A04;
                                    if (iArr4[i8] == 0) {
                                        C44K c44k2 = this.A02;
                                        if (c44k2.areItemsTheSame(i6, i8)) {
                                            int i9 = c44k2.areContentsTheSame(i6, i8) ? 8 : 4;
                                            iArr3[i6] = (i8 << 4) | i9;
                                            iArr4[i8] = (i6 << 4) | i9;
                                        }
                                    }
                                    i8++;
                                }
                                i8 = c44p4.A02 + c44p4.A00;
                                i7++;
                            }
                        }
                    }
                    i6++;
                }
            }
            i6 = i + c44p3.A00;
        }
    }

    @Nullable
    public static C44Q A00(Collection<C44Q> collection, int i, boolean z) {
        C44Q c44q;
        Iterator<C44Q> it = collection.iterator();
        while (true) {
            if (!it.hasNext()) {
                c44q = null;
                break;
            }
            c44q = it.next();
            if (c44q.A01 == i && c44q.A02 == z) {
                it.remove();
                break;
            }
        }
        while (it.hasNext()) {
            C44Q next = it.next();
            int i2 = next.A00;
            int i3 = i2 + 1;
            if (z) {
                i3 = i2 - 1;
            }
            next.A00 = i3;
        }
        return c44q;
    }
}
