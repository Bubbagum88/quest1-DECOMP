package X;

import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerGKs;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.List;

/* renamed from: X.1Tx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C27481Tx {
    public QuickPerformanceLoggerGKs A00;
    public C1Z5 A01;
    public C10O A02;
    public InterfaceC17660rC A03;
    public C27501Tz A04;
    public final C1Z9 A05;
    public final C1YS A06;
    public final ExecutorC18190sK A07;
    public final AwakeTimeSinceBootClock A0A;
    public final C10350cv A0B;
    public final C226713s A0C;
    public final Integer A0D;
    public final List<InterfaceC28321Yr> A09 = new ArrayList();
    public final List<C1Z4> A08 = new ArrayList();
    public final List<C01R<?, ?>> A0E = new ArrayList();
    public final List A0F = new ArrayList();

    public C27481Tx(AwakeTimeSinceBootClock awakeTimeSinceBootClock, C10350cv c10350cv, C1Z9 c1z9, C10O c10o, C1YS c1ys, ExecutorC18190sK executorC18190sK, C226713s c226713s, Integer num, InterfaceC17660rC interfaceC17660rC) {
        this.A0D = num;
        this.A03 = interfaceC17660rC;
        this.A05 = c1z9;
        this.A0A = awakeTimeSinceBootClock;
        this.A0B = c10350cv;
        this.A02 = c10o;
        this.A07 = executorC18190sK;
        this.A0C = c226713s;
        this.A06 = c1ys;
    }

    public final C28201Yc A00() {
        C226713s c226713s;
        InterfaceC28321Yr[] interfaceC28321YrArr;
        C27501Tz c27501Tz = this.A04;
        List<InterfaceC28321Yr> list = this.A09;
        if (c27501Tz == null) {
            this.A04 = new C27501Tz(list);
        } else if (!list.isEmpty()) {
            C27501Tz c27501Tz2 = this.A04;
            C12060fs.A0O(c27501Tz2);
            InterfaceC28321Yr[] interfaceC28321YrArr2 = (InterfaceC28321Yr[]) list.toArray(new InterfaceC28321Yr[0]);
            InterfaceC28321Yr[] interfaceC28321YrArr3 = (InterfaceC28321Yr[]) Arrays.copyOf(interfaceC28321YrArr2, interfaceC28321YrArr2.length);
            synchronized (c27501Tz2) {
                C12060fs.A0P(interfaceC28321YrArr3, 0);
                QuickPerformanceLogger quickPerformanceLogger = c27501Tz2.A00;
                if (quickPerformanceLogger == null) {
                    for (InterfaceC28321Yr interfaceC28321Yr : (InterfaceC28321Yr[]) Arrays.copyOf(interfaceC28321YrArr3, interfaceC28321YrArr3.length)) {
                        List<InterfaceC28321Yr> list2 = c27501Tz2.A01;
                        if ((list2 instanceof Collection) && list2.isEmpty()) {
                            list2.add(interfaceC28321Yr);
                        } else {
                            for (InterfaceC28321Yr interfaceC28321Yr2 : list2) {
                                C12060fs.A0O(interfaceC28321Yr2);
                                if (interfaceC28321Yr2.getClass().equals(interfaceC28321Yr.getClass())) {
                                    break;
                                }
                            }
                            list2.add(interfaceC28321Yr);
                        }
                    }
                } else {
                    InterfaceC28321Yr[] interfaceC28321YrArr4 = (InterfaceC28321Yr[]) Arrays.copyOf(interfaceC28321YrArr3, interfaceC28321YrArr3.length);
                    int length = interfaceC28321YrArr4.length;
                    for (InterfaceC28321Yr interfaceC28321Yr3 : interfaceC28321YrArr4) {
                        try {
                            interfaceC28321Yr3.AMM(quickPerformanceLogger);
                        } catch (Exception unused) {
                        }
                    }
                    C28271Ym c28271Ym = c27501Tz2.A02;
                    InterfaceC28321Yr[] interfaceC28321YrArr5 = (InterfaceC28321Yr[]) Arrays.copyOf(interfaceC28321YrArr4, length);
                    C12060fs.A0P(interfaceC28321YrArr5, 0);
                    AwakeTimeSinceBootClock awakeTimeSinceBootClock = c28271Ym.A00;
                    if (awakeTimeSinceBootClock != null && (c226713s = c28271Ym.A05) != null) {
                        InterfaceC28321Yr[] interfaceC28321YrArr6 = c28271Ym.A06;
                        if (interfaceC28321YrArr6 == null) {
                            interfaceC28321YrArr = (InterfaceC28321Yr[]) Arrays.copyOf(interfaceC28321YrArr5, interfaceC28321YrArr5.length);
                        } else {
                            int length2 = interfaceC28321YrArr6.length;
                            int length3 = interfaceC28321YrArr5.length;
                            Object[] objArrCopyOf = Arrays.copyOf(interfaceC28321YrArr6, length2 + length3);
                            C12060fs.A0L(objArrCopyOf);
                            interfaceC28321YrArr = (InterfaceC28321Yr[]) objArrCopyOf;
                            System.arraycopy(interfaceC28321YrArr5, 0, interfaceC28321YrArr, length2, length3);
                        }
                        c28271Ym = new C28271Ym(awakeTimeSinceBootClock, c28271Ym.A03, c28271Ym.A04, c226713s, interfaceC28321YrArr);
                    }
                    c27501Tz2.A02 = c28271Ym;
                }
            }
        }
        C27501Tz c27501Tz3 = this.A04;
        if (c27501Tz3 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        AbstractC27491Ty.A00 = c27501Tz3;
        InterfaceC17660rC interfaceC17660rC = this.A03;
        C25K c25k = new C25K(this, 3);
        AwakeTimeSinceBootClock awakeTimeSinceBootClock2 = this.A0A;
        C10350cv c10350cv = this.A0B;
        C25K c25k2 = new C25K(this, 4);
        C25K c25k3 = new C25K(this, 5);
        C25K c25k4 = new C25K(c27501Tz3, 6);
        C25K c25k5 = new C25K(this.A08, 2);
        C01R[] c01rArr = (C01R[]) this.A0E.toArray(new C01R[0]);
        C01R[] c01rArr2 = (C01R[]) Arrays.copyOf(c01rArr, c01rArr.length);
        C12060fs.A0P(c01rArr2, 0);
        if (c01rArr2.length == 0) {
            return new C28201Yc(awakeTimeSinceBootClock2, c10350cv, this.A00, this.A0C, this.A0D, interfaceC17660rC, c25k, c25k2, c25k3, c25k4, c25k5, new C25K(this.A0F, 2), new C25K(this, 7), new C25K(this, 8), new C25K(this, 9));
        }
        C12060fs.A0O(c01rArr2[0]);
        throw new NullPointerException("getProviderTypeId");
    }
}
