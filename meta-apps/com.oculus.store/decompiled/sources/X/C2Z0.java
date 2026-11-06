package X;

import java.util.Collections;
import java.util.HashMap;

/* renamed from: X.2Z0, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2Z0 {
    public static final C49552Zi<C2ZY, C49602Zn> A00;
    public static final C49552Zi<EnumC48962Wm, C2Y1> A01;
    public static final C49302Xx<C48992Wp> A02;
    public static final C49282Xv<C2Wz, C48992Wp> A03;
    public static final C49292Xw<C49062Wx> A04;
    public static final C49272Xu<C49222Xp, C49062Wx> A05;
    public static final C37961qj A06;

    static {
        C37961qj c37961qjA01 = AbstractC41801zT.A01("type.googleapis.com/google.crypto.tink.HmacKey");
        A06 = c37961qjA01;
        HashMap map = new HashMap();
        HashMap map2 = new HashMap();
        EnumC48962Wm enumC48962Wm = EnumC48962Wm.RAW;
        C2Y1 c2y1 = C2Y1.A03;
        map.put(enumC48962Wm, c2y1);
        map2.put(c2y1, enumC48962Wm);
        EnumC48962Wm enumC48962Wm2 = EnumC48962Wm.TINK;
        C2Y1 c2y12 = C2Y1.A04;
        map.put(enumC48962Wm2, c2y12);
        map2.put(c2y12, enumC48962Wm2);
        EnumC48962Wm enumC48962Wm3 = EnumC48962Wm.LEGACY;
        C2Y1 c2y13 = C2Y1.A02;
        map.put(enumC48962Wm3, c2y13);
        map2.put(c2y13, enumC48962Wm3);
        EnumC48962Wm enumC48962Wm4 = EnumC48962Wm.CRUNCHY;
        C2Y1 c2y14 = C2Y1.A01;
        map.put(enumC48962Wm4, c2y14);
        map2.put(c2y14, enumC48962Wm4);
        A01 = new C49552Zi<>(Collections.unmodifiableMap(map), Collections.unmodifiableMap(map2));
        HashMap map3 = new HashMap();
        HashMap map4 = new HashMap();
        C2ZY c2zy = C2ZY.SHA1;
        C49602Zn c49602Zn = C49602Zn.A01;
        map3.put(c2zy, c49602Zn);
        map4.put(c49602Zn, c2zy);
        C2ZY c2zy2 = C2ZY.SHA224;
        C49602Zn c49602Zn2 = C49602Zn.A02;
        map3.put(c2zy2, c49602Zn2);
        map4.put(c49602Zn2, c2zy2);
        C2ZY c2zy3 = C2ZY.SHA256;
        C49602Zn c49602Zn3 = C49602Zn.A03;
        map3.put(c2zy3, c49602Zn3);
        map4.put(c49602Zn3, c2zy3);
        C2ZY c2zy4 = C2ZY.SHA384;
        C49602Zn c49602Zn4 = C49602Zn.A04;
        map3.put(c2zy4, c49602Zn4);
        map4.put(c49602Zn4, c2zy4);
        C2ZY c2zy5 = C2ZY.SHA512;
        C49602Zn c49602Zn5 = C49602Zn.A05;
        map3.put(c2zy5, c49602Zn5);
        map4.put(c49602Zn5, c2zy5);
        A00 = new C49552Zi<>(Collections.unmodifiableMap(map3), Collections.unmodifiableMap(map4));
        A05 = new C49272Xu(new C30581dU(11), C49222Xp.class);
        A04 = new C49292Xw(new C2CC(11), c37961qjA01);
        A03 = new C49282Xv(new C33191iH(12), C2Wz.class);
        A02 = new C49302Xx(new C2E8(11), c37961qjA01);
    }

    public static C2Z5 A00(C49222Xp parameters) {
        C2V2 c2v2A07 = AbstractC48712Uz.A07(C2Z5.DEFAULT_INSTANCE);
        int i = parameters.A01;
        c2v2A07.A03();
        ((C2Z5) c2v2A07.A00).tagSize_ = i;
        C49552Zi<C2ZY, C49602Zn> c49552Zi = A00;
        C49602Zn c49602Zn = parameters.A02;
        Enum r2 = (Enum) c49552Zi.A00.get(c49602Zn);
        if (r2 == null) {
            throw AnonymousClass000.A0r(AnonymousClass003.A0c("Unable to convert object enum: ", c49602Zn));
        }
        C2ZY c2zy = (C2ZY) r2;
        c2v2A07.A03();
        C2Z5 c2z5 = (C2Z5) c2v2A07.A00;
        if (c2zy == C2ZY.UNRECOGNIZED) {
            throw AnonymousClass000.A0V("Can't get the number of an unknown enum value.");
        }
        c2z5.hash_ = c2zy.value;
        return (C2Z5) c2v2A07.A01();
    }
}
