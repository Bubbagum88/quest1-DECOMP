package kotlin;

import android.content.SharedPreferences;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.guavalite.annotations.VisibleForTesting;
import com.oculus.horizon.abuse_prevention.VideoUploaderCleanerServiceManager;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;
import org.json.JSONException;

@VisibleForTesting
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0mt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06830mt {
    public final InterfaceC02450Qd A00;
    public final C0YD A01;

    @Nullable
    public static C0mu A00(C0QY c0qy, String str) {
        String string;
        try {
            string = ((C0Yu) c0qy).A00.getString(str, "");
        } catch (Exception e) {
            C0Qr.A0I("RegistrationState", "get reg state string failed", e);
            string = null;
        }
        C0mu c0muA00 = null;
        if (TextUtils.isEmpty(string)) {
            return null;
        }
        try {
            c0muA00 = C0mu.A00(string);
            return c0muA00;
        } catch (JSONException e2) {
            C0Qr.A0I("RegistrationState", "Parse failed", e2);
            return c0muA00;
        }
    }

    public final List<C0mu> A03() {
        Map<String, ?> all;
        C0Yu c0Yu = (C0Yu) this.A00.A2V(EnumC02530Qo.REGISTRATIONS);
        synchronized (c0Yu) {
            all = c0Yu.A00.getAll();
        }
        LinkedList linkedList = new LinkedList();
        Iterator itA0n = AnonymousClass000.A0n(all);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            try {
                entryA0p.getKey();
                entryA0p.getValue();
                C0mu c0muA00 = C0mu.A00(entryA0p.getValue().toString());
                if (!c0muA00.A04) {
                    linkedList.add(c0muA00);
                }
            } catch (JSONException e) {
                C0Qr.A0I("RegistrationState", "Parse failed", e);
            }
        }
        return linkedList;
    }

    public final void A04() {
        Map<String, ?> all;
        C0QY c0qyA2V = this.A00.A2V(EnumC02530Qo.REGISTRATIONS);
        C0Yw c0YwA27 = c0qyA2V.A27();
        C0Yu c0Yu = (C0Yu) c0qyA2V;
        synchronized (c0Yu) {
            all = c0Yu.A00.getAll();
        }
        Iterator<String> it = all.keySet().iterator();
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            C0mu c0muA00 = A00(c0qyA2V, strA0Z);
            if (c0muA00 == null) {
                C0Qr.A0Q("RegistrationState", "invalid value for %s", AnonymousClass000.A1a(strA0Z));
            } else {
                c0muA00.A03 = "";
                c0muA00.A00 = Long.valueOf(System.currentTimeMillis());
                try {
                    c0YwA27.A00.putString(strA0Z, c0muA00.A01());
                } catch (JSONException e) {
                    C0Qr.A0I("RegistrationState", "RegistrationCacheEntry serialization failed", e);
                }
            }
        }
        c0YwA27.A00.apply();
    }

    public C06830mt(InterfaceC02450Qd interfaceC02450Qd, C0YD c0yd, C03850dO c03850dO) {
        this.A01 = c0yd;
        this.A00 = interfaceC02450Qd;
        C0QY c0qyA2V = interfaceC02450Qd.A2V(EnumC02530Qo.FBNS_STATE);
        String string = ((C0Yu) c0qyA2V).A00.getString("mqtt_version", "");
        String str = c03850dO.A00;
        if (string.equals(str)) {
            return;
        }
        A04();
        SharedPreferences.Editor editor = c0qyA2V.A27().A00;
        editor.putString("mqtt_version", str);
        editor.apply();
    }

    public static boolean A01(C0QY c0qy, C0mu c0mu, String str) {
        try {
            String strA01 = c0mu.A01();
            SharedPreferences.Editor editor = c0qy.A27().A00;
            editor.putString(str, strA01);
            editor.apply();
            return true;
        } catch (JSONException e) {
            C0Qr.A0I("RegistrationState", "RegistrationCacheEntry serialization failed", e);
            return false;
        }
    }

    @Nullable
    public final String A02(@Nonnull String str) {
        C0mu c0muA00 = A00(C0P8.A00(this, str), str);
        if (c0muA00 == null || c0muA00.A04) {
            return null;
        }
        long jCurrentTimeMillis = System.currentTimeMillis();
        long jLongValue = c0muA00.A00.longValue();
        if (jLongValue + VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS < jCurrentTimeMillis || jLongValue > jCurrentTimeMillis) {
            return null;
        }
        return c0muA00.A03;
    }

    public final void A05(@Nonnull String str) {
        C0P8.A01(!TextUtils.isEmpty(str));
        C0QY c0qyA2V = this.A00.A2V(EnumC02530Qo.REGISTRATIONS);
        C0mu c0muA00 = A00(c0qyA2V, str);
        if (c0muA00 == null || c0muA00.A04) {
            return;
        }
        c0muA00.A04 = true;
        A01(c0qyA2V, c0muA00, str);
    }
}
