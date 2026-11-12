package X;

import java.util.Collections;
import java.util.EnumMap;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.2Xi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC49152Xi {
    public static final C49302Xx<C48992Wp> A00;
    public static final C49282Xv<C49142Xh, C48992Wp> A01;
    public static final C49292Xw<C49062Wx> A02;
    public static final C49272Xu<C49232Xq, C49062Wx> A03;
    public static final Map<EnumC48962Wm, C2Y3> A04;
    public static final Map<C2Y3, EnumC48962Wm> A05;
    public static final C37961qj A06;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.AesSivKey");
        A06 = c37961qjA01;
        A03 = new C49272Xu(new C30581dU(9), C49232Xq.class);
        A02 = new C49292Xw(new C2CC(9), c37961qjA01);
        A01 = new C49282Xv(new C33191iH(9), C49142Xh.class);
        A00 = new C49302Xx(new C2E8(9), c37961qjA01);
        HashMap map = new HashMap();
        C2Y3 c2y3 = C2Y3.A02;
        EnumC48962Wm enumC48962Wm = EnumC48962Wm.RAW;
        map.put(c2y3, enumC48962Wm);
        C2Y3 c2y32 = C2Y3.A03;
        EnumC48962Wm enumC48962Wm2 = EnumC48962Wm.TINK;
        map.put(c2y32, enumC48962Wm2);
        C2Y3 c2y33 = C2Y3.A01;
        EnumC48962Wm enumC48962Wm3 = EnumC48962Wm.CRUNCHY;
        map.put(c2y33, enumC48962Wm3);
        A05 = Collections.unmodifiableMap(map);
        EnumMap enumMap = new EnumMap(EnumC48962Wm.class);
        enumMap.put((EnumMap) enumC48962Wm, (EnumC48962Wm) c2y3);
        enumMap.put((EnumMap) enumC48962Wm2, (EnumC48962Wm) c2y32);
        enumMap.put((EnumMap) enumC48962Wm3, (EnumC48962Wm) c2y33);
        enumMap.put((EnumMap) EnumC48962Wm.LEGACY, (EnumC48962Wm) c2y33);
        A04 = Collections.unmodifiableMap(enumMap);
    }
}
