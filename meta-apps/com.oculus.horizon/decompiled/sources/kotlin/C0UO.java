package kotlin;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.Uri;
import android.text.TextUtils;
import java.util.Iterator;
import java.util.Set;
import javax.annotation.Nullable;

/* renamed from: X.0UO, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0UO implements C0o2 {

    @Nullable
    public AnonymousClass086 A00;
    public final C0Rg A01;
    public final Integer A02;
    public final Context A03;
    public final InterfaceC02450Qd A04;
    public volatile String A05;
    public volatile String A06;

    public abstract String A00();

    public abstract String A01();

    public Set<String> A02() {
        String[] strArr = new String[3];
        strArr[0] = "facebook.com";
        strArr[1] = "workplace.com";
        return AnonymousClass000.A0r("pushnotifs.com", strArr, 2);
    }

    public abstract void A05(String str, String str2);

    public final boolean A06(String str) {
        if (str != null) {
            if (!str.startsWith("https://")) {
                str = AnonymousClass000.A0U(str, AnonymousClass000.A0e("https://"));
            }
            try {
                Uri uriA00 = C06050l3.A00(str);
                Iterator<String> it = A02().iterator();
                while (it.hasNext()) {
                    String strA0Z = AnonymousClass000.A0Z(it);
                    String host = uriA00.getHost();
                    if (host != null && (host.equalsIgnoreCase(strA0Z) || host.endsWith(AnonymousClass000.A0U(strA0Z, AnonymousClass000.A0e("."))))) {
                        return true;
                    }
                }
                return false;
            } catch (SecurityException unused) {
                return false;
            }
        }
        return true;
    }

    public void A03() {
        if (this.A00 == null) {
            String strA00 = A00();
            AnonymousClass086 anonymousClass086 = new AnonymousClass086(new InterfaceC06570lz() { // from class: X.0Ui
                @Override // kotlin.InterfaceC06570lz
                public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
                    boolean z;
                    String strA01;
                    Object[] objArrA1b;
                    String str;
                    String stringExtra = intent.getStringExtra("extra_mqtt_endpoint");
                    String stringExtra2 = intent.getStringExtra("extra_analytics_endpoint");
                    String stringExtra3 = intent.getStringExtra("extra_fbns_endpoint");
                    String stringExtra4 = intent.getStringExtra("extra_fbns_analytics_endpoint");
                    C0UO c0uo = this.A00;
                    C06270lU c06270lU = new C06270lU();
                    c06270lU.A00 |= 1;
                    if (TextUtils.isEmpty("MQTT_CONFIG_CHANGE_DOMAIN")) {
                        throw new IllegalArgumentException();
                    }
                    c06270lU.A02.add("MQTT_CONFIG_CHANGE_DOMAIN");
                    try {
                        C06260lT.A00(context, intent, null, c06270lU.A00());
                        z = true;
                    } catch (SecurityException unused) {
                        z = false;
                    }
                    if (!z) {
                        strA01 = c0uo.A01();
                        objArrA1b = AnonymousClass000.A1b(stringExtra, stringExtra2, 4);
                        objArrA1b[2] = stringExtra3;
                        objArrA1b[3] = stringExtra4;
                        str = "ignore unauthorized sender %s, %s, %s, %s";
                    } else {
                        if (c0uo.A06(stringExtra) && c0uo.A06(stringExtra3)) {
                            Integer num = c0uo.A02;
                            if (num == AnonymousClass004.A01 || num == AnonymousClass004.A07) {
                                if (!TextUtils.isEmpty(stringExtra3)) {
                                    stringExtra = stringExtra3;
                                }
                                if (!TextUtils.isEmpty(stringExtra4)) {
                                    stringExtra2 = stringExtra4;
                                }
                            }
                            String str2 = c0uo.A06;
                            if (str2 != null ? str2.equals(stringExtra) : stringExtra == null) {
                                String str3 = c0uo.A05;
                                if (str3 == null) {
                                    if (stringExtra2 == null) {
                                        return;
                                    }
                                } else if (str3.equals(stringExtra2)) {
                                    return;
                                }
                            }
                            c0uo.A05(stringExtra, stringExtra2);
                            c0uo.A06 = stringExtra;
                            c0uo.A05 = stringExtra2;
                            C0Rg c0Rg = c0uo.A01;
                            C005305s c005305sA02 = C06710mL.A00().A02();
                            Intent intent2 = new Intent("com.facebook.rti.mqtt.ACTION_MQTT_CONFIG_CHANGED");
                            Context context2 = c0Rg.A00;
                            c005305sA02.A04(context2, intent2.setPackage(context2.getPackageName()));
                            return;
                        }
                        strA01 = c0uo.A01();
                        objArrA1b = AnonymousClass000.A1b(stringExtra, stringExtra2, 4);
                        objArrA1b[2] = stringExtra3;
                        objArrA1b[3] = stringExtra4;
                        str = "ignore illegal target endpoint switch %s, %s, %s, %s";
                    }
                    C0Qr.A0R(strA01, str, objArrA1b);
                }
            }, strA00);
            this.A00 = anonymousClass086;
            this.A03.registerReceiver(anonymousClass086, new IntentFilter(strA00), "com.facebook.permission.prod.FB_APP_COMMUNICATION", null);
        }
    }

    public final void A04() {
        AnonymousClass086 anonymousClass086 = this.A00;
        if (anonymousClass086 != null) {
            try {
                this.A03.unregisterReceiver(anonymousClass086);
            } catch (IllegalArgumentException e) {
                C0Qr.A0K(A01(), "Failed to unregister broadcast receiver", e);
            }
            this.A00 = null;
        }
    }

    public C0UO(Context context, InterfaceC02450Qd interfaceC02450Qd, C0Rg c0Rg, @Nullable Integer num) {
        this.A03 = context;
        this.A01 = c0Rg;
        this.A02 = num;
        this.A04 = interfaceC02450Qd;
    }

    @Override // kotlin.C0o2
    public final String A2Z() {
        return this.A05;
    }

    @Override // kotlin.C0o2
    public final String A3I() {
        return this.A06;
    }
}
