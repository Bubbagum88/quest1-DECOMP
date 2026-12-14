package X;

import android.util.LongSparseArray;
import com.facebook.react.bridge.queue.MessageQueueThread;
import com.facebook.systrace.Systrace;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Map;
import okhttp3.internal.ws.WebSocketProtocol;

/* renamed from: X.0Nk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02730Nk extends AbstractC06540fb {
    public final /* synthetic */ C02720Nj A02;
    public volatile boolean A01 = false;
    public boolean A00 = false;

    public C02730Nk(C02720Nj c02720Nj) {
        this.A02 = c02720Nj;
    }

    @Override // X.AbstractC06540fb
    public final void A01(long j) {
        ArrayList arrayList;
        short s;
        if (this.A00) {
            this.A01 = false;
        } else {
            C01860Id.A00().A01(this.A02.A06, EnumC05850dv.TIMERS_EVENTS);
        }
        Systrace.A03(8192L, "ScheduleDispatchFrameCallback");
        try {
            C02720Nj c02720Nj = this.A02;
            synchronized (c02720Nj.A07) {
                synchronized (c02720Nj.A08) {
                    int i = 0;
                    while (true) {
                        arrayList = c02720Nj.A09;
                        if (i >= arrayList.size()) {
                            break;
                        }
                        AbstractC001903z abstractC001903z = (AbstractC001903z) arrayList.get(i);
                        if (abstractC001903z.A08()) {
                            int i2 = abstractC001903z.A03;
                            String A0A = abstractC001903z.A0A();
                            short A0B = abstractC001903z.A0B();
                            Map map = c02720Nj.A0A;
                            Short sh = (Short) map.get(A0A);
                            if (sh != null) {
                                s = sh.shortValue();
                            } else {
                                s = c02720Nj.A01;
                                c02720Nj.A01 = (short) (s + 1);
                                map.put(A0A, Short.valueOf(s));
                            }
                            long j2 = ((s & WebSocketProtocol.PAYLOAD_SHORT_MAX) << 32) | i2 | ((A0B & WebSocketProtocol.PAYLOAD_SHORT_MAX) << 48);
                            LongSparseArray longSparseArray = c02720Nj.A03;
                            Integer num = (Integer) longSparseArray.get(j2);
                            AbstractC001903z abstractC001903z2 = null;
                            if (num == null) {
                                longSparseArray.put(j2, Integer.valueOf(c02720Nj.A00));
                            } else {
                                AbstractC001903z[] abstractC001903zArr = c02720Nj.A02;
                                int intValue = num.intValue();
                                AbstractC001903z abstractC001903z3 = abstractC001903zArr[intValue];
                                AbstractC001903z abstractC001903z4 = abstractC001903z3;
                                if (abstractC001903z.A04 >= abstractC001903z3.A04) {
                                    abstractC001903z4 = abstractC001903z;
                                }
                                if (abstractC001903z4 != abstractC001903z3) {
                                    longSparseArray.put(j2, Integer.valueOf(c02720Nj.A00));
                                    c02720Nj.A02[intValue] = null;
                                    abstractC001903z2 = abstractC001903z3;
                                    abstractC001903z = abstractC001903z4;
                                } else {
                                    abstractC001903z2 = abstractC001903z;
                                    abstractC001903z2.A05 = false;
                                    abstractC001903z2.A0C();
                                }
                            }
                            int i3 = c02720Nj.A00;
                            AbstractC001903z[] abstractC001903zArr2 = c02720Nj.A02;
                            int length = abstractC001903zArr2.length;
                            if (i3 == length) {
                                abstractC001903zArr2 = (AbstractC001903z[]) Arrays.copyOf(abstractC001903zArr2, length << 1);
                                c02720Nj.A02 = abstractC001903zArr2;
                            }
                            int i4 = c02720Nj.A00;
                            c02720Nj.A00 = i4 + 1;
                            abstractC001903zArr2[i4] = abstractC001903z;
                            if (abstractC001903z2 != null) {
                                abstractC001903z2.A05 = false;
                                abstractC001903z2.A0C();
                            }
                        } else {
                            int i5 = c02720Nj.A00;
                            AbstractC001903z[] abstractC001903zArr3 = c02720Nj.A02;
                            int length2 = abstractC001903zArr3.length;
                            if (i5 == length2) {
                                abstractC001903zArr3 = (AbstractC001903z[]) Arrays.copyOf(abstractC001903zArr3, length2 << 1);
                                c02720Nj.A02 = abstractC001903zArr3;
                            }
                            int i6 = c02720Nj.A00;
                            c02720Nj.A00 = i6 + 1;
                            abstractC001903zArr3[i6] = abstractC001903z;
                        }
                        i++;
                    }
                }
                arrayList.clear();
            }
            if (!c02720Nj.A0F) {
                c02720Nj.A0F = true;
                Systrace.A08("ScheduleDispatchFrameCallback", c02720Nj.A0D.get(), 8192L);
                C0QP c0qp = c02720Nj.A04;
                C03p c03p = c02720Nj.A05;
                MessageQueueThread messageQueueThread = c0qp.A03;
                C01860Id.A02(messageQueueThread);
                messageQueueThread.runOnQueue(c03p);
            }
        } finally {
            Systrace.A02(8192L);
        }
    }
}
