package X;

import com.facebook.profilo.ipc.TraceConfigExtras;
import com.facebook.profilo.ipc.TraceContext;
import java.util.AbstractCollection;
import java.util.TreeMap;

/* renamed from: X.0Kv, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Kv {
    public C02230Kk A00;
    public C02270Kp A01;
    public boolean A02;
    public boolean A03;

    public C0Kv(TraceContext traceContext) {
        String[] strArr;
        AbstractCollection abstractCollection;
        int A00;
        try {
            TraceConfigExtras traceConfigExtras = traceContext.A08;
            int[] A02 = traceConfigExtras.A02("trace_config.duration_condition");
            this.A01 = (A02 == null || A02.length <= 0) ? null : new C02270Kp(A02);
            C0KP c0kp = traceConfigExtras.A01;
            if (c0kp != null) {
                strArr = c0kp.optTraceConfigParamStringList(traceConfigExtras.A00, "trace_config.string_list_condition");
            } else {
                TreeMap treeMap = traceConfigExtras.A02;
                strArr = null;
                if (treeMap != null && (abstractCollection = (AbstractCollection) treeMap.get("trace_config.string_list_condition")) != null) {
                    strArr = (String[]) abstractCollection.toArray(new String[abstractCollection.size()]);
                }
            }
            C02230Kk c02230Kk = null;
            if (strArr != null && strArr.length > 0 && strArr[0].equals("annotation") && (A00 = traceConfigExtras.A00("trace_config.fallback_sampling_rate_for_string_list_condition", 0)) != 1) {
                c02230Kk = new C02230Kk(strArr, A00);
            }
            this.A00 = c02230Kk;
        } catch (IllegalArgumentException unused) {
            this.A02 = true;
        }
        if (this.A01 == null && this.A00 == null) {
            return;
        }
        this.A03 = true;
    }
}
