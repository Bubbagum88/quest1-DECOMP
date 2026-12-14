package kotlin;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.SharedPreferences;
import android.text.TextUtils;
import com.facebook.rti.mqtt.common.hardware.MqttNetworkChangeListener;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.2Y6, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Y6 implements Runnable {
    public static final String __redex_internal_original_name = "MqttClientImpl$1";
    public final /* synthetic */ C2YR A00;

    public C2Y6(C2YR c2yr) {
        this.A00 = c2yr;
    }

    @Override // java.lang.Runnable
    public final void run() {
        C2YR c2yr = this.A00;
        Integer num = AnonymousClass004.A00;
        if (!c2yr.A0F) {
            c2yr.A0F = true;
            final C2YS c2ys = c2yr.A0E;
            BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: X.2YO
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    C2YS c2ys2 = C2YS.this;
                    if (intent == null || !C2XI.A00(intent.getAction(), "android.os.action.POWER_SAVE_MODE_CHANGED")) {
                        return;
                    }
                    C2YS.A01(intent, c2ys2);
                }
            };
            c2ys.A05 = broadcastReceiver;
            c2ys.A06.registerReceiver(broadcastReceiver, new IntentFilter("android.os.action.POWER_SAVE_MODE_CHANGED"), null, c2ys.A07);
            BroadcastReceiver broadcastReceiver2 = new BroadcastReceiver() { // from class: X.2YP
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context, Intent intent) {
                    if (intent != null) {
                        C2YS c2ys2 = C2YS.this;
                        intent.getAction();
                        C2YS.A01(intent, c2ys2);
                    }
                }
            };
            c2ys.A04 = broadcastReceiver2;
            c2ys.A06.registerReceiver(broadcastReceiver2, new IntentFilter("com.facebook.rti.mqtt.ACTION_MQTT_CONFIG_CHANGED"), null, c2ys.A07);
            C09432Xk c09432Xk = c2ys.A0I;
            MqttNetworkChangeListener mqttNetworkChangeListener = c2ys.A0e;
            synchronized (c09432Xk) {
                c09432Xk.A04.add(mqttNetworkChangeListener);
            }
            final C2Fs c2Fs = c2ys.A0R;
            if (((C2Fq) c2Fs).A00 == null) {
                C01730Hu c01730Hu = new C01730Hu("com.facebook.rti.mqtt.ACTION_ZR_SWITCH", new C15J() { // from class: X.2Fp
                    @Override // kotlin.C15J
                    public final void onReceive(Context context, Intent intent, C15K c15k) {
                        String str;
                        Object[] objArr;
                        String str2;
                        String stringExtra = intent.getStringExtra("extra_mqtt_endpoint");
                        String stringExtra2 = intent.getStringExtra("extra_analytics_endpoint");
                        String stringExtra3 = intent.getStringExtra("extra_fbns_endpoint");
                        String stringExtra4 = intent.getStringExtra("extra_fbns_analytics_endpoint");
                        C2Fq c2Fq = C2Fq.this;
                        ArrayList A0m = AnonymousClass001.A0m();
                        ArrayList A0m2 = AnonymousClass001.A0m();
                        HashMap A0p = AnonymousClass001.A0p();
                        if (TextUtils.isEmpty("MQTT_CONFIG_CHANGE_DOMAIN")) {
                            throw AnonymousClass002.A02();
                        }
                        A0m.add("MQTT_CONFIG_CHANGE_DOMAIN");
                        if (!new AnonymousClass162(A0p.isEmpty() ? null : new C069515y(A0p), A0m, A0m2, 1L).A00(context, intent)) {
                            str = c2Fq instanceof C2Fs ? "ZeroRatingConnectionConfigOverrides" : "WorkConnectionConfigOverrides";
                            objArr = new Object[]{stringExtra, stringExtra2, stringExtra3, stringExtra4};
                            str2 = "ignore unauthorized sender %s, %s, %s, %s";
                        } else {
                            if (c2Fq.A01(stringExtra) && c2Fq.A01(stringExtra3)) {
                                String str3 = c2Fq.A05;
                                if (str3 != null ? str3.equals(stringExtra) : stringExtra == null) {
                                    String str4 = c2Fq.A04;
                                    if (str4 == null) {
                                        if (stringExtra2 == null) {
                                            return;
                                        }
                                    } else if (str4.equals(stringExtra2)) {
                                        return;
                                    }
                                }
                                boolean z = c2Fq instanceof C2Fs;
                                SharedPreferences.Editor edit = c2Fq.A02.A00(C2MQ.LAST_HOST).A00.edit();
                                if (z) {
                                    edit.putString("zero_rating_last_host", stringExtra);
                                    edit.putLong("zero_rating_last_host_timestamp", System.currentTimeMillis());
                                } else {
                                    edit.putString("work_last_host", stringExtra);
                                    edit.putString("work_last_analytics_endpoint", stringExtra2);
                                }
                                edit.apply();
                                c2Fq.A05 = stringExtra;
                                c2Fq.A04 = stringExtra2;
                                C2YR c2yr2 = ((C2M0) c2Fq.A03).A00;
                                Intent A09 = C1Ge.A09("com.facebook.rti.mqtt.ACTION_MQTT_CONFIG_CHANGED");
                                A09.setPackage(c2yr2.A00.getPackageName());
                                C2Fe.A00().A01().A04(A09, c2yr2.A00);
                                return;
                            }
                            str = c2Fq instanceof C2Fs ? "ZeroRatingConnectionConfigOverrides" : "WorkConnectionConfigOverrides";
                            objArr = new Object[]{stringExtra, stringExtra2, stringExtra3, stringExtra4};
                            str2 = "ignore illegal target endpoint switch %s, %s, %s, %s";
                        }
                        C0P1.A0B(str, str2, objArr);
                    }
                });
                ((C2Fq) c2Fs).A00 = c01730Hu;
                c2Fs.A01.registerReceiver(c01730Hu, new IntentFilter("com.facebook.rti.mqtt.ACTION_ZR_SWITCH"), "com.facebook.permission.prod.FB_APP_COMMUNICATION", null);
            }
        }
        c2yr.A0E.A0B(num);
    }
}
