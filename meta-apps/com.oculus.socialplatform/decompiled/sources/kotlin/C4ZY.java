package kotlin;

import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.google.android.flexbox.FlexItem;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.4ZY, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4ZY {

    @Nullable
    public int[] A00;

    @Nullable
    public long[] A01;

    @Nullable
    public long[] A02;
    public boolean[] A03;
    public final InterfaceC17484Zb A04;

    public static int A00(View view, InterfaceC17484Zb interfaceC17484Zb, int i, int i2, int i3) {
        return Math.max(i3, i + i2 + interfaceC17484Zb.A39(view));
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x009b A[ORIG_RETURN, RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0H(int r12, int r13, int r14) {
        /*
            r11 = this;
            r4 = r11
            X.4Zb r1 = r11.A04
            int r3 = r1.getFlexItemCount()
            boolean[] r2 = r11.A03
            if (r2 != 0) goto L39
            r0 = 10
            if (r3 >= r0) goto L11
            r3 = 10
        L11:
            boolean[] r0 = new boolean[r3]
            r11.A03 = r0
        L15:
            int r0 = r1.getFlexItemCount()
            if (r14 >= r0) goto L9b
            int r3 = r1.getFlexDirection()
            r2 = 1073741824(0x40000000, float:2.0)
            r6 = r12
            r7 = r13
            if (r3 == 0) goto L5e
            r0 = 1
            if (r3 == r0) goto L5e
            r0 = 2
            if (r3 == r0) goto L47
            r0 = 3
            if (r3 == r0) goto L47
            java.lang.String r0 = "Invalid flex direction: "
            java.lang.String r0 = kotlin.C03K.A03(r0, r3)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
            throw r0
        L39:
            int r0 = r2.length
            if (r0 >= r3) goto L42
            int r0 = r0 << 1
            if (r0 < r3) goto L11
            r3 = r0
            goto L11
        L42:
            r0 = 0
            java.util.Arrays.fill(r2, r0)
            goto L15
        L47:
            int r0 = android.view.View.MeasureSpec.getMode(r13)
            int r8 = android.view.View.MeasureSpec.getSize(r13)
            if (r0 == r2) goto L55
            int r8 = r1.getLargestMainSize()
        L55:
            int r9 = r1.getPaddingTop()
            int r0 = r1.getPaddingBottom()
            goto L74
        L5e:
            int r0 = android.view.View.MeasureSpec.getMode(r12)
            int r8 = android.view.View.MeasureSpec.getSize(r12)
            if (r0 == r2) goto L6c
            int r8 = r1.getLargestMainSize()
        L6c:
            int r9 = r1.getPaddingLeft()
            int r0 = r1.getPaddingRight()
        L74:
            int r9 = r9 + r0
            r3 = 0
            int[] r0 = r11.A00
            if (r0 == 0) goto L7c
            r3 = r0[r14]
        L7c:
            java.util.List r2 = r1.getFlexLinesInternal()
            int r1 = r2.size()
        L84:
            if (r3 >= r1) goto L9b
            java.lang.Object r5 = r2.get(r3)
            X.4Za r5 = (kotlin.C17474Za) r5
            int r0 = r5.A0C
            r10 = 0
            if (r0 >= r8) goto L97
            r4.A0B(r5, r6, r7, r8, r9, r10)
        L94:
            int r3 = r3 + 1
            goto L84
        L97:
            r4.A0C(r5, r6, r7, r8, r9, r10)
            goto L94
        L9b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ZY.A0H(int, int, int):void");
    }

    private int A04(FlexItem flexItem, int i, int i2) {
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        int A03 = A03(interfaceC17484Zb, flexItem, interfaceC17484Zb.getPaddingTop() + interfaceC17484Zb.getPaddingBottom(), i2, i);
        int size = View.MeasureSpec.getSize(A03);
        int A3m = flexItem.A3m();
        return (size > A3m || size < (A3m = flexItem.A3r())) ? View.MeasureSpec.makeMeasureSpec(A3m, View.MeasureSpec.getMode(A03)) : A03;
    }

    private int A05(FlexItem flexItem, int i, int i2) {
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        int A02 = A02(interfaceC17484Zb, flexItem, interfaceC17484Zb.getPaddingLeft() + interfaceC17484Zb.getPaddingRight(), i2, i);
        int size = View.MeasureSpec.getSize(A02);
        int A3n = flexItem.A3n();
        return (size > A3n || size < (A3n = flexItem.A3s())) ? View.MeasureSpec.makeMeasureSpec(A3n, View.MeasureSpec.getMode(A02)) : A02;
    }

    @NonNull
    public static List A06(C4ZY c4zy, int i) {
        ArrayList arrayList = new ArrayList(i);
        for (int i2 = 0; i2 < i; i2++) {
            FlexItem flexItem = (FlexItem) c4zy.A04.A3Q(i2).getLayoutParams();
            C17494Zd c17494Zd = new C17494Zd();
            c17494Zd.A01 = flexItem.getOrder();
            c17494Zd.A00 = i2;
            arrayList.add(c17494Zd);
        }
        return arrayList;
    }

    private void A0A(View view, int i, int i2, int i3) {
        long[] jArr = this.A01;
        if (jArr != null) {
            jArr[i] = (i2 & 4294967295L) | (i3 << 32);
        }
        long[] jArr2 = this.A02;
        if (jArr2 != null) {
            jArr2[i] = (view.getMeasuredWidth() & 4294967295L) | (view.getMeasuredHeight() << 32);
        }
    }

    public final void A0D(int i) {
        long[] copyOf;
        long[] jArr = this.A01;
        if (jArr == null) {
            if (i < 10) {
                i = 10;
            }
            copyOf = new long[i];
        } else {
            int length = jArr.length;
            if (length >= i) {
                return;
            }
            int i2 = length << 1;
            if (i2 >= i) {
                i = i2;
            }
            copyOf = Arrays.copyOf(jArr, i);
        }
        this.A01 = copyOf;
    }

    public final void A0E(int i) {
        long[] copyOf;
        long[] jArr = this.A02;
        if (jArr == null) {
            if (i < 10) {
                i = 10;
            }
            copyOf = new long[i];
        } else {
            int length = jArr.length;
            if (length >= i) {
                return;
            }
            int i2 = length << 1;
            if (i2 >= i) {
                i = i2;
            }
            copyOf = Arrays.copyOf(jArr, i);
        }
        this.A02 = copyOf;
    }

    public final void A0F(int i) {
        int[] copyOf;
        int[] iArr = this.A00;
        if (iArr == null) {
            if (i < 10) {
                i = 10;
            }
            copyOf = new int[i];
        } else {
            int length = iArr.length;
            if (length >= i) {
                return;
            }
            int i2 = length << 1;
            if (i2 >= i) {
                i = i2;
            }
            copyOf = Arrays.copyOf(iArr, i);
        }
        this.A00 = copyOf;
    }

    public final void A0G(int i) {
        View A49;
        int A2r;
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        if (i < interfaceC17484Zb.getFlexItemCount()) {
            int flexDirection = interfaceC17484Zb.getFlexDirection();
            if (interfaceC17484Zb.getAlignItems() != 4) {
                for (C17474Za c17474Za : interfaceC17484Zb.getFlexLinesInternal()) {
                    Iterator<Integer> it = c17474Za.A05.iterator();
                    while (it.hasNext()) {
                        int intValue = it.next().intValue();
                        View A492 = interfaceC17484Zb.A49(intValue);
                        if (flexDirection == 0 || flexDirection == 1) {
                            A09(A492, c17474Za.A07, intValue);
                        } else if (flexDirection == 2 || flexDirection == 3) {
                            A08(A492, c17474Za.A07, intValue);
                        }
                    }
                }
                return;
            }
            int[] iArr = this.A00;
            List<C17474Za> flexLinesInternal = interfaceC17484Zb.getFlexLinesInternal();
            int size = flexLinesInternal.size();
            for (int i2 = iArr != null ? iArr[i] : 0; i2 < size; i2++) {
                C17474Za c17474Za2 = flexLinesInternal.get(i2);
                int i3 = c17474Za2.A0A;
                for (int i4 = 0; i4 < i3; i4++) {
                    int i5 = c17474Za2.A08 + i4;
                    if (i4 < interfaceC17484Zb.getFlexItemCount() && (A49 = interfaceC17484Zb.A49(i5)) != null && A49.getVisibility() != 8 && ((A2r = ((FlexItem) A49.getLayoutParams()).A2r()) == -1 || A2r == 4)) {
                        if (flexDirection == 0 || flexDirection == 1) {
                            A09(A49, c17474Za2.A07, i5);
                        } else if (flexDirection == 2 || flexDirection == 3) {
                            A08(A49, c17474Za2.A07, i5);
                        }
                    }
                }
            }
            return;
            throw AnonymousClass001.A0M(C03K.A03("Invalid flex direction: ", flexDirection));
        }
    }

    public final void A0L(List<C17474Za> list, int i) {
        int i2 = this.A00[i];
        if (i2 == -1) {
            i2 = 0;
        }
        int size = list.size();
        while (true) {
            size--;
            if (size < i2) {
                break;
            } else {
                list.remove(size);
            }
        }
        int[] iArr = this.A00;
        int length = iArr.length - 1;
        if (i > length) {
            Arrays.fill(iArr, -1);
        } else {
            Arrays.fill(iArr, i, length, -1);
        }
        long[] jArr = this.A01;
        int length2 = jArr.length - 1;
        if (i > length2) {
            Arrays.fill(jArr, 0L);
        } else {
            Arrays.fill(jArr, i, length2, 0L);
        }
    }

    public C4ZY(InterfaceC17484Zb interfaceC17484Zb) {
        this.A04 = interfaceC17484Zb;
    }

    public static int A01(View view, C4ZY c4zy, int i) {
        int measuredHeight = view.getMeasuredHeight();
        long[] jArr = c4zy.A02;
        return jArr != null ? (int) (jArr[i] >> 32) : measuredHeight;
    }

    public static int A02(InterfaceC17484Zb interfaceC17484Zb, FlexItem flexItem, int i, int i2, int i3) {
        return interfaceC17484Zb.A32(i3, i + flexItem.A3j() + flexItem.A3k() + i2, flexItem.getWidth());
    }

    public static int A03(InterfaceC17484Zb interfaceC17484Zb, FlexItem flexItem, int i, int i2, int i3) {
        return interfaceC17484Zb.A30(i3, i + flexItem.A3l() + flexItem.A3i() + i2, flexItem.getHeight());
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0019, code lost:
    
        if (r3 > r0) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A07(android.view.View r6, int r7) {
        /*
            r5 = this;
            android.view.ViewGroup$LayoutParams r4 = r6.getLayoutParams()
            com.google.android.flexbox.FlexItem r4 = (com.google.android.flexbox.FlexItem) r4
            int r3 = r6.getMeasuredWidth()
            int r2 = r6.getMeasuredHeight()
            int r0 = r4.A3s()
            if (r3 < r0) goto L1b
            int r0 = r4.A3n()
            r1 = 0
            if (r3 <= r0) goto L1d
        L1b:
            r3 = r0
            r1 = 1
        L1d:
            int r0 = r4.A3r()
            if (r2 < r0) goto L41
            int r0 = r4.A3m()
            if (r2 > r0) goto L41
            if (r1 == 0) goto L40
        L2b:
            r0 = 1073741824(0x40000000, float:2.0)
            int r1 = android.view.View.MeasureSpec.makeMeasureSpec(r3, r0)
            int r0 = android.view.View.MeasureSpec.makeMeasureSpec(r2, r0)
            r6.measure(r1, r0)
            r5.A0A(r6, r7, r1, r0)
            X.4Zb r0 = r5.A04
            r0.A9o(r7, r6)
        L40:
            return
        L41:
            r2 = r0
            goto L2b
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ZY.A07(android.view.View, int):void");
    }

    private void A08(View view, int i, int i2) {
        FlexItem flexItem = (FlexItem) view.getLayoutParams();
        int A3j = (i - flexItem.A3j()) - flexItem.A3k();
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        int min = Math.min(Math.max(A3j - interfaceC17484Zb.A39(view), flexItem.A3s()), flexItem.A3n());
        long[] jArr = this.A02;
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(jArr != null ? (int) (jArr[i2] >> 32) : view.getMeasuredHeight(), 1073741824);
        int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(min, 1073741824);
        view.measure(makeMeasureSpec2, makeMeasureSpec);
        A0A(view, i2, makeMeasureSpec2, makeMeasureSpec);
        interfaceC17484Zb.A9o(i2, view);
    }

    private void A09(View view, int i, int i2) {
        FlexItem flexItem = (FlexItem) view.getLayoutParams();
        int A3l = (i - flexItem.A3l()) - flexItem.A3i();
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        int min = Math.min(Math.max(A3l - interfaceC17484Zb.A39(view), flexItem.A3r()), flexItem.A3m());
        long[] jArr = this.A02;
        int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(jArr != null ? (int) jArr[i2] : view.getMeasuredWidth(), 1073741824);
        int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(min, 1073741824);
        view.measure(makeMeasureSpec, makeMeasureSpec2);
        A0A(view, i2, makeMeasureSpec, makeMeasureSpec2);
        interfaceC17484Zb.A9o(i2, view);
    }

    public final void A0J(View view, C17474Za c17474Za, int i, int i2, int i3, int i4, boolean z) {
        int A3k;
        int A3j;
        int i5;
        FlexItem flexItem = (FlexItem) view.getLayoutParams();
        int alignItems = this.A04.getAlignItems();
        int A2r = flexItem.A2r();
        if (A2r != -1) {
            alignItems = A2r;
        }
        int i6 = c17474Za.A07;
        if (alignItems != 0) {
            if (alignItems == 1) {
                if (z) {
                    A3k = (i - i6) + view.getMeasuredWidth() + flexItem.A3j();
                    i3 = (i3 - i6) + view.getMeasuredWidth();
                    A3j = flexItem.A3j();
                    i5 = i3 + A3j;
                    view.layout(A3k, i2, i5, i4);
                }
                A3k = ((i + i6) - view.getMeasuredWidth()) - flexItem.A3k();
                i3 = (i3 + i6) - view.getMeasuredWidth();
                A3j = flexItem.A3k();
                i5 = i3 - A3j;
                view.layout(A3k, i2, i5, i4);
            }
            if (alignItems == 2) {
                ViewGroup.MarginLayoutParams marginLayoutParams = (ViewGroup.MarginLayoutParams) view.getLayoutParams();
                A3j = (((i6 - view.getMeasuredWidth()) + marginLayoutParams.getMarginStart()) - marginLayoutParams.getMarginEnd()) / 2;
                A3k = i - A3j;
                if (!z) {
                    A3k = i + A3j;
                    i5 = i3 + A3j;
                    view.layout(A3k, i2, i5, i4);
                }
                i5 = i3 - A3j;
                view.layout(A3k, i2, i5, i4);
            }
            if (alignItems != 3 && alignItems != 4) {
                return;
            }
        }
        if (z) {
            A3k = i - flexItem.A3k();
            A3j = flexItem.A3k();
            i5 = i3 - A3j;
            view.layout(A3k, i2, i5, i4);
        }
        A3k = i + flexItem.A3j();
        A3j = flexItem.A3j();
        i5 = i3 + A3j;
        view.layout(A3k, i2, i5, i4);
    }

    private void A0B(C17474Za c17474Za, int i, int i2, int i3, int i4, boolean z) {
        int i5;
        int i6;
        int A3j;
        int A3k;
        double d;
        double d2;
        float f = c17474Za.A00;
        if (f <= Utils.MEMORY_PRESSURE_0 || i3 < (i5 = c17474Za.A0C)) {
            return;
        }
        float f2 = (i3 - i5) / f;
        c17474Za.A0C = i4 + c17474Za.A02;
        if (!z) {
            c17474Za.A07 = Integer.MIN_VALUE;
        }
        boolean z2 = false;
        int i7 = 0;
        float f3 = Utils.MEMORY_PRESSURE_0;
        for (int i8 = 0; i8 < c17474Za.A0A; i8++) {
            int i9 = c17474Za.A08 + i8;
            InterfaceC17484Zb interfaceC17484Zb = this.A04;
            View A49 = interfaceC17484Zb.A49(i9);
            if (A49 != null && A49.getVisibility() != 8) {
                FlexItem flexItem = (FlexItem) A49.getLayoutParams();
                int flexDirection = interfaceC17484Zb.getFlexDirection();
                if (flexDirection != 0 && flexDirection != 1) {
                    int A01 = A01(A49, this, i9);
                    int measuredWidth = A49.getMeasuredWidth();
                    long[] jArr = this.A02;
                    if (jArr != null) {
                        measuredWidth = (int) jArr[i9];
                    }
                    boolean[] zArr = this.A03;
                    if (!zArr[i9]) {
                        float A3P = flexItem.A3P();
                        if (A3P > Utils.MEMORY_PRESSURE_0) {
                            float f4 = A01 + (A3P * f2);
                            if (i8 == c17474Za.A0A - 1) {
                                f4 += f3;
                                f3 = Utils.MEMORY_PRESSURE_0;
                            }
                            int round = Math.round(f4);
                            int A3m = flexItem.A3m();
                            if (round > A3m) {
                                round = A3m;
                                zArr[i9] = true;
                                c17474Za.A00 -= A3P;
                                z2 = true;
                            } else {
                                f3 += f4 - round;
                                double d3 = f3;
                                if (d3 > 1.0d) {
                                    round++;
                                    d2 = d3 - 1.0d;
                                } else if (d3 < -1.0d) {
                                    round--;
                                    d2 = d3 + 1.0d;
                                }
                                f3 = (float) d2;
                            }
                            int A05 = A05(flexItem, i, c17474Za.A0E);
                            int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(round, 1073741824);
                            A49.measure(A05, makeMeasureSpec);
                            measuredWidth = A49.getMeasuredWidth();
                            A01 = A49.getMeasuredHeight();
                            A0A(A49, i9, A05, makeMeasureSpec);
                            interfaceC17484Zb.A9o(i9, A49);
                        }
                    }
                    i7 = A00(A49, interfaceC17484Zb, measuredWidth + flexItem.A3j(), flexItem.A3k(), i7);
                    i6 = c17474Za.A0C;
                    A3j = A01 + flexItem.A3l();
                    A3k = flexItem.A3i();
                } else {
                    int measuredWidth2 = A49.getMeasuredWidth();
                    long[] jArr2 = this.A02;
                    if (jArr2 != null) {
                        measuredWidth2 = (int) jArr2[i9];
                    }
                    int A012 = A01(A49, this, i9);
                    boolean[] zArr2 = this.A03;
                    if (!zArr2[i9]) {
                        float A3P2 = flexItem.A3P();
                        if (A3P2 > Utils.MEMORY_PRESSURE_0) {
                            float f5 = measuredWidth2 + (A3P2 * f2);
                            if (i8 == c17474Za.A0A - 1) {
                                f5 += f3;
                                f3 = Utils.MEMORY_PRESSURE_0;
                            }
                            int round2 = Math.round(f5);
                            int A3n = flexItem.A3n();
                            if (round2 > A3n) {
                                round2 = A3n;
                                zArr2[i9] = true;
                                c17474Za.A00 -= A3P2;
                                z2 = true;
                            } else {
                                f3 += f5 - round2;
                                double d4 = f3;
                                if (d4 > 1.0d) {
                                    round2++;
                                    d = d4 - 1.0d;
                                } else if (d4 < -1.0d) {
                                    round2--;
                                    d = d4 + 1.0d;
                                }
                                f3 = (float) d;
                            }
                            int A04 = A04(flexItem, i2, c17474Za.A0E);
                            int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(round2, 1073741824);
                            A49.measure(makeMeasureSpec2, A04);
                            measuredWidth2 = A49.getMeasuredWidth();
                            A012 = A49.getMeasuredHeight();
                            A0A(A49, i9, makeMeasureSpec2, A04);
                            interfaceC17484Zb.A9o(i9, A49);
                        }
                    }
                    i7 = A00(A49, interfaceC17484Zb, A012 + flexItem.A3l(), flexItem.A3i(), i7);
                    i6 = c17474Za.A0C;
                    A3j = measuredWidth2 + flexItem.A3j();
                    A3k = flexItem.A3k();
                }
                c17474Za.A0C = i6 + A3j + A3k;
                c17474Za.A07 = Math.max(c17474Za.A07, i7);
            }
        }
        if (!z2 || i5 == c17474Za.A0C) {
            return;
        }
        A0B(c17474Za, i, i2, i3, i4, true);
    }

    private void A0C(C17474Za c17474Za, int i, int i2, int i3, int i4, boolean z) {
        int i5;
        int A3j;
        int A3k;
        int i6 = c17474Za.A0C;
        float f = c17474Za.A01;
        if (f <= Utils.MEMORY_PRESSURE_0 || i3 > i6) {
            return;
        }
        float f2 = (i6 - i3) / f;
        c17474Za.A0C = i4 + c17474Za.A02;
        if (!z) {
            c17474Za.A07 = Integer.MIN_VALUE;
        }
        boolean z2 = false;
        int i7 = 0;
        float f3 = Utils.MEMORY_PRESSURE_0;
        for (int i8 = 0; i8 < c17474Za.A0A; i8++) {
            int i9 = c17474Za.A08 + i8;
            InterfaceC17484Zb interfaceC17484Zb = this.A04;
            View A49 = interfaceC17484Zb.A49(i9);
            if (A49 != null && A49.getVisibility() != 8) {
                FlexItem flexItem = (FlexItem) A49.getLayoutParams();
                int flexDirection = interfaceC17484Zb.getFlexDirection();
                if (flexDirection != 0 && flexDirection != 1) {
                    int A01 = A01(A49, this, i9);
                    int measuredWidth = A49.getMeasuredWidth();
                    long[] jArr = this.A02;
                    if (jArr != null) {
                        measuredWidth = (int) jArr[i9];
                    }
                    boolean[] zArr = this.A03;
                    if (!zArr[i9]) {
                        float A3R = flexItem.A3R();
                        if (A3R > Utils.MEMORY_PRESSURE_0) {
                            float f4 = A01 - (A3R * f2);
                            if (i8 == c17474Za.A0A - 1) {
                                f4 += f3;
                                f3 = Utils.MEMORY_PRESSURE_0;
                            }
                            int round = Math.round(f4);
                            int A3r = flexItem.A3r();
                            if (round < A3r) {
                                round = A3r;
                                zArr[i9] = true;
                                c17474Za.A01 -= A3R;
                                z2 = true;
                            } else {
                                f3 += f4 - round;
                                double d = f3;
                                if (d > 1.0d) {
                                    round++;
                                    f3 -= 1.0f;
                                } else if (d < -1.0d) {
                                    round--;
                                    f3 += 1.0f;
                                }
                            }
                            int A05 = A05(flexItem, i, c17474Za.A0E);
                            int makeMeasureSpec = View.MeasureSpec.makeMeasureSpec(round, 1073741824);
                            A49.measure(A05, makeMeasureSpec);
                            measuredWidth = A49.getMeasuredWidth();
                            A01 = A49.getMeasuredHeight();
                            A0A(A49, i9, A05, makeMeasureSpec);
                            interfaceC17484Zb.A9o(i9, A49);
                        }
                    }
                    i7 = A00(A49, interfaceC17484Zb, measuredWidth + flexItem.A3j(), flexItem.A3k(), i7);
                    i5 = c17474Za.A0C;
                    A3j = A01 + flexItem.A3l();
                    A3k = flexItem.A3i();
                } else {
                    int measuredWidth2 = A49.getMeasuredWidth();
                    long[] jArr2 = this.A02;
                    if (jArr2 != null) {
                        measuredWidth2 = (int) jArr2[i9];
                    }
                    int A012 = A01(A49, this, i9);
                    boolean[] zArr2 = this.A03;
                    if (!zArr2[i9]) {
                        float A3R2 = flexItem.A3R();
                        if (A3R2 > Utils.MEMORY_PRESSURE_0) {
                            float f5 = measuredWidth2 - (A3R2 * f2);
                            if (i8 == c17474Za.A0A - 1) {
                                f5 += f3;
                                f3 = Utils.MEMORY_PRESSURE_0;
                            }
                            int round2 = Math.round(f5);
                            int A3s = flexItem.A3s();
                            if (round2 < A3s) {
                                round2 = A3s;
                                zArr2[i9] = true;
                                c17474Za.A01 -= A3R2;
                                z2 = true;
                            } else {
                                f3 += f5 - round2;
                                double d2 = f3;
                                if (d2 > 1.0d) {
                                    round2++;
                                    f3 -= 1.0f;
                                } else if (d2 < -1.0d) {
                                    round2--;
                                    f3 += 1.0f;
                                }
                            }
                            int A04 = A04(flexItem, i2, c17474Za.A0E);
                            int makeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(round2, 1073741824);
                            A49.measure(makeMeasureSpec2, A04);
                            measuredWidth2 = A49.getMeasuredWidth();
                            A012 = A49.getMeasuredHeight();
                            A0A(A49, i9, makeMeasureSpec2, A04);
                            interfaceC17484Zb.A9o(i9, A49);
                        }
                    }
                    i7 = A00(A49, interfaceC17484Zb, A012 + flexItem.A3l(), flexItem.A3i(), i7);
                    i5 = c17474Za.A0C;
                    A3j = measuredWidth2 + flexItem.A3j();
                    A3k = flexItem.A3k();
                }
                c17474Za.A0C = i5 + A3j + A3k;
                c17474Za.A07 = Math.max(c17474Za.A07, i7);
            }
        }
        if (!z2 || i6 == c17474Za.A0C) {
            return;
        }
        A0C(c17474Za, i, i2, i3, i4, true);
    }

    public final void A0I(View view, C17474Za c17474Za, int i, int i2, int i3, int i4) {
        int A3i;
        int A3l;
        int A3l2;
        int i5;
        FlexItem flexItem = (FlexItem) view.getLayoutParams();
        InterfaceC17484Zb interfaceC17484Zb = this.A04;
        int alignItems = interfaceC17484Zb.getAlignItems();
        int A2r = flexItem.A2r();
        if (A2r != -1) {
            alignItems = A2r;
        }
        int i6 = c17474Za.A07;
        if (alignItems != 0) {
            if (alignItems != 1) {
                if (alignItems == 2) {
                    int measuredHeight = (((i6 - view.getMeasuredHeight()) + flexItem.A3l()) - flexItem.A3i()) / 2;
                    int flexWrap = interfaceC17484Zb.getFlexWrap();
                    A3l = i2 - measuredHeight;
                    if (flexWrap != 2) {
                        A3l = i2 + measuredHeight;
                    }
                    i5 = view.getMeasuredHeight() + A3l;
                } else if (alignItems == 3) {
                    int flexWrap2 = interfaceC17484Zb.getFlexWrap();
                    int i7 = c17474Za.A0D;
                    if (flexWrap2 != 2) {
                        A3l2 = Math.max(i7 - view.getBaseline(), flexItem.A3l());
                        A3l = i2 + A3l2;
                        i5 = i4 + A3l2;
                    } else {
                        A3i = Math.max((i7 - view.getMeasuredHeight()) + view.getBaseline(), flexItem.A3i());
                        A3l = i2 - A3i;
                        i5 = i4 - A3i;
                    }
                } else if (alignItems != 4) {
                    return;
                }
            } else if (interfaceC17484Zb.getFlexWrap() != 2) {
                int i8 = i2 + i6;
                int measuredHeight2 = i8 - view.getMeasuredHeight();
                int A3i2 = flexItem.A3i();
                A3l = measuredHeight2 - A3i2;
                i5 = i8 - A3i2;
            } else {
                A3l = (i2 - i6) + view.getMeasuredHeight() + flexItem.A3l();
                i4 = (i4 - i6) + view.getMeasuredHeight();
                A3l2 = flexItem.A3l();
                i5 = i4 + A3l2;
            }
            view.layout(i, A3l, i3, i5);
        }
        if (interfaceC17484Zb.getFlexWrap() != 2) {
            A3l = i2 + flexItem.A3l();
            A3l2 = flexItem.A3l();
            i5 = i4 + A3l2;
            view.layout(i, A3l, i3, i5);
        }
        A3i = flexItem.A3i();
        A3l = i2 - A3i;
        i5 = i4 - A3i;
        view.layout(i, A3l, i3, i5);
    }

    /* JADX WARN: Code restructure failed: missing block: B:51:0x021f, code lost:
    
        if (r22 < (r14 + r17)) goto L105;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/4ZU;IIIIILjava/util/List<LX/4Za;>;)V */
    /* JADX WARN: Removed duplicated region for block: B:110:0x01f3  */
    /* JADX WARN: Removed duplicated region for block: B:111:0x01f9  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x0203  */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0209  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0132  */
    /* JADX WARN: Removed duplicated region for block: B:69:0x013c  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0147  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0166  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x0171  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x0183  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0K(kotlin.C4ZU r30, java.util.List r31, int r32, int r33, int r34, int r35, @androidx.annotation.Nullable int r36) {
        /*
            Method dump skipped, instructions count: 719
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C4ZY.A0K(X.4ZU, java.util.List, int, int, int, int, int):void");
    }
}
