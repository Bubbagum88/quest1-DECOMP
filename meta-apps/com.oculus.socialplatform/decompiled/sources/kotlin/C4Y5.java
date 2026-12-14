package kotlin;

import androidx.recyclerview.widget.RecyclerView;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.4Y5, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4Y5 implements InterfaceC17304Yj {
    public final InterfaceC17414Yu A02;
    public C09N<C4YR> A01 = new C0wK(30);
    public final ArrayList<C4YR> A04 = AnonymousClass001.A0m();
    public final ArrayList<C4YR> A05 = AnonymousClass001.A0m();
    public int A00 = 0;
    public final C17394Ys A03 = new C17394Ys(this);

    public C4Y5(InterfaceC17414Yu interfaceC17414Yu) {
        this.A02 = interfaceC17414Yu;
    }

    public static void A05(C4YR c4yr, C4Y5 c4y5) {
        c4yr.A03 = null;
        c4y5.A01.A7o(c4yr);
    }

    private int A00(int i, int i2) {
        int i3;
        int i4;
        int i5;
        int i6;
        int i7;
        int i8;
        ArrayList<C4YR> arrayList = this.A05;
        for (int size = arrayList.size() - 1; size >= 0; size--) {
            C4YR c4yr = arrayList.get(size);
            int i9 = c4yr.A00;
            int i10 = c4yr.A02;
            if (i9 == 8) {
                if (i10 < c4yr.A01) {
                    i4 = c4yr.A02;
                    i5 = c4yr.A01;
                } else {
                    i4 = c4yr.A01;
                    i5 = c4yr.A02;
                }
                if (i < i4 || i > i5) {
                    if (i < c4yr.A02) {
                        if (i2 == 1) {
                            c4yr.A02++;
                            i6 = c4yr.A01 + 1;
                        } else if (i2 == 2) {
                            c4yr.A02--;
                            i6 = c4yr.A01 - 1;
                        }
                        c4yr.A01 = i6;
                    }
                } else if (i4 == c4yr.A02) {
                    if (i2 == 1) {
                        i8 = c4yr.A01 + 1;
                    } else {
                        if (i2 == 2) {
                            i8 = c4yr.A01 - 1;
                        }
                        i++;
                    }
                    c4yr.A01 = i8;
                    i++;
                } else {
                    if (i2 == 1) {
                        i7 = c4yr.A02 + 1;
                    } else {
                        if (i2 == 2) {
                            i7 = c4yr.A02 - 1;
                        }
                        i--;
                    }
                    c4yr.A02 = i7;
                    i--;
                }
            } else if (i10 > i) {
                if (i2 == 1) {
                    i3 = c4yr.A02 + 1;
                } else if (i2 == 2) {
                    i3 = c4yr.A02 - 1;
                }
                c4yr.A02 = i3;
            } else if (c4yr.A00 == 1) {
                i -= c4yr.A01;
            } else if (c4yr.A00 == 2) {
                i += c4yr.A01;
            }
        }
        for (int size2 = arrayList.size() - 1; size2 >= 0; size2--) {
            C4YR c4yr2 = arrayList.get(size2);
            int i11 = c4yr2.A00;
            int i12 = c4yr2.A01;
            if (i11 == 8) {
                if (i12 != c4yr2.A02 && c4yr2.A01 >= 0) {
                }
                arrayList.remove(size2);
                A05(c4yr2, this);
            } else {
                if (i12 > 0) {
                }
                arrayList.remove(size2);
                A05(c4yr2, this);
            }
        }
        return i;
    }

    public static final int A01(C4Y5 c4y5, int i, int i2) {
        ArrayList<C4YR> arrayList = c4y5.A05;
        int size = arrayList.size();
        while (i2 < size) {
            C4YR c4yr = arrayList.get(i2);
            int i3 = c4yr.A00;
            int i4 = c4yr.A02;
            if (i3 == 8) {
                if (i4 == i) {
                    i = c4yr.A01;
                } else {
                    if (c4yr.A02 < i) {
                        i--;
                    }
                    if (c4yr.A01 <= i) {
                        i++;
                    }
                }
            } else if (i4 > i) {
                continue;
            } else if (c4yr.A00 == 2) {
                if (i < c4yr.A02 + c4yr.A01) {
                    return -1;
                }
                i -= c4yr.A01;
            } else if (c4yr.A00 == 1) {
                i += c4yr.A01;
            }
            i2++;
        }
        return i;
    }

    private void A02(C4YR c4yr) {
        String str;
        int i;
        int i2 = c4yr.A00;
        if (i2 != 1 && i2 != 8) {
            int A00 = A00(c4yr.A02, i2);
            int i3 = c4yr.A02;
            int i4 = c4yr.A00;
            if (i4 == 2) {
                i = 0;
            } else if (i4 == 4) {
                i = 1;
            } else {
                str = AnonymousClass001.A0Y("op should be remove or update.", c4yr);
            }
            int i5 = 1;
            for (int i6 = 1; i6 < c4yr.A01; i6++) {
                int A002 = A00(c4yr.A02 + (i * i6), i4);
                i4 = c4yr.A00;
                if (i4 == 2 ? A002 != A00 : !(i4 == 4 && A002 == A00 + 1)) {
                    C4YR A5j = A5j(c4yr.A03, i4, A00, i5);
                    A04(A5j, i3);
                    A05(A5j, this);
                    i4 = c4yr.A00;
                    if (i4 == 4) {
                        i3 += i5;
                    }
                    A00 = A002;
                    i5 = 1;
                } else {
                    i5++;
                }
            }
            Object obj = c4yr.A03;
            c4yr.A03 = null;
            C09N<C4YR> c09n = this.A01;
            c09n.A7o(c4yr);
            if (i5 > 0) {
                C4YR A5j2 = A5j(obj, c4yr.A00, A00, i5);
                A04(A5j2, i3);
                A5j2.A03 = null;
                c09n.A7o(A5j2);
                return;
            }
            return;
        }
        str = "should not dispatch add or move for pre layout";
        throw AnonymousClass001.A0M(str);
    }

    private void A03(C4YR c4yr) {
        RecyclerView recyclerView;
        this.A05.add(c4yr);
        int i = c4yr.A00;
        if (i == 1) {
            InterfaceC17414Yu interfaceC17414Yu = this.A02;
            int i2 = c4yr.A02;
            int i3 = c4yr.A01;
            recyclerView = ((C4YS) interfaceC17414Yu).A00;
            recyclerView.offsetPositionRecordsForInsert(i2, i3);
        } else if (i == 2) {
            InterfaceC17414Yu interfaceC17414Yu2 = this.A02;
            int i4 = c4yr.A02;
            int i5 = c4yr.A01;
            recyclerView = ((C4YS) interfaceC17414Yu2).A00;
            recyclerView.offsetPositionRecordsForRemove(i4, i5, false);
        } else {
            if (i == 4) {
                InterfaceC17414Yu interfaceC17414Yu3 = this.A02;
                int i6 = c4yr.A02;
                int i7 = c4yr.A01;
                Object obj = c4yr.A03;
                RecyclerView recyclerView2 = ((C4YS) interfaceC17414Yu3).A00;
                recyclerView2.viewRangeUpdate(i6, i7, obj);
                recyclerView2.mItemsChanged = true;
                return;
            }
            if (i != 8) {
                throw AnonymousClass001.A0M(AnonymousClass001.A0Y("Unknown update op type for ", c4yr));
            }
            InterfaceC17414Yu interfaceC17414Yu4 = this.A02;
            int i8 = c4yr.A02;
            int i9 = c4yr.A01;
            recyclerView = ((C4YS) interfaceC17414Yu4).A00;
            recyclerView.offsetPositionRecordsForMove(i8, i9);
        }
        recyclerView.mItemsAddedOrRemoved = true;
    }

    private final void A04(C4YR c4yr, int i) {
        C4YS c4ys = (C4YS) this.A02;
        C4YS.A00(c4yr, c4ys);
        int i2 = c4yr.A00;
        if (i2 == 2) {
            int i3 = c4yr.A01;
            RecyclerView recyclerView = c4ys.A00;
            recyclerView.offsetPositionRecordsForRemove(i, i3, true);
            recyclerView.mItemsAddedOrRemoved = true;
            recyclerView.mState.A06 += i3;
            return;
        }
        if (i2 != 4) {
            throw AnonymousClass001.A0M("only remove and update ops can be dispatched in first pass");
        }
        int i4 = c4yr.A01;
        Object obj = c4yr.A03;
        RecyclerView recyclerView2 = c4ys.A00;
        recyclerView2.viewRangeUpdate(i, i4, obj);
        recyclerView2.mItemsChanged = true;
    }

    private boolean A07(int i) {
        ArrayList<C4YR> arrayList = this.A05;
        int size = arrayList.size();
        for (int i2 = 0; i2 < size; i2++) {
            C4YR c4yr = arrayList.get(i2);
            if (c4yr.A00 != 8) {
                if (c4yr.A00 == 1) {
                    int i3 = c4yr.A02;
                    int i4 = i3 + c4yr.A01;
                    while (i3 < i4) {
                        if (A01(this, i3, i2 + 1) == i) {
                            return true;
                        }
                        i3++;
                    }
                } else {
                    continue;
                }
            } else {
                if (A01(this, c4yr.A01, i2 + 1) == i) {
                    return true;
                }
            }
        }
        return false;
    }

    public final void A08() {
        ArrayList<C4YR> arrayList = this.A05;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C4YS.A00(arrayList.get(i), (C4YS) this.A02);
        }
        A06(this, arrayList);
        this.A00 = 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:146:0x01df, code lost:
    
        if (r0.mChildHelper.A02.contains(r1.itemView) != false) goto L124;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x022b, code lost:
    
        if (r0.mChildHelper.A02.contains(r1.itemView) != false) goto L140;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x00a1, code lost:
    
        if (r4.A01 != (r2 - r13)) goto L40;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0102, code lost:
    
        r14 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x012d, code lost:
    
        if (r1 > r4.A02) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:67:0x012f, code lost:
    
        r5.A01 = r1 - r4.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x0134, code lost:
    
        r11.set(r7, r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x013b, code lost:
    
        if (r5.A02 == r5.A01) goto L92;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x013d, code lost:
    
        r11.set(r6, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x016c, code lost:
    
        r11.remove(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:88:0x0169, code lost:
    
        if (r1 >= r4.A02) goto L75;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x00fe, code lost:
    
        if (r4.A01 != (r13 - r2)) goto L60;
     */
    /* JADX WARN: Removed duplicated region for block: B:110:0x0044  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:116:0x005d  */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:176:0x0240  */
    /* JADX WARN: Removed duplicated region for block: B:179:0x0246  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00d9  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00ae  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00b4 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0104 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0059 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0004 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x00c3  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x00a6 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0A() {
        /*
            Method dump skipped, instructions count: 646
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4Y5.A0A():void");
    }

    @Override // kotlin.InterfaceC17304Yj
    public final C4YR A5j(Object obj, int i, int i2, int i3) {
        C4YR A18 = this.A01.A18();
        if (A18 == null) {
            return new C4YR(obj, i, i2, i3);
        }
        A18.A00 = i;
        A18.A02 = i2;
        A18.A01 = i3;
        A18.A03 = obj;
        return A18;
    }

    public static final void A06(C4Y5 c4y5, List list) {
        int size = list.size();
        for (int i = 0; i < size; i++) {
            A05((C4YR) list.get(i), c4y5);
        }
        list.clear();
    }

    public final void A09() {
        RecyclerView recyclerView;
        A08();
        ArrayList<C4YR> arrayList = this.A04;
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            C4YR c4yr = arrayList.get(i);
            int i2 = c4yr.A00;
            if (i2 != 1) {
                if (i2 == 2) {
                    C4YS c4ys = (C4YS) this.A02;
                    C4YS.A00(c4yr, c4ys);
                    int i3 = c4yr.A02;
                    int i4 = c4yr.A01;
                    RecyclerView recyclerView2 = c4ys.A00;
                    recyclerView2.offsetPositionRecordsForRemove(i3, i4, true);
                    recyclerView2.mItemsAddedOrRemoved = true;
                    recyclerView2.mState.A06 += i4;
                } else if (i2 == 4) {
                    C4YS c4ys2 = (C4YS) this.A02;
                    C4YS.A00(c4yr, c4ys2);
                    int i5 = c4yr.A02;
                    int i6 = c4yr.A01;
                    Object obj = c4yr.A03;
                    RecyclerView recyclerView3 = c4ys2.A00;
                    recyclerView3.viewRangeUpdate(i5, i6, obj);
                    recyclerView3.mItemsChanged = true;
                } else if (i2 == 8) {
                    C4YS c4ys3 = (C4YS) this.A02;
                    C4YS.A00(c4yr, c4ys3);
                    int i7 = c4yr.A02;
                    int i8 = c4yr.A01;
                    recyclerView = c4ys3.A00;
                    recyclerView.offsetPositionRecordsForMove(i7, i8);
                }
            } else {
                C4YS c4ys4 = (C4YS) this.A02;
                C4YS.A00(c4yr, c4ys4);
                int i9 = c4yr.A02;
                int i10 = c4yr.A01;
                recyclerView = c4ys4.A00;
                recyclerView.offsetPositionRecordsForInsert(i9, i10);
            }
            recyclerView.mItemsAddedOrRemoved = true;
        }
        A06(this, arrayList);
        this.A00 = 0;
    }
}
