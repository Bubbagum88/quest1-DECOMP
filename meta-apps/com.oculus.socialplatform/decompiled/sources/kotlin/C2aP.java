package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2aP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2aP {
    public static final Map<Integer, AbstractC10142ah> A00;
    public static final C10032aR A01;
    public static final C2aK A02;
    public static final Set<String> A06;
    public static final Set<String> A05 = new HashSet<String>() { // from class: X.5AO
        {
            add("com.facebook.rti.fbnsdemo");
            add(AnonymousClass000.A00(0));
            add(AnonymousClass000.A00(1));
            add("com.facebook.lite");
            add("com.facebook.orca");
            add(AnonymousClass000.A00(2));
            add("com.instagram.direct");
            add("com.instagram.lite");
            add("com.instagram.android.preload");
            add("com.facebook.alohaservices.push");
            add("com.facebook.mlite");
            add("com.facebook.mlite_debug");
            add("com.facebook.mlite_inhouse");
            add("com.facebook.aloha.push");
            add("com.whatsapp");
            add("com.whatsapp.w4b");
            add("com.facebook.pages.app");
            add("com.facebook.workchat");
        }
    };
    public static final Map<String, Integer> A03 = new HashMap<String, Integer>() { // from class: X.5AN
        {
            put(AnonymousClass000.A00(0), 1);
            put(AnonymousClass000.A00(1), 2);
            put("com.facebook.orca", 3);
            put(AnonymousClass000.A00(2), 4);
            put("com.facebook.lite", 5);
            put("com.facebook.rti.fbnsdemo", 6);
            put("com.instagram.direct", 7);
            put("com.facebook.alohaservices.push", 8);
            put("com.facebook.mlite", 9);
            put("com.facebook.mlite_debug", 10);
            put("com.facebook.mlite_inhouse", 11);
            put("com.facebook.aloha.push", 12);
            put("com.whatsapp", 13);
            put("com.whatsapp.w4b", 14);
            put("com.instagram.lite", 15);
            put("com.facebook.pages.app", 16);
            put("com.facebook.workchat", 17);
        }
    };
    public static final Set<C16N> A07 = Collections.unmodifiableSet(new HashSet<C16N>() { // from class: X.229
        {
            add(C16M.A0a);
            add(C16M.A0d);
            addAll(C16M.A1P);
            add(C16M.A19);
            add(C16M.A0p);
            add(C16M.A0w);
        }
    });
    public static final Map<String, Integer> A04 = Collections.unmodifiableMap(new HashMap<String, Integer>() { // from class: X.5AM
        {
            put(AnonymousClass000.A00(0), 295);
            put(AnonymousClass000.A00(1), 295);
            put("com.facebook.orca", 289);
            put(AnonymousClass000.A00(2), 166);
            put("com.facebook.lite", 222);
            put("com.facebook.rti.fbnsdemo", 0);
            put("com.instagram.direct", 91);
            put("com.facebook.alohaservices.push", 1);
            put("com.facebook.mlite", 112);
            put("com.facebook.mlite_debug", 112);
            put("com.facebook.mlite_inhouse", 112);
            put("com.facebook.aloha.push", 0);
            put("com.whatsapp", 2);
            put("com.whatsapp.w4b", 2);
            put("com.instagram.lite", 223);
            put("com.facebook.work", 295);
            put("com.facebook.workdev", 295);
            put("com.facebook.workchat", 289);
        }
    });

    /* JADX WARN: Type inference failed for: r0v7, types: [X.2aR] */
    static {
        final Map<Integer, AbstractC10142ah> unmodifiableMap = Collections.unmodifiableMap(new HashMap<Integer, AbstractC10142ah>() { // from class: X.2aQ
            {
                put(C1Ge.A0Y(), new AbstractC10142ah() { // from class: X.2aY
                });
                put(1, new AbstractC10142ah() { // from class: X.2aX
                });
            }
        });
        A00 = unmodifiableMap;
        A01 = new Object(unmodifiableMap) { // from class: X.2aR
            public final Map<Integer, AbstractC10142ah> A00;

            {
                this.A00 = unmodifiableMap;
            }
        };
        A02 = new C2aK();
        A06 = Collections.unmodifiableSet(new HashSet<String>() { // from class: X.2Op
            {
                add("android.permission.INTERNET");
                add("android.permission.ACCESS_NETWORK_STATE");
                add("android.permission.WAKE_LOCK");
                add("android.permission.RECEIVE_BOOT_COMPLETED");
                add("android.permission.CHANGE_DEVICE_IDLE_TEMP_WHITELIST");
            }
        });
    }

    public C2aP() {
        throw null;
    }
}
