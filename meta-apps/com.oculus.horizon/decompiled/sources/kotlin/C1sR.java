package kotlin;

import com.facebook.common.util.TriState;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.quicklog.EventLevel;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1sR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1sR implements Runnable, InterfaceC02870Xp {
    public static final String __redex_internal_original_name = "QuickEventImpl";
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public TriState A0C;
    public C1nB A0D;

    @Nullable
    public C02840Xd A0E;

    @Nullable
    public C0Xj A0F;

    @Nullable
    public C0N6<?> A0G;
    public short A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public final ArrayList<String> A0N = AnonymousClass000.A0j();
    public final C0XW A0M = new C0XW();
    public long A0B = -1;

    public final void A00(C0Xn c0Xn, String str, @EventLevel TimeUnit timeUnit, int i, @Nullable long j) {
        C02840Xd c02840Xd = this.A0E;
        if (c02840Xd == null) {
            c02840Xd = new C02840Xd();
            this.A0E = c02840Xd;
        }
        int i2 = c02840Xd.A00;
        c02840Xd.A00 = i2 + 1;
        long[] jArr = c02840Xd.A02;
        if (i2 == jArr.length) {
            int i3 = (i2 >> 1) + i2;
            c02840Xd.A02 = Arrays.copyOf(jArr, i3);
            c02840Xd.A05 = (String[]) Arrays.copyOf(c02840Xd.A05, i3);
            c02840Xd.A03 = (C0Xn[]) Arrays.copyOf(c02840Xd.A03, i3);
            c02840Xd.A01 = Arrays.copyOf(c02840Xd.A01, i3);
            c02840Xd.A04 = (C0N6[]) Arrays.copyOf(c02840Xd.A04, i3);
        }
        if (c0Xn != null && !c0Xn.A03) {
            throw AnonymousClass000.A0J("PointData should be locked before passing to the storage");
        }
        c02840Xd.A02[i2] = timeUnit.toNanos(j);
        c02840Xd.A05[i2] = str;
        c02840Xd.A03[i2] = c0Xn;
        c02840Xd.A01[i2] = i;
        c02840Xd.A04[i2] = null;
    }

    public final void A01(String str, @Nullable String str2) {
        C0XW c0xw = this.A0M;
        synchronized (c0xw) {
            C08530qc.A13(c0xw, str);
            c0xw.A04.add(str2);
            C0XW.A00(c0xw, (byte) 1);
        }
    }

    public final void A02(String str, boolean z) {
        C0XW c0xw = this.A0M;
        synchronized (c0xw) {
            C08530qc.A13(c0xw, str);
            C0XW.A01(c0xw, z ? 1L : 0L);
            C0XW.A00(c0xw, (byte) 8);
        }
    }

    @Override // kotlin.InterfaceC02870Xp
    public final List<String> A2r() {
        List<String> listEmptyList;
        int i;
        String string;
        int i2;
        C0XW c0xw = this.A0M;
        synchronized (c0xw) {
            List<String> list = c0xw.A06;
            listEmptyList = list;
            if (list == null) {
                int i3 = c0xw.A02;
                if (i3 == 0) {
                    listEmptyList = Collections.emptyList();
                } else {
                    ArrayList arrayListA0k = AnonymousClass000.A0k(i3 << 1);
                    int i4 = 0;
                    int i5 = 0;
                    int i6 = 0;
                    int i7 = 0;
                    while (i4 < c0xw.A02) {
                        byte[] bArr = c0xw.A07;
                        switch (bArr[i4]) {
                            case 1:
                                i = i5 + 1;
                                string = (String) c0xw.A04.get(i5);
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 2:
                                i2 = i6 + 1;
                                string = Integer.toString((int) c0xw.A09[i6]);
                                break;
                            case 3:
                                i2 = i6 + 1;
                                string = Long.toString(c0xw.A09[i6]);
                                break;
                            case 4:
                                i = i5 + 1;
                                string = C0XV.A04((String[]) c0xw.A04.get(i5));
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 5:
                                i = i5 + 1;
                                string = C0XV.A02((int[]) c0xw.A04.get(i5));
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 6:
                                string = Double.toString(c0xw.A08[i7]);
                                i = i5;
                                i7++;
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 7:
                                i = i5 + 1;
                                string = C0XV.A01((double[]) c0xw.A04.get(i5));
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 8:
                                i2 = i6 + 1;
                                string = Boolean.toString(AnonymousClass000.A1M((c0xw.A09[i6] > 0L ? 1 : (c0xw.A09[i6] == 0L ? 0 : -1))));
                                break;
                            case 9:
                                i = i5 + 1;
                                string = C0XV.A05((boolean[]) c0xw.A04.get(i5));
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            case 10:
                                i = i5 + 1;
                                string = C0XV.A03((long[]) c0xw.A04.get(i5));
                                continue;
                                arrayListA0k.add(c0xw.A03.get(i4));
                                arrayListA0k.add(string);
                                i4++;
                                i5 = i;
                            default:
                                throw new UnsupportedOperationException(C003303x.A00(bArr[i4], "Unsupported type "));
                        }
                        i = i5;
                        i6 = i2;
                        arrayListA0k.add(c0xw.A03.get(i4));
                        arrayListA0k.add(string);
                        i4++;
                        i5 = i;
                    }
                    c0xw.A06 = arrayListA0k;
                    listEmptyList = arrayListA0k;
                }
            }
        }
        return listEmptyList;
    }

    @Override // java.lang.Runnable
    public final void run() {
        this.A0D.A4e(this);
    }

    @Override // kotlin.InterfaceC02870Xp
    public final String A3k() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        ArrayList<String> arrayList = this.A0N;
        int size = arrayList.size();
        Iterator<String> it = arrayList.iterator();
        while (it.hasNext()) {
            sbA0b.append(AnonymousClass000.A0Z(it));
            if (size > 1) {
                sbA0b.append(",");
            }
            size--;
        }
        return sbA0b.toString();
    }

    @Override // kotlin.InterfaceC02870Xp
    public final int getMarkerId() {
        return this.A02;
    }
}
