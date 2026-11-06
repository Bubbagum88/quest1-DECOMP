package X;

import com.facebook.quicklog.QuickEventImpl;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1YL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1YL {
    public static final C1YL A00 = new C1YL();

    public static final String A00(C1ZC c1zc, InterfaceC17660rC interfaceC17660rC, boolean z) {
        StringBuilder sbA0o = AnonymousClass000.A0o("QPLSent - ");
        sbA0o.append("{\"id\":");
        sbA0o.append(c1zc.getMarkerId());
        sbA0o.append(",\"event\":\"");
        interfaceC17660rC.get();
        sbA0o.append(String.valueOf(c1zc.getMarkerId()));
        sbA0o.append("\",\"action\":\"");
        interfaceC17660rC.get();
        QuickEventImpl quickEventImpl = (QuickEventImpl) c1zc;
        sbA0o.append(String.valueOf((int) quickEventImpl.A0J));
        sbA0o.append("\",");
        if (z) {
            sbA0o.append("\"unique_marker_debug_id\":");
            sbA0o.append(AbstractC10410d4.A0O("\"", null, "\""));
            sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        }
        sbA0o.append("\"timestamp\":");
        sbA0o.append(quickEventImpl.mTimestampMs);
        sbA0o.append(",\"duration\":");
        TimeUnit timeUnit = TimeUnit.NANOSECONDS;
        sbA0o.append((int) timeUnit.toMillis(quickEventImpl.A05));
        sbA0o.append(",\"duration_nano\":");
        sbA0o.append(quickEventImpl.A05);
        sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        C1YL c1yl = A00;
        c1yl.A02("tags", sbA0o, quickEventImpl.A0S);
        sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        c1yl.A02("extra", sbA0o, quickEventImpl.A0Q.A0O());
        C06150Pn c06150Pn = quickEventImpl.A0B;
        if (c06150Pn == null) {
            c06150Pn = new C06150Pn();
            quickEventImpl.A0B = c06150Pn;
        }
        if (!c06150Pn.A00.isEmpty()) {
            sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            C06150Pn c06150Pn2 = quickEventImpl.A0B;
            if (c06150Pn2 == null) {
                c06150Pn2 = new C06150Pn();
                quickEventImpl.A0B = c06150Pn2;
            }
            c1yl.A03("metadata", sbA0o, c06150Pn2.A00());
        }
        C28311Yq c28311Yq = quickEventImpl.A0A;
        if (c28311Yq != null) {
            sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            sbA0o.append("\"points\":[");
            boolean z2 = true;
            int i = c28311Yq.A01;
            for (int i2 = 0; i2 < i; i2++) {
                long millis = timeUnit.toMillis(c28311Yq.A03[i2]);
                String str = c28311Yq.A06[i2];
                if (str == null) {
                    str = "";
                }
                C1YN c1yn = c28311Yq.A04[i2];
                if (z2) {
                    z2 = false;
                } else {
                    sbA0o.append(',');
                }
                sbA0o.append("{\"name\":\"");
                sbA0o.append(A01(str));
                sbA0o.append('\"');
                sbA0o.append(",\"value\":");
                sbA0o.append(millis);
                if (c1yn != null) {
                    sbA0o.append(",\"data\":{");
                    boolean z3 = true;
                    int i3 = 0;
                    int i4 = 0;
                    while (i3 < c1yn.A00) {
                        String[] strArr = c1yn.A02;
                        String str2 = strArr[i4];
                        String str3 = strArr[i4 + 1];
                        C12060fs.A0P(str2, 0);
                        if (z3) {
                            z3 = false;
                        } else {
                            sbA0o.append(',');
                        }
                        sbA0o.append('\"');
                        sbA0o.append(A01(str2));
                        sbA0o.append("\":\"");
                        sbA0o.append(A01(str3));
                        sbA0o.append('\"');
                        i3++;
                        i4 += 2;
                    }
                    sbA0o.append("}");
                }
                sbA0o.append("}");
            }
            sbA0o.append("]");
        }
        return AnonymousClass002.A0t(sbA0o);
    }

    public static final String A01(Object obj) {
        if (obj == null) {
            return null;
        }
        return AbstractC06730Ry.A00(AbstractC06730Ry.A00(AbstractC06730Ry.A00(AbstractC06730Ry.A00(AbstractC06730Ry.A00(AbstractC06730Ry.A00(AbstractC06730Ry.A00(obj.toString(), "\\", "\\\\"), "\"", "\\\""), "\b", "\\b"), "\f", "\\f"), "\n", "\\n"), "\r", "\\r"), "\t", "\\t");
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/lang/StringBuilder;Ljava/util/List<*>;)Ljava/lang/StringBuilder; */
    private final void A02(String str, StringBuilder sb, List list) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":[");
        boolean z = true;
        for (Object obj : list) {
            if (!z) {
                sb.append(',');
            }
            sb.append('\"');
            sb.append(A01(obj));
            sb.append('\"');
            z = false;
        }
        sb.append("]");
    }

    private final void A03(String str, StringBuilder sb, Map<?, ?> map) {
        sb.append('\"');
        sb.append(str);
        sb.append("\":{");
        Iterator itA10 = AnonymousClass002.A10(map);
        boolean z = true;
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            Object key = entryA0x.getKey();
            Object value = entryA0x.getValue();
            if (!z) {
                sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
            }
            if (value instanceof Map) {
                A03(String.valueOf(key), sb, (Map) value);
            } else {
                sb.append('\"');
                sb.append(key);
                sb.append("\":\"");
                sb.append(A01(value));
                sb.append('\"');
            }
            z = false;
        }
        sb.append("}");
    }
}
