package kotlin;

import android.content.Intent;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0L5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0L5 {
    public static final String ALOHASYS_PACKAGE = "com.facebook.alohaservices.push";
    public static final String BIZAPP_PACKAGE = "com.facebook.pages.app";
    public static final String FB4A_DEV_PACKAGE = "com.facebook.wakizashi";
    public static final String FB4A_PACKAGE = "com.facebook.katana";
    public static final String FBLITE_PACKAGE = "com.facebook.lite";
    public static final String FBNS_DEMO_PACKAGE = "com.facebook.rti.fbnsdemo";
    public static final String INSTAGRAM_DIRECT_PACKAGE = "com.instagram.direct";
    public static final String INSTAGRAM_LITE_PACKAGE = "com.instagram.lite";
    public static final String INSTAGRAM_PACKAGE = "com.instagram.android";
    public static final C0OV INTENT_AUTH_PROVIDER;
    public static final String MLITE_DEV_PACKAGE = "com.facebook.mlite_debug";
    public static final String MLITE_INHOUSE_PACKAGE = "com.facebook.mlite_inhouse";
    public static final String MLITE_PACKAGE = "com.facebook.mlite";
    public static final C0PC MQTT_STATS_LOG_SWITCHER;
    public static final String ORCA_PACKAGE = "com.facebook.orca";
    public static final String PORTAL_PACKAGE = "com.facebook.aloha.push";
    public static final String PRELOADED_INSTAGRAM_DEV_PACKAGE = "com.instagram.android.preload";
    public static final String PRELOADED_SERVICES_DEV_PACKAGE = "com.facebook.services.dev";
    public static final String PRELOADED_SERVICES_PACKAGE = "com.facebook.services";
    public static final String PRELOADED_SERVICE_CLASS_NAME = "com.facebook.oxygen.services.fbns.PreloadedFbnsService";
    public static final Set<String> REQUIRED_PERMISSIONS;
    public static final String WHATSAPP_BUSINESS_PACKAGE = "com.whatsapp.w4b";
    public static final String WHATSAPP_PACKAGE = "com.whatsapp";
    public static final String WORKCHAT_PACKAGE = "com.facebook.workchat";
    public static final String WORK_DEV_PACKAGE = "com.facebook.workdev";
    public static final String WORK_PACKAGE = "com.facebook.work";
    public static final Map<Integer, C0Nf> fbnsAuthList;
    public static final Set<String> APPS_COMPATIBLE_TO_PRELOADED_FBNS = new HashSet<String>() { // from class: X.0K5
        {
            add(C0L5.FBNS_DEMO_PACKAGE);
            add("com.facebook.katana");
            add("com.facebook.wakizashi");
            add(C0L5.FBLITE_PACKAGE);
            add("com.facebook.orca");
            add(C0L5.INSTAGRAM_PACKAGE);
            add(C0L5.INSTAGRAM_DIRECT_PACKAGE);
            add(C0L5.INSTAGRAM_LITE_PACKAGE);
            add(C0L5.PRELOADED_INSTAGRAM_DEV_PACKAGE);
            add(C0L5.ALOHASYS_PACKAGE);
            add(C0L5.MLITE_PACKAGE);
            add(C0L5.MLITE_DEV_PACKAGE);
            add(C0L5.MLITE_INHOUSE_PACKAGE);
            add(C0L5.PORTAL_PACKAGE);
            add(C0L5.WHATSAPP_PACKAGE);
            add(C0L5.WHATSAPP_BUSINESS_PACKAGE);
            add(C0L5.BIZAPP_PACKAGE);
            add(C0L5.WORKCHAT_PACKAGE);
        }
    };
    public static final Map<String, Integer> APP_NAME_ENCODING_MAP = new HashMap<String, Integer>() { // from class: X.0KC
        {
            put("com.facebook.katana", 1);
            put("com.facebook.wakizashi", 2);
            put("com.facebook.orca", 3);
            put(C0L5.INSTAGRAM_PACKAGE, 4);
            put(C0L5.FBLITE_PACKAGE, 5);
            put(C0L5.FBNS_DEMO_PACKAGE, 6);
            put(C0L5.INSTAGRAM_DIRECT_PACKAGE, 7);
            put(C0L5.ALOHASYS_PACKAGE, 8);
            put(C0L5.MLITE_PACKAGE, 9);
            put(C0L5.MLITE_DEV_PACKAGE, 10);
            put(C0L5.MLITE_INHOUSE_PACKAGE, 11);
            put(C0L5.PORTAL_PACKAGE, 12);
            put(C0L5.WHATSAPP_PACKAGE, 13);
            put(C0L5.WHATSAPP_BUSINESS_PACKAGE, 14);
            put(C0L5.INSTAGRAM_LITE_PACKAGE, 15);
            put(C0L5.BIZAPP_PACKAGE, 16);
            put(C0L5.WORKCHAT_PACKAGE, 17);
        }
    };
    public static final Set<C0l7> TRUSTED_APPS_ALLOW_LIST = Collections.unmodifiableSet(new HashSet<C0l7>() { // from class: X.0Ko
        {
            add(C06080l8.A0b);
            add(C06080l8.A0e);
            addAll(C06080l8.A1Q);
            add(C06080l8.A1A);
            add(C06080l8.A0q);
            add(C06080l8.A0x);
        }
    });
    public static final Map<String, Integer> NEW_AUTH_VERSION_LIST = Collections.unmodifiableMap(new HashMap<String, Integer>() { // from class: X.0L0
        {
            put("com.facebook.katana", 295);
            put("com.facebook.wakizashi", 295);
            put("com.facebook.orca", 289);
            put(C0L5.INSTAGRAM_PACKAGE, 166);
            put(C0L5.FBLITE_PACKAGE, 222);
            put(C0L5.FBNS_DEMO_PACKAGE, 0);
            put(C0L5.INSTAGRAM_DIRECT_PACKAGE, 91);
            put(C0L5.ALOHASYS_PACKAGE, 1);
            put(C0L5.MLITE_PACKAGE, 112);
            put(C0L5.MLITE_DEV_PACKAGE, 112);
            put(C0L5.MLITE_INHOUSE_PACKAGE, 112);
            put(C0L5.PORTAL_PACKAGE, 0);
            put(C0L5.WHATSAPP_PACKAGE, 2);
            put(C0L5.WHATSAPP_BUSINESS_PACKAGE, 2);
            put(C0L5.INSTAGRAM_LITE_PACKAGE, 223);
            put(C0L5.WORK_PACKAGE, 295);
            put(C0L5.WORK_DEV_PACKAGE, 295);
            put(C0L5.WORKCHAT_PACKAGE, 289);
        }
    });

    static {
        final Map<Integer, C0Nf> mapUnmodifiableMap = Collections.unmodifiableMap(new HashMap<Integer, C0Nf>() { // from class: X.0L1
            {
                put(0, new C0Nf() { // from class: X.0aa
                    @Override // kotlin.C0Nf
                    public final /* bridge */ /* synthetic */ C0OH A00() {
                        Intent intent;
                        C0a1 c0a1 = this.A01;
                        if (c0a1 == null || (intent = this.A00) == null) {
                            throw null;
                        }
                        return new C0OH(intent, c0a1) { // from class: X.0aS
                            public final Intent A00;
                            public final C0a1 A01;

                            @Override // kotlin.C0OH
                            public final boolean A4V() {
                                String str = this.A00.getPackage();
                                if (TextUtils.isEmpty(str)) {
                                    return false;
                                }
                                return C03600cT.A01(this.A01.A00, str);
                            }

                            @Override // kotlin.C0OH
                            public final boolean A4W() {
                                C0a1 c0a12 = this.A01;
                                String strA00 = C0a1.A00(this.A00);
                                if (strA00 == null) {
                                    return false;
                                }
                                return C03600cT.A01(c0a12.A00, strA00);
                            }

                            {
                                this.A01 = c0a1;
                                this.A00 = intent;
                            }

                            @Override // kotlin.C0OH
                            public final void A8o() throws C0Nj {
                                if (!A4V()) {
                                    throw new C0Nj(AnonymousClass000.A0U(this.A00.getPackage(), AnonymousClass000.A0e("Invalid package ")));
                                }
                            }
                        };
                    }
                });
                put(1, new C0Nf() { // from class: X.0aM
                    @Override // kotlin.C0Nf
                    public final /* bridge */ /* synthetic */ C0OH A00() {
                        Intent intent;
                        C0a1 c0a1 = this.A01;
                        if (c0a1 == null || (intent = this.A00) == null) {
                            throw null;
                        }
                        return new C0a4(intent, c0a1, this.A02);
                    }
                });
            }
        });
        fbnsAuthList = mapUnmodifiableMap;
        INTENT_AUTH_PROVIDER = new C0OV(mapUnmodifiableMap) { // from class: X.0ba
            public final Map<Integer, C0Nf> A00;

            @Override // kotlin.C0OV
            public final C0OH A2u(Intent intent, C0a1 c0a1, @Nullable String str) {
                C0Nf c0Nf = this.A00.get(0);
                if (c0Nf == null) {
                    throw null;
                }
                c0Nf.A01 = c0a1;
                c0Nf.A00 = intent;
                c0Nf.A02 = str;
                return c0Nf.A00();
            }

            @Override // kotlin.C0OV
            public final C0OH A2v(Intent intent, C0a1 c0a1) {
                C0Nf c0Nf = this.A00.get(0);
                if (c0Nf == null) {
                    throw null;
                }
                c0Nf.A01 = c0a1;
                c0Nf.A00 = intent;
                return c0Nf.A00();
            }

            {
                this.A00 = mapUnmodifiableMap;
            }
        };
        MQTT_STATS_LOG_SWITCHER = new C02910Yy();
        REQUIRED_PERMISSIONS = Collections.unmodifiableSet(new HashSet<String>() { // from class: X.0L4
            {
                add("android.permission.INTERNET");
                add("android.permission.ACCESS_NETWORK_STATE");
                add("android.permission.WAKE_LOCK");
                add("android.permission.RECEIVE_BOOT_COMPLETED");
                add("android.permission.CHANGE_DEVICE_IDLE_TEMP_WHITELIST");
            }
        });
    }
}
