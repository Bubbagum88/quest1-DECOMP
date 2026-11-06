package X;

import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.1Aj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC24011Aj {
    public static final InterfaceC16980pn<Map<String, EnumC24011Aj>> A00;
    public static final /* synthetic */ InterfaceC06680Rs A01;
    public static final /* synthetic */ EnumC24011Aj[] A02;
    public static final EnumC24011Aj A03;
    public static final EnumC24011Aj A04;
    public static final EnumC24011Aj A05;
    public static final EnumC24011Aj A06;
    public final String _serverValue;

    static {
        EnumC24011Aj enumC24011Aj = new EnumC24011Aj("OC_USER_HAS_HAND_TRACKING_ENABLED", 0, "oc_user_has_hand_tracking_enabled");
        A03 = enumC24011Aj;
        EnumC24011Aj enumC24011Aj2 = new EnumC24011Aj("SECONDS_SINCE_LAST_IMPRESSION", 1, "seconds_since_last_impression");
        A05 = enumC24011Aj2;
        EnumC24011Aj enumC24011Aj3 = new EnumC24011Aj("OTHER_PROMOTION_EVENT", 2, "other_promotion_event");
        A04 = enumC24011Aj3;
        EnumC24011Aj enumC24011Aj4 = new EnumC24011Aj("UNKNOWN", 3, "unknown");
        A06 = enumC24011Aj4;
        EnumC24011Aj[] enumC24011AjArr = {enumC24011Aj, enumC24011Aj2, enumC24011Aj3, enumC24011Aj4};
        A02 = enumC24011AjArr;
        A01 = C12770hQ.A00(enumC24011AjArr);
        A00 = new C36021nD(new C17940ri(5));
    }

    public EnumC24011Aj(String str, int i, String str2) {
        this._serverValue = str2;
    }

    public static EnumC24011Aj valueOf(String str) {
        return (EnumC24011Aj) Enum.valueOf(EnumC24011Aj.class, str);
    }

    public static EnumC24011Aj[] values() {
        return (EnumC24011Aj[]) A02.clone();
    }
}
