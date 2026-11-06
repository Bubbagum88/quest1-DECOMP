package X;

import android.util.Log;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1oB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C36601oB {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public Integer A06;
    public String A07;
    public String A08;
    public String A09;
    public String A0A;
    public String A0B;
    public Set<Long> A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;

    public final String toString() throws JSONException {
        String str;
        JSONObject jSONObjectA13 = AnonymousClass000.A13();
        try {
            String str2 = this.A0B;
            if (str2 != null) {
                jSONObjectA13.put("queryId", str2);
            }
            int i = this.A05;
            StringBuilder sbA0l = AnonymousClass000.A0l();
            boolean z = true;
            for (EnumC36701oL enumC36701oL : EnumC36701oL.values()) {
                if (enumC36701oL != EnumC36701oL.UNKNOWN && (enumC36701oL.mValue & i) != 0) {
                    if (!z) {
                        sbA0l.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    AnonymousClass001.A1L(sbA0l, enumC36701oL);
                    z = false;
                }
            }
            jSONObjectA13.put("type", sbA0l.toString());
            jSONObjectA13.put("device", this.A03);
            jSONObjectA13.put("depth", str2);
            jSONObjectA13.put("size", this.A04);
            String str3 = this.A07;
            if (str3 != null) {
                jSONObjectA13.put("index", str3);
            }
            switch (this.A06.intValue()) {
                case 1:
                    str = "DATE";
                    break;
                case 2:
                    str = "DURATION";
                    break;
                case 3:
                    str = "SIZE";
                    break;
                default:
                    str = "NAME";
                    break;
            }
            jSONObjectA13.put("sort", str.toLowerCase());
            jSONObjectA13.put("order", this.A0D);
            String str4 = this.A0A;
            if (str4 != null) {
                jSONObjectA13.put("path", str4);
            }
            int i2 = this.A02;
            if (i2 > 0) {
                jSONObjectA13.put("depthsize", i2);
            }
            String str5 = this.A08;
            if (str5 != null) {
                jSONObjectA13.put("filters", str5);
            }
            String str6 = this.A09;
            if (str6 != null) {
                jSONObjectA13.put("mediaId", str6);
            }
            boolean z2 = this.A0F;
            if (z2) {
                jSONObjectA13.put("waitForHashes", z2);
            }
            boolean z3 = this.A0E;
            if (z3) {
                jSONObjectA13.put("skipThumbnailGeneration", z3);
            }
        } catch (JSONException unused) {
            String str7 = C36511o0.A0C;
            Log.e("LocalMediaManager", "Could not serialize to JSON query");
            jSONObjectA13 = null;
        }
        return jSONObjectA13.toString();
    }
}
