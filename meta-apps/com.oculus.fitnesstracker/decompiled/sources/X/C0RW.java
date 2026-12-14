package X;

import java.util.Arrays;
import java.util.WeakHashMap;

/* renamed from: X.0RW, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RW extends C0L2 {
    public final WeakHashMap A00 = new WeakHashMap();

    public final synchronized Object A01(C0KP c0kp) {
        Object obj;
        WeakHashMap weakHashMap = this.A00;
        if (weakHashMap.containsKey(c0kp)) {
            obj = weakHashMap.get(c0kp);
        } else {
            int[] traceConfigIdxs = c0kp.getTraceConfigIdxs("qpl", "start");
            C02210Kf c02210Kf = new C02210Kf();
            int length = traceConfigIdxs.length;
            C02200Ke[] c02200KeArr = new C02200Ke[length];
            c02210Kf.A01 = c02200KeArr;
            int i = 0;
            for (int i2 = 0; i2 < length; i2++) {
                int i3 = traceConfigIdxs[i2];
                C02200Ke c02200Ke = new C02200Ke();
                c02200Ke.A02 = i3;
                c02200Ke.A01 = c0kp.getTraceConfigTriggerParamInt(i3, "qpl", "start", "trigger.qpl.marker");
                c02200Ke.A00 = c0kp.getTraceConfigParamInt(i3, "trace_config.coinflip_sample_rate");
                c02200KeArr = c02210Kf.A01;
                c02200KeArr[i2] = c02200Ke;
            }
            Arrays.sort(c02200KeArr, C02200Ke.A03);
            C02200Ke[] c02200KeArr2 = c02210Kf.A01;
            int length2 = c02200KeArr2.length;
            int[] iArr = new int[length2];
            c02210Kf.A00 = iArr;
            int i4 = 0;
            while (i < length2) {
                iArr[i4] = c02200KeArr2[i].A01;
                i++;
                i4++;
            }
            weakHashMap.put(c0kp, c02210Kf);
            obj = c02210Kf;
        }
        return obj;
    }
}
