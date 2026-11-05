package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Uk, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Uk {
    public static final C0ER A03 = C0ER.A00();
    public AtomicLong A00 = new AtomicLong(300000);
    public final SharedPreferences A01;
    public final C0YD A02;

    public final synchronized AbstractC02310Oy<C07800pH> A00(String str) {
        AbstractC02310Oy c0zh;
        long jCurrentTimeMillis = -1;
        c0zh = C0ZJ.A00;
        AbstractC02310Oy abstractC02310Oy = c0zh;
        AbstractC02310Oy abstractC02310Oy2 = c0zh;
        String str2 = "";
        String str3 = "";
        try {
            SharedPreferences sharedPreferences = this.A01;
            String string = sharedPreferences.getString(str, null);
            if (string != null) {
                C02760Uo c02760UoA00 = C02760Uo.A00(string);
                if (c02760UoA00 != null) {
                    jCurrentTimeMillis = System.currentTimeMillis() - c02760UoA00.A01;
                    c0zh = ((AbstractC07790pG) c02760UoA00).A01;
                    abstractC02310Oy = c02760UoA00.A03;
                    str2 = c02760UoA00.A04;
                    str3 = c02760UoA00.A06;
                    abstractC02310Oy2 = c02760UoA00.A02;
                }
                sharedPreferences.edit().remove(str).apply();
                c0zh = new C0ZH(new C07800pH(c0zh, abstractC02310Oy, abstractC02310Oy2, str2, str3, jCurrentTimeMillis));
            }
        } catch (ClassCastException e) {
            C0Qr.A0N("NotificationDeliveryStoreSharedPreferences", "fail to read notifId %s", e, AnonymousClass000.A1a(str));
        }
        return c0zh;
    }

    public C0Uk(Context context, C0YD c0yd, String str) {
        this.A01 = context.getSharedPreferences(AnonymousClass000.A0U(str, AnonymousClass000.A0e("rti.mqtt.fbns_notification_store_")), 0);
        this.A02 = c0yd;
    }
}
