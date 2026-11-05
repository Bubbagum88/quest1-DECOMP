package com.oculus.panelapp.settings.avalanche;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.R;
import java.util.Formatter;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SpeedTestResultLogger {
    private static final String TAG = LoggingUtil.tag(SpeedTestResultLogger.class);

    @DoNotStrip
    private Map<String, String> mIcmpResultToLoggerKeyMapping;

    @DoNotStrip
    private Map<String, Object> mResults;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private final String eventName = "oculus_xrs_avalanche_speedtest_results_event";

    @DoNotStrip
    private Map<String, String> mRetinaResultToLoggerKeyMapping = new HashMap();

    public SpeedTestResultLogger(Context context) {
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_session_id", "sessionId");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_expected_pkts", "packetsExpected");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_received_pkts", "packetsReceived");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_out_of_order_pkts", "outOfOrderReceived");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_min", "PMin");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_p25", "P25");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_p50", "P50");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_p75", "P75");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_p95", "P95");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_p99", "P99");
        this.mRetinaResultToLoggerKeyMapping.put("retina_%s_inter_pkt_delay_max", "PMax");
        this.mIcmpResultToLoggerKeyMapping = new HashMap();
        this.mIcmpResultToLoggerKeyMapping.put("icmp_latency_min", "rtt_min");
        this.mIcmpResultToLoggerKeyMapping.put("icmp_latency_max", "rtt_max");
        this.mIcmpResultToLoggerKeyMapping.put("icmp_latency_avg", "rtt_avg");
        this.mIcmpResultToLoggerKeyMapping.put("icmp_latency_mdev", "rtt_mdev");
        this.mResults = new HashMap();
    }

    public void setRetinaDownlinkResult(Map<String, Integer> map, Float f) {
        for (Map.Entry<String, String> entry : this.mRetinaResultToLoggerKeyMapping.entrySet()) {
            Formatter formatter = new Formatter();
            formatter.format(entry.getKey(), "dl");
            String string = formatter.toString();
            Integer num = map.get(entry.getValue());
            if (num != null) {
                this.mResults.put(string, num);
            }
        }
        try {
            this.mResults.put("retina_dl_loss_rate", Double.valueOf(calcLossRate(map)));
            this.mResults.put("retina_dl_out_of_order_rate", Double.valueOf(calcOutOfOrderRate(map)));
            this.mResults.put("retina_dl_target_bitrate", Double.valueOf(f.doubleValue()));
        } catch (Exception unused) {
        }
    }

    public void setRetinaUplinkResult(Map<String, Integer> map, Float f) {
        for (Map.Entry<String, String> entry : this.mRetinaResultToLoggerKeyMapping.entrySet()) {
            Formatter formatter = new Formatter();
            formatter.format(entry.getKey(), "ul");
            String string = formatter.toString();
            Integer num = map.get(entry.getValue());
            if (num != null) {
                this.mResults.put(string, num);
            }
        }
        try {
            this.mResults.put("retina_ul_loss_rate", Double.valueOf(calcLossRate(map)));
            this.mResults.put("retina_ul_out_of_order_rate", Double.valueOf(calcOutOfOrderRate(map)));
            this.mResults.put("retina_ul_target_bitrate", Double.valueOf(f.doubleValue()));
        } catch (Exception unused) {
        }
    }

    public void setIcmpResult(Map<String, Float> map) {
        for (Map.Entry<String, String> entry : this.mIcmpResultToLoggerKeyMapping.entrySet()) {
            Float f = map.get(entry.getValue());
            if (f != null) {
                this.mResults.put(entry.getKey(), Double.valueOf(f.doubleValue()));
            }
        }
    }

    public void sendAnalyticsEvent(String str) {
        if (str == null) {
            throw new RuntimeException("Error sending avalanche speedtest telemetry log, telemetry ID must be valid");
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_xrs_avalanche_speedtest_results_event");
        analyticsEvent.setExtra("avalanche_session_id", str);
        Iterator<String> it = this.mRetinaResultToLoggerKeyMapping.keySet().iterator();
        while (it.hasNext()) {
            String string = new Formatter().format(it.next(), "dl").toString();
            if (this.mResults.get(string) != null) {
                analyticsEvent.setExtra(string, (Integer) this.mResults.get(string));
            }
        }
        if (this.mResults.get("retina_ul_loss_rate") != null) {
            analyticsEvent.setExtra("retina_ul_loss_rate", Double.valueOf(((Double) this.mResults.get("retina_ul_loss_rate")).doubleValue()));
        }
        if (this.mResults.get("retina_ul_out_of_order_rate") != null) {
            analyticsEvent.setExtra("retina_ul_out_of_order_rate", Double.valueOf(((Double) this.mResults.get("retina_ul_out_of_order_rate")).doubleValue()));
        }
        Iterator<String> it2 = this.mRetinaResultToLoggerKeyMapping.keySet().iterator();
        while (it2.hasNext()) {
            String string2 = new Formatter().format(it2.next(), "ul").toString();
            if (this.mResults.get(string2) != null) {
                analyticsEvent.setExtra(string2, (Integer) this.mResults.get(string2));
            }
        }
        if (this.mResults.get("retina_dl_loss_rate") != null) {
            analyticsEvent.setExtra("retina_dl_loss_rate", Double.valueOf(((Double) this.mResults.get("retina_dl_loss_rate")).doubleValue()));
        }
        if (this.mResults.get("retina_dl_out_of_order_rate") != null) {
            analyticsEvent.setExtra("retina_dl_out_of_order_rate", Double.valueOf(((Double) this.mResults.get("retina_dl_out_of_order_rate")).doubleValue()));
        }
        for (String str2 : this.mIcmpResultToLoggerKeyMapping.keySet()) {
            if (this.mResults.get(str2) != null) {
                analyticsEvent.setExtra(str2, Double.valueOf(((Double) this.mResults.get(str2)).doubleValue()));
            }
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public String getResultMessage(Resources resources) {
        String str;
        String str2;
        double value = getValue("icmp_latency_avg", -1.0d);
        String strLocaleSafe = value >= 0.0d ? StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_latency_result_message), Double.valueOf(value)) : "";
        double value2 = getValue("retina_ul_loss_rate", -1.0d) * 100.0d;
        if (value2 >= 0.0d) {
            str = "" + StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_packetloss_result_message), Double.valueOf(value2));
        } else {
            str = "";
        }
        double value3 = getValue("retina_ul_out_of_order_rate", -1.0d) * 100.0d;
        if (value3 >= 0.0d) {
            str = str + StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_outoforder_result_message), Double.valueOf(value3));
        }
        String strLocaleSafe2 = !str.isEmpty() ? StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_uplink_result_message), str) : "";
        double value4 = getValue("retina_dl_loss_rate", -1.0d) * 100.0d;
        if (value4 >= 0.0d) {
            str2 = "" + StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_packetloss_result_message), Double.valueOf(value4));
        } else {
            str2 = "";
        }
        double value5 = getValue("retina_dl_out_of_order_rate", -1.0d) * 100.0d;
        if (value5 >= 0.0d) {
            str2 = str2 + StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_outoforder_result_message), Double.valueOf(value5));
        }
        return strLocaleSafe + strLocaleSafe2 + (str2.isEmpty() ? "" : StringFormatUtil.formatStrLocaleSafe(resources.getString(R.string.oculus_avalanche_dialog_speedtest_downlink_result_message), str2));
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean checkSpeedTestAcceptable(float r13, float r14) {
        /*
            r12 = this;
            r0 = -4616189618054758400(0xbff0000000000000, double:-1.0)
            java.lang.String r2 = "retina_ul_loss_rate"
            double r2 = r12.getValue(r2, r0)
            java.lang.String r4 = "retina_dl_loss_rate"
            double r4 = r12.getValue(r4, r0)
            java.lang.String r6 = "icmp_latency_avg"
            double r0 = r12.getValue(r6, r0)
            r6 = 0
            r8 = 0
            r9 = 1
            int r10 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            if (r10 < 0) goto L2d
            int r10 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r10 >= 0) goto L21
            goto L2d
        L21:
            double r10 = (double) r13
            int r13 = (r2 > r10 ? 1 : (r2 == r10 ? 0 : -1))
            if (r13 >= 0) goto L2b
            int r13 = (r4 > r10 ? 1 : (r4 == r10 ? 0 : -1))
            if (r13 >= 0) goto L2b
            goto L2d
        L2b:
            r13 = 0
            goto L2e
        L2d:
            r13 = 1
        L2e:
            int r4 = (r0 > r6 ? 1 : (r0 == r6 ? 0 : -1))
            if (r4 >= 0) goto L34
            r14 = 1
            goto L3b
        L34:
            double r0 = (double) r14
            int r14 = (r2 > r0 ? 1 : (r2 == r0 ? 0 : -1))
            if (r14 >= 0) goto L3a
            r13 = 1
        L3a:
            r14 = 0
        L3b:
            if (r13 == 0) goto L40
            if (r14 == 0) goto L40
            r8 = 1
        L40:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.avalanche.SpeedTestResultLogger.checkSpeedTestAcceptable(float, float):boolean");
    }

    public String toString() {
        String str = "";
        for (Map.Entry<String, Object> entry : this.mResults.entrySet()) {
            str = str + entry.getKey() + "=" + entry.getValue() + ", ";
        }
        return str;
    }

    private double getValue(String str, double d) {
        if (this.mResults.get(str) == null) {
            Log.e(TAG, String.format(str, Double.valueOf(d)));
            return d;
        }
        return ((Double) this.mResults.get(str)).doubleValue();
    }

    private double calcLossRate(Map<String, Integer> map) throws Exception {
        Integer num = map.get("packetsReceived");
        Integer num2 = map.get("packetsExpected");
        if (num == null || num2 == null) {
            throw new RuntimeException("Invalid metric received from speed test");
        }
        double dIntValue = num.intValue() - num2.intValue();
        double dIntValue2 = num.intValue();
        Double.isNaN(dIntValue);
        Double.isNaN(dIntValue2);
        return dIntValue / dIntValue2;
    }

    private double calcOutOfOrderRate(Map<String, Integer> map) throws Exception {
        Integer num = map.get("packetsReceived");
        Integer num2 = map.get("outOfOrderReceived");
        if (num == null || num2 == null) {
            throw new RuntimeException("Invalid metric received from speed test");
        }
        double dIntValue = num2.intValue();
        double dIntValue2 = num.intValue();
        Double.isNaN(dIntValue);
        Double.isNaN(dIntValue2);
        return dIntValue / dIntValue2;
    }
}
