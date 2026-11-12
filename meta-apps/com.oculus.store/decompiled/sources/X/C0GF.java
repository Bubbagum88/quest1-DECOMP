package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.0GF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GF {
    public static String A00(C0GP c0gp, C0SU[] c0suArr) throws NumberFormatException {
        String string;
        String str;
        if (c0suArr.length != 0) {
            if (C0D3.A02(c0suArr[0])) {
                double d = 0.0d;
                if (c0gp != null) {
                    double d2 = c0gp.A00;
                    if (d2 > 0.0d) {
                        d = d2;
                    }
                }
                StringBuilder sbA0l = AnonymousClass000.A0l();
                StringBuilder sbA0l2 = AnonymousClass000.A0l();
                for (C0SU c0su : c0suArr) {
                    Object obj = c0su.A0V;
                    double d3 = 0.0d;
                    if ((obj instanceof C04650Jq) && (str = ((C04650Jq) obj).A06) != null) {
                        try {
                            d3 = Double.parseDouble(str);
                        } catch (NumberFormatException unused) {
                        }
                    }
                    int i = c0su.A05;
                    if (i > 0) {
                        string = Integer.toString(i);
                    } else {
                        string = C04650Jq.A00(c0su).A05;
                        if (string == null || string.isEmpty()) {
                            string = c0su.A0Y;
                        }
                    }
                    if (d3 > 0.0d && string != null) {
                        if (sbA0l.length() > 0) {
                            sbA0l.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                        }
                        sbA0l.append(string);
                        sbA0l.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
                        sbA0l.append(AnonymousClass000.A0B(d3, 100.0d) / 100.0d);
                        if (d > 0.0d) {
                            if (sbA0l2.length() > 0) {
                                sbA0l2.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                            }
                            sbA0l2.append(string);
                            sbA0l2.append(InbandTelemetryBweEstimate.KEY_VALUE_SEPARATOR);
                            sbA0l2.append(AnonymousClass000.A0B((d * 0.82d) + (d3 * 0.079d), 100.0d) / 100.0d);
                        }
                    }
                }
                if (sbA0l.length() != 0) {
                    StringBuilder sbA0o = AnonymousClass000.A0o("elig:");
                    sbA0o.append((c0gp == null || !c0gp.A0D) ? "0" : "1");
                    if (d > 0.0d) {
                        sbA0o.append(";umos:");
                        sbA0o.append(AnonymousClass000.A0B(d, 100.0d) / 100.0d);
                    }
                    sbA0o.append(";paq:");
                    sbA0o.append((CharSequence) sbA0l);
                    if (sbA0l2.length() > 0) {
                        sbA0o.append(";oamos:");
                        sbA0o.append((CharSequence) sbA0l2);
                    }
                    return sbA0o.toString();
                }
            }
        }
        return null;
    }
}
