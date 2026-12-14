package X;

import android.util.SparseIntArray;
import com.facebook.profilo.core.ProvidersRegistry;
import com.facebook.profilo.core.TraceEvents;
import com.facebook.profilo.ipc.TraceConfigExtras;
import com.facebook.profilo.ipc.TraceContext;
import com.facebook.profilo.logger.BufferLogger;
import com.facebook.profilo.logger.MultiBufferLogger;
import com.facebook.profilo.mmapbuf.core.Buffer;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Arrays;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0RL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RL extends AbstractC02260Kn implements C0MB {
    public static final int A04 = ProvidersRegistry.A00.A02("qpl");
    public static final C0RL A05 = new C0RL();
    public QuickPerformanceLogger A00;
    public final ThreadLocal A01;
    public final CopyOnWriteArrayList A02;
    public volatile SparseIntArray A03;

    public C0RL() {
        super(null);
        this.A03 = new SparseIntArray(2);
        this.A02 = new CopyOnWriteArrayList();
        this.A01 = new ThreadLocal();
    }

    @Override // X.AbstractC02260Kn
    public final boolean A07() {
        return true;
    }

    @Override // X.AbstractC02260Kn
    public final void disable() {
    }

    @Override // X.AbstractC02260Kn
    public final void enable() {
    }

    @Override // X.C0MB
    public final C0MA A3G() {
        int[] iArr;
        C0Ky c0Ky = C0Ky.A0A;
        if (c0Ky != null) {
            C0RW c0rw = (C0RW) ((C0L2) c0Ky.A01.get(C0EC.A01));
            if (c0rw != null) {
                C02200Ke[] c02200KeArr = ((C02210Kf) c0rw.A01((C0KP) c0Ky.A05.get())).A01;
                int length = c02200KeArr.length;
                int[] iArr2 = new int[length];
                int i = 0;
                int i2 = 0;
                while (i < length) {
                    iArr2[i2] = c02200KeArr[i].A01;
                    i++;
                    i2++;
                }
                if (length != 0) {
                    SparseIntArray sparseIntArray = this.A03;
                    int size = sparseIntArray.size();
                    int[] iArr3 = null;
                    if (sparseIntArray.get(-1) > 0) {
                        iArr3 = C0MB.A00;
                    } else {
                        int i3 = 0;
                        int length2 = iArr2.length;
                        int i4 = length2 + size;
                        if (i4 != 0) {
                            iArr3 = new int[i4];
                            int i5 = 0;
                            int i6 = 0;
                            while (i5 < length2) {
                                iArr3[i6] = iArr2[i5];
                                i5++;
                                i6++;
                            }
                            while (i3 < size) {
                                iArr3[i6] = sparseIntArray.keyAt(i3);
                                i3++;
                                i6++;
                            }
                        }
                    }
                    return new C0MA(iArr3, iArr2);
                }
            }
            SparseIntArray sparseIntArray2 = this.A03;
            int size2 = sparseIntArray2.size();
            if (size2 != 0) {
                if (sparseIntArray2.get(-1) > 0) {
                    iArr = C0MB.A00;
                } else {
                    int i7 = 0;
                    iArr = new int[size2];
                    int i8 = 0;
                    while (i7 < size2) {
                        iArr[i8] = sparseIntArray2.keyAt(i7);
                        i7++;
                        i8++;
                    }
                }
                return new C0MA(iArr, null);
            }
        }
        return C0MA.A05;
    }

    @Override // X.AbstractC02260Kn
    public final int getSupportedProviders() {
        return A04;
    }

    @Override // X.AbstractC02260Kn
    public final int getTracingProviders() {
        return A04 & TraceEvents.sProviders;
    }

    @Override // X.AbstractC02260Kn
    public final void onTraceEnded(TraceContext traceContext, C0RR c0rr) {
        TraceConfigExtras traceConfigExtras = traceContext.A08;
        int[] A02 = traceConfigExtras.A02("provider.qpl.buffers");
        if (A02 == null) {
            A02 = new int[]{0};
        }
        SparseIntArray clone = this.A03.clone();
        int i = 0;
        while (true) {
            int length = A02.length;
            if (i >= length) {
                break;
            }
            int i2 = A02[i];
            String str = "provider.qpl.event_whitelist";
            if (length > 1) {
                StringBuilder A0g = AnonymousClass000.A0g("provider.qpl.event_whitelist");
                A0g.append('.');
                A0g.append(i2);
                str = A0g.toString();
            }
            int[] A022 = traceConfigExtras.A02(str);
            if (A022 == null) {
                A022 = new int[]{-1};
            }
            for (int i3 : A022) {
                int i4 = clone.get(i3);
                if (i4 == 1) {
                    clone.delete(i3);
                } else if (i4 > 1) {
                    clone.put(i3, i4 - 1);
                }
            }
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(traceContext.A0D);
            A0e.append('-');
            A0e.append(i2);
            String obj = A0e.toString();
            CopyOnWriteArrayList copyOnWriteArrayList = this.A02;
            Iterator it = copyOnWriteArrayList.iterator();
            while (true) {
                if (it.hasNext()) {
                    C02310Lc c02310Lc = (C02310Lc) it.next();
                    if (c02310Lc.A03.equals(obj)) {
                        copyOnWriteArrayList.remove(c02310Lc);
                        break;
                    }
                }
            }
            i++;
        }
        this.A03 = clone;
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.updateListenerMarkers();
        }
    }

    @Override // X.AbstractC02260Kn
    public final void onTraceStarted(TraceContext traceContext, C0RR c0rr) {
        TraceConfigExtras traceConfigExtras = traceContext.A08;
        int[] A02 = traceConfigExtras.A02("provider.qpl.buffers");
        if (A02 == null) {
            A02 = new int[]{0};
        }
        SparseIntArray clone = this.A03.clone();
        int i = 0;
        while (true) {
            int length = A02.length;
            if (i >= length) {
                break;
            }
            int i2 = A02[i];
            Buffer buffer = traceContext.A0F[i2];
            String str = "provider.qpl.event_whitelist";
            if (length > 1) {
                StringBuilder A0g = AnonymousClass000.A0g("provider.qpl.event_whitelist");
                A0g.append('.');
                A0g.append(i2);
                str = A0g.toString();
            }
            int[] A022 = traceConfigExtras.A02(str);
            if (A022 == null) {
                A022 = new int[]{-1};
            }
            Arrays.sort(A022);
            for (int i3 : A022) {
                clone.put(i3, clone.get(i3) + 1);
            }
            String str2 = "provider.qpl.point_max_level";
            if (length > 1) {
                StringBuilder A0g2 = AnonymousClass000.A0g("provider.qpl.point_max_level");
                A0g2.append('.');
                A0g2.append(i2);
                str2 = A0g2.toString();
            }
            int A00 = traceConfigExtras.A00(str2, 9);
            MultiBufferLogger multiBufferLogger = new MultiBufferLogger();
            multiBufferLogger.addBuffer(buffer);
            CopyOnWriteArrayList copyOnWriteArrayList = this.A02;
            StringBuilder A0e = AnonymousClass000.A0e();
            A0e.append(traceContext.A0D);
            A0e.append('-');
            A0e.append(i2);
            copyOnWriteArrayList.add(new C02310Lc(multiBufferLogger, A0e.toString(), A022, A00));
            i++;
        }
        ThreadLocal threadLocal = this.A01;
        Number number = (Number) threadLocal.get();
        if (number != null) {
            BufferLogger.writeStandardEntry(traceContext.A09, 4, 42, number.longValue(), 0, 0, 0, 0L);
            threadLocal.remove();
        }
        this.A03 = clone;
        QuickPerformanceLogger quickPerformanceLogger = this.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.updateListenerMarkers();
        }
    }
}
