package kotlin;

import com.facebook.acra.NativeCrashDumpReporterUtil;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.0oS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07360oS {
    public int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final int A05;
    public final int A06;
    public final int A07;
    public final int A08;
    public final int A09;
    public final int A0A;
    public final int A0B;
    public final int A0C;
    public final int A0D;
    public final int A0E;
    public final int A0F;
    public final int A0G;
    public final int A0H;
    public final int A0I;
    public final int A0J;
    public final int A0K;
    public final int A0L;
    public final int A0M;
    public final int A0N;
    public final int A0O;
    public final long A0P;
    public final long A0Q;
    public final String A0R;
    public final String A0S;

    @Nullable
    public final String A0T;
    public final boolean A0U;
    public final boolean A0V;
    public final boolean A0W;
    public final boolean A0X;

    public final boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C07360oS c07360oS = (C07360oS) obj;
            if (this.A0M == c07360oS.A0M && this.A08 == c07360oS.A08 && this.A0C == c07360oS.A0C && this.A0O == c07360oS.A0O && this.A0J == c07360oS.A0J && this.A0K == c07360oS.A0K && this.A03 == c07360oS.A03 && this.A06 == c07360oS.A06 && this.A04 == c07360oS.A04 && this.A01 == c07360oS.A01 && this.A05 == c07360oS.A05 && this.A02 == c07360oS.A02 && this.A0D == c07360oS.A0D && this.A00 == c07360oS.A00 && this.A0L == c07360oS.A0L && this.A0U == c07360oS.A0U && this.A07 == c07360oS.A07 && this.A0G == c07360oS.A0G && this.A0F == c07360oS.A0F && this.A0H == c07360oS.A0H && this.A0I == c07360oS.A0I && this.A0Q == c07360oS.A0Q && this.A0P == c07360oS.A0P && this.A0E == c07360oS.A0E && this.A0W == c07360oS.A0W && this.A0V == c07360oS.A0V && this.A09 == c07360oS.A09) {
                String str = this.A0S;
                String str2 = c07360oS.A0S;
                if (str != null) {
                    if (str.equals(str2)) {
                    }
                } else if (str2 != null) {
                    return false;
                }
                String str3 = this.A0T;
                String str4 = c07360oS.A0T;
                if (str3 != null) {
                    if (!str3.equals(str4)) {
                        return false;
                    }
                } else if (str4 != null) {
                    return false;
                }
                if (this.A0N == c07360oS.A0N && this.A0B == c07360oS.A0B && this.A0A == c07360oS.A0A && this.A0X == c07360oS.A0X) {
                    String str5 = this.A0R;
                    String str6 = c07360oS.A0R;
                    return str5 != null ? str5.equals(str6) : str6 == null;
                }
            }
        }
        return false;
    }

    public final int hashCode() {
        String str = this.A0S;
        int iHashCode = (str != null ? str.hashCode() : 0) * 31;
        String str2 = this.A0T;
        int iHashCode2 = (iHashCode + (str2 != null ? str2.hashCode() : 0)) * 31;
        String str3 = this.A0R;
        int iHashCode3 = (((((((((((((((((((((((((((((((((((((((((((iHashCode2 + (str3 != null ? str3.hashCode() : 0)) * 31) + this.A0M) * 31) + this.A08) * 31) + this.A0C) * 31) + this.A0O) * 31) + this.A0J) * 31) + this.A0K) * 31) + this.A03) * 31) + this.A06) * 31) + this.A04) * 31) + this.A01) * 31) + this.A05) * 31) + this.A02) * 31) + this.A0D) * 31) + this.A07) * 31) + this.A00) * 31) + this.A0L) * 31) + (this.A0U ? 1 : 0)) * 31) + this.A0G) * 31) + this.A0F) * 31) + this.A0H) * 31) + this.A0I) * 31;
        long j = this.A0Q;
        int i = (iHashCode3 + ((int) (j ^ (j >>> 32)))) * 31;
        long j2 = this.A0P;
        return ((((((((((((((((i + ((int) (j2 ^ (j2 >>> 32)))) * 31) + this.A0E) * 31) + (this.A0W ? 1 : 0)) * 31) + (this.A0V ? 1 : 0)) * 31) + this.A09) * 31) + this.A0N) * 31) + this.A0B) * 31) + this.A0A) * 31) + (this.A0X ? 1 : 0);
    }

    public C07360oS(JSONObject jSONObject) {
        this.A0S = jSONObject.optString("host_name_v6", "mqtt-mini.facebook.com");
        this.A0T = jSONObject.optString("php_sandbox_host_name", null);
        this.A0R = jSONObject.optString("analytics_endpoint", "https://graph.facebook.com/logging_client_events");
        this.A0M = jSONObject.optInt("default_port", 443);
        this.A08 = jSONObject.optInt("backup_port", 443);
        this.A0C = jSONObject.optInt("dns_timeout_sec", 60);
        this.A0O = jSONObject.optInt("socket_timeout_sec", 60);
        this.A0J = jSONObject.optInt("mqtt_connect_timeout_sec", 60);
        this.A0K = jSONObject.optInt("response_timeout_sec", 59);
        this.A03 = jSONObject.optInt("back_to_back_retry_attempts", 3);
        this.A06 = jSONObject.optInt("background_back_to_back_retry_attempts", 1);
        this.A04 = jSONObject.optInt("back_to_back_retry_interval_sec", 0);
        this.A01 = jSONObject.optInt("back_off_initial_retry_interval_sec", 2);
        this.A05 = jSONObject.optInt("background_back_off_initial_retry_interval_sec", 10);
        this.A02 = jSONObject.optInt("back_off_max_retry_interval_sec", 900);
        this.A0D = jSONObject.optInt("foreground_keepalive_interval_sec", 60);
        this.A07 = jSONObject.optInt("background_keepalive_interval_persistent_sec", 900);
        this.A00 = jSONObject.optInt("skip_ping_threshold_s", 10);
        this.A0L = jSONObject.optInt("ping_delay_s", 60);
        this.A0U = jSONObject.optBoolean("force_server_ping", false);
        this.A0G = jSONObject.optInt("min_cycle_delay_sec_inexact_scheduling", 900);
        this.A0F = jSONObject.optInt("happy_eyeballs_delay_ms", 25);
        this.A0H = jSONObject.optInt("mqtt_client_thread_priority_ui", 5);
        this.A0I = jSONObject.optInt("mqtt_client_thread_priority_worker", 5);
        this.A0Q = jSONObject.optLong("analytics_log_min_interval_for_sent_ms", 0L);
        this.A0P = jSONObject.optLong("analytics_log_min_interval_for_received_ms", 0L);
        this.A0E = jSONObject.optInt("gcm_ping_mqtt_delay_sec", 30);
        this.A0W = jSONObject.optBoolean("use_ssl", true);
        this.A0V = jSONObject.optBoolean("use_compression", true);
        this.A09 = jSONObject.optInt("ct", NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
        this.A0N = jSONObject.optInt("short_mqtt_connection_sec", 5);
        this.A0B = jSONObject.optInt("connect_rate_limiter_limit", 40);
        this.A0A = jSONObject.optInt("connect_rate_limiter_interval_s", 2400);
        this.A0X = jSONObject.optBoolean("verbose_connection_health_log", false);
    }
}
