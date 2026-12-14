package X;

import java.util.HashMap;

/* renamed from: X.0fW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05960fW {
    public static final HashMap A02 = AnonymousClass000.A0T();
    public final C0E1 A00;
    public final HashMap A01 = AnonymousClass000.A0T();

    public static final synchronized void A00(EnumC06560gq enumC06560gq, C05960fW c05960fW, String str, long j) {
        synchronized (c05960fW) {
            C0E1 c0e1 = c05960fW.A00;
            if (c0e1 != null) {
                if (str == null) {
                    C0LX.A0J("OculusWakewordInteractionsLogger", AnonymousClass000.A0D(enumC06560gq, "interactionId is null. eventType: ", AnonymousClass000.A0L()));
                } else {
                    HashMap hashMap = c05960fW.A01;
                    if (!str.equals(hashMap.get(enumC06560gq))) {
                        hashMap.put(enumC06560gq, str);
                        C0E3 A19 = c0e1.A19("oculus_wakeword_interactions");
                        if (A19.isSampled()) {
                            StringBuilder A0L = AnonymousClass000.A0L();
                            A0L.append("WakeWord interaction. interaction id: ");
                            A0L.append(str);
                            A0L.append("; type: ");
                            A0L.append(enumC06560gq);
                            A0L.append("; timestamp: ");
                            A0L.append(j);
                            C0LX.A0F("OculusWakewordInteractionsLogger", A0L.toString());
                            A19.A1I("interaction_id", str);
                            A19.A1D(enumC06560gq, "event_type");
                            A19.A1E(Long.valueOf(j), "ww_event_timestamp");
                            A19.A3s();
                        }
                    }
                }
            }
        }
    }

    static {
        for (EnumC06560gq enumC06560gq : EnumC06560gq.values()) {
            HashMap hashMap = A02;
            Long value = enumC06560gq.getValue();
            C02940Rv.A03(value);
            hashMap.put(value, enumC06560gq);
        }
    }

    public C05960fW(C0E1 c0e1) {
        this.A00 = c0e1;
    }
}
