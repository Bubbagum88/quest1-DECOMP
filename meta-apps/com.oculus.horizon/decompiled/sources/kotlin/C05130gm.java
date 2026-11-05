package kotlin;

import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0gm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05130gm {
    public final InterfaceC02450Qd A03;
    public final C0ig A04;
    public final InterfaceC03090az A05;
    public final boolean A06;
    public long A00 = -1;
    public long A02 = 0;
    public long A01 = -1;

    public final synchronized void A00() {
        if (this.A06) {
            long jElapsedRealtime = SystemClock.elapsedRealtime();
            long j = this.A00;
            if (j < 0) {
                this.A00 = jElapsedRealtime;
                this.A01 = jElapsedRealtime;
            } else {
                long j2 = jElapsedRealtime - j;
                this.A00 = jElapsedRealtime;
                long j3 = j2 > 10000 ? this.A02 + 10000 : this.A02 + j2;
                this.A02 = j3;
                if (jElapsedRealtime - this.A01 > 20000) {
                    InterfaceC02450Qd interfaceC02450Qd = this.A03;
                    EnumC02530Qo enumC02530Qo = EnumC02530Qo.MQTT_RADIO_ACTIVE_TIME;
                    this.A02 = j3 + ((C0Yu) interfaceC02450Qd.A2V(enumC02530Qo)).A00.getLong("total_wake_ms", 0L);
                    C0Yw c0YwA0A = AnonymousClass000.A0A(interfaceC02450Qd, enumC02530Qo);
                    long j4 = this.A02;
                    SharedPreferences.Editor editor = c0YwA0A.A00;
                    editor.putLong("total_wake_ms", j4);
                    editor.apply();
                    this.A02 = 0L;
                    this.A01 = jElapsedRealtime;
                }
                InterfaceC02450Qd interfaceC02450Qd2 = this.A03;
                EnumC02530Qo enumC02530Qo2 = EnumC02530Qo.MQTT_RADIO_ACTIVE_TIME;
                if (jElapsedRealtime - ((C0Yu) interfaceC02450Qd2.A2V(enumC02530Qo2)).A00.getLong("last_log_ms", jElapsedRealtime) > 3600000) {
                    C0ig.A01(this.A04, "mqtt_radio_active_time", C07850pM.A01("total_wake_ms", Long.toString(((C0Yu) interfaceC02450Qd2.A2V(enumC02530Qo2)).A00.getLong("total_wake_ms", 0L))));
                    SharedPreferences.Editor editor2 = AnonymousClass000.A0A(interfaceC02450Qd2, enumC02530Qo2).A00;
                    editor2.clear();
                    editor2.apply();
                    SharedPreferences.Editor editor3 = AnonymousClass000.A0A(interfaceC02450Qd2, enumC02530Qo2).A00;
                    editor3.putLong("last_log_ms", jElapsedRealtime);
                    editor3.apply();
                }
            }
        }
    }

    public C05130gm(InterfaceC02450Qd interfaceC02450Qd, InterfaceC03090az interfaceC03090az, C0ig c0ig, boolean z) {
        this.A04 = c0ig;
        this.A05 = interfaceC03090az;
        this.A06 = z;
        this.A03 = interfaceC02450Qd;
        long jElapsedRealtime = SystemClock.elapsedRealtime();
        EnumC02530Qo enumC02530Qo = EnumC02530Qo.MQTT_RADIO_ACTIVE_TIME;
        if (((C0Yu) interfaceC02450Qd.A2V(enumC02530Qo)).A00.getLong("last_log_ms", jElapsedRealtime) >= jElapsedRealtime) {
            SharedPreferences.Editor editor = AnonymousClass000.A0A(interfaceC02450Qd, enumC02530Qo).A00;
            editor.putLong("last_log_ms", jElapsedRealtime);
            editor.apply();
        }
    }
}
