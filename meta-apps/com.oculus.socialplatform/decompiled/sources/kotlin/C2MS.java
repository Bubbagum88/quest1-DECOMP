package kotlin;

import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.oculus.time.TimeModule;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2MS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2MS {
    public final C2MO A03;
    public final C2XX A04;
    public final RealtimeSinceBootClock A05;
    public final boolean A06;
    public long A00 = -1;
    public long A02 = 0;
    public long A01 = -1;

    public final synchronized void A00() {
        if (this.A06) {
            long elapsedRealtime = SystemClock.elapsedRealtime();
            long j = this.A00;
            if (j < 0) {
                this.A00 = elapsedRealtime;
                this.A01 = elapsedRealtime;
            } else {
                long j2 = elapsedRealtime - j;
                this.A00 = elapsedRealtime;
                long j3 = j2 > StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS ? this.A02 + StartupBlockingConfig.BLOCKING_UPLOAD_MAX_WAIT_MILLIS : this.A02 + j2;
                this.A02 = j3;
                if (elapsedRealtime - this.A01 > 20000) {
                    C2MO c2mo = this.A03;
                    C2MQ c2mq = C2MQ.MQTT_RADIO_ACTIVE_TIME;
                    this.A02 = j3 + c2mo.A00(c2mq).A00.getLong("total_wake_ms", 0L);
                    SharedPreferences.Editor edit = c2mo.A00(c2mq).A00.edit();
                    edit.putLong("total_wake_ms", this.A02);
                    edit.apply();
                    this.A02 = 0L;
                    this.A01 = elapsedRealtime;
                }
                C2MO c2mo2 = this.A03;
                C2MQ c2mq2 = C2MQ.MQTT_RADIO_ACTIVE_TIME;
                if (elapsedRealtime - c2mo2.A00(c2mq2).A00.getLong("last_log_ms", elapsedRealtime) > TimeModule.MILLISECONDS_PER_HOUR) {
                    C2XX.A01(this.A04, "mqtt_radio_active_time", C1Mk.A00("total_wake_ms", Long.toString(c2mo2.A00(c2mq2).A00.getLong("total_wake_ms", 0L))));
                    SharedPreferences.Editor edit2 = c2mo2.A00(c2mq2).A00.edit();
                    edit2.clear();
                    edit2.apply();
                    SharedPreferences.Editor edit3 = c2mo2.A00(c2mq2).A00.edit();
                    edit3.putLong("last_log_ms", elapsedRealtime);
                    edit3.apply();
                }
            }
        }
    }

    public C2MS(C2MO c2mo, RealtimeSinceBootClock realtimeSinceBootClock, C2XX c2xx, boolean z) {
        this.A04 = c2xx;
        this.A05 = realtimeSinceBootClock;
        this.A06 = z;
        this.A03 = c2mo;
        long elapsedRealtime = SystemClock.elapsedRealtime();
        C2MQ c2mq = C2MQ.MQTT_RADIO_ACTIVE_TIME;
        if (c2mo.A00(c2mq).A00.getLong("last_log_ms", elapsedRealtime) >= elapsedRealtime) {
            SharedPreferences.Editor edit = c2mo.A00(c2mq).A00.edit();
            edit.putLong("last_log_ms", elapsedRealtime);
            edit.apply();
        }
    }
}
