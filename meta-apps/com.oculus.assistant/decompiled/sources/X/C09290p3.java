package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.0p3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09290p3 implements C0E1 {
    public C09190os A00;

    @Override // X.C0E1
    public final C0E3 A19(String str) {
        C09190os c09190os = this.A00;
        if (c09190os != null) {
            final C01970Eu A03 = c09190os.A03("com.facebook.assistant", str);
            if (A03.A09()) {
                final C09190os c09190os2 = this.A00;
                C02940Rv.A06(c09190os2);
                return new C0E3(A03, c09190os2) { // from class: X.0ov
                    public final C01970Eu A00;
                    public final C09190os A01;

                    {
                        C02940Rv.A07(c09190os2, 1);
                        this.A01 = c09190os2;
                        this.A00 = A03;
                    }

                    @Override // X.C0E3
                    public final void A1C(Double d, String str2) {
                        C02940Rv.A07(str2, 0);
                        this.A00.A03(d, str2);
                    }

                    @Override // X.C0E3
                    public final void A1D(InterfaceC01770Dz interfaceC01770Dz, String str2) {
                        C01970Eu c01970Eu;
                        String str3;
                        C02940Rv.A07(str2, 0);
                        if (interfaceC01770Dz == null) {
                            c01970Eu = this.A00;
                            str3 = "null";
                        } else {
                            Object value = interfaceC01770Dz.getValue();
                            C02940Rv.A03(value);
                            if (!(value instanceof String)) {
                                if (!(value instanceof Number)) {
                                    throw AnonymousClass000.A09(AnonymousClass000.A0F("Enum type expects String or Number, but got: ", value));
                                }
                                this.A00.A03((Number) value, str2);
                                return;
                            }
                            c01970Eu = this.A00;
                            str3 = (String) value;
                        }
                        c01970Eu.A04(str2, str3);
                    }

                    @Override // X.C0E3
                    public final void A1E(Long l, String str2) {
                        C02940Rv.A07(str2, 0);
                        this.A00.A03(l, str2);
                    }

                    @Override // X.C0E3
                    public final void A1G(String str2, Map map) {
                        C02940Rv.A07(str2, 0);
                        if (map == null) {
                            this.A00.A04(str2, "null");
                        } else {
                            A01(this.A00.A05().A0B(str2), map);
                        }
                    }

                    @Override // X.C0E3
                    public final void A1I(String str2, String str3) {
                        C02940Rv.A07(str2, 0);
                        this.A00.A04(str2, str3);
                    }

                    @Override // X.C0E3
                    public final void A3s() {
                        C01970Eu c01970Eu = this.A00;
                        c01970Eu.A02 = C0F3.USL_ENABLED.getTag() | c01970Eu.A02;
                        String locale = Locale.getDefault().toString();
                        C02940Rv.A03(locale);
                        A1I("assistant_locale", locale);
                        c01970Eu.A03(0, "assistant_client_type");
                        c01970Eu.A03(2, "assistant_log_source");
                        this.A01.A04(c01970Eu);
                    }

                    @Override // X.C0E3
                    public final boolean isSampled() {
                        return this.A00.A09();
                    }

                    public static final void A00(C0MP c0mp, Collection collection) {
                        Iterator it = collection.iterator();
                        while (it.hasNext()) {
                            Object next = it.next();
                            if (next != null) {
                                if (next instanceof C01960Et) {
                                    next = C01960Et.A00((C01960Et) next);
                                    C02940Rv.A03(next);
                                }
                                if ((next instanceof Number) || (next instanceof Boolean) || (next instanceof String)) {
                                    C0MP.A01(c0mp, next);
                                } else if (next instanceof Map) {
                                    C0MO A01 = c0mp.A01.A01();
                                    C0MP.A00(A01, c0mp);
                                    A01(A01, (Map) next);
                                } else if (next instanceof Collection) {
                                    A00(c0mp.A0A(), (Collection) next);
                                } else {
                                    if (!(next instanceof InterfaceC01770Dz)) {
                                        throw C0SA.A0K(AnonymousClass000.A0F("Unsupported type: ", next));
                                    }
                                    Object value = ((InterfaceC01770Dz) next).getValue();
                                    C02940Rv.A03(value);
                                    if (!(value instanceof String) && !(value instanceof Number)) {
                                        throw AnonymousClass000.A09(AnonymousClass000.A0F("Enum type expects String and Number, but got: ", next));
                                    }
                                    C0MP.A01(c0mp, value);
                                }
                            }
                        }
                    }

                    public static final void A01(C0MO c0mo, Map map) {
                        Iterator A0V = AnonymousClass000.A0V(map);
                        while (A0V.hasNext()) {
                            Map.Entry A0W = AnonymousClass000.A0W(A0V);
                            Object key = A0W.getKey();
                            Object value = A0W.getValue();
                            if (value != null) {
                                String valueOf = String.valueOf(key);
                                if (key instanceof InterfaceC01770Dz) {
                                    valueOf = ((InterfaceC01770Dz) key).getValue().toString();
                                }
                                if (value instanceof C01960Et) {
                                    value = C01960Et.A00((C01960Et) value);
                                    C02940Rv.A03(value);
                                }
                                if ((value instanceof Number) || (value instanceof Boolean) || (value instanceof String)) {
                                    C0MO.A00(c0mo, value, valueOf);
                                } else if (value instanceof Map) {
                                    A01(c0mo.A0B(valueOf), (Map) value);
                                } else if (value instanceof Collection) {
                                    A00(c0mo.A0A(valueOf), (Collection) value);
                                } else {
                                    if (!(value instanceof InterfaceC01770Dz)) {
                                        throw C0SA.A0K(AnonymousClass000.A0F("Unsupported type: ", key));
                                    }
                                    Object value2 = ((InterfaceC01770Dz) value).getValue();
                                    C02940Rv.A09(value2, "null cannot be cast to non-null type kotlin.Any");
                                    if (!(value2 instanceof String) && !(value2 instanceof Number)) {
                                        throw AnonymousClass000.A09(AnonymousClass000.A0F("Enum type expects String and Number, but got: ", value));
                                    }
                                    C0MO.A00(c0mo, value2, valueOf);
                                }
                            }
                        }
                    }
                };
            }
        }
        return new C0E3() { // from class: X.0p9
            @Override // X.C0E3
            public final boolean isSampled() {
                return false;
            }

            @Override // X.C0E3
            public final void A3s() {
            }

            @Override // X.C0E3
            public final void A1C(Double d, String str2) {
            }

            @Override // X.C0E3
            public final void A1D(InterfaceC01770Dz interfaceC01770Dz, String str2) {
            }

            @Override // X.C0E3
            public final void A1E(Long l, String str2) {
            }

            @Override // X.C0E3
            public final void A1G(String str2, Map map) {
            }

            @Override // X.C0E3
            public final void A1I(String str2, String str3) {
            }
        };
    }
}
