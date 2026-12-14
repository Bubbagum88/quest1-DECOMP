package X;

import com.fasterxml.jackson.databind.deser.std.JdkDeserializers$LocaleDeserializer;
import java.io.IOException;
import java.util.Calendar;
import java.util.Date;
import java.util.UUID;

/* renamed from: X.1EC, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1EC {
    public final Object A00(C19e c19e, String str) {
        Class cls;
        String A02;
        Object obj;
        if (this instanceof C1Bg) {
            C1Bg c1Bg = (C1Bg) this;
            if (str == null) {
                return null;
            }
            try {
                if (c1Bg instanceof C18g) {
                    obj = UUID.fromString(str);
                } else if (c1Bg instanceof C1D5) {
                    obj = str;
                } else if (c1Bg instanceof C1Cz) {
                    obj = ((C1Cz) c1Bg)._factoryMethod.invoke(null, str);
                } else if (c1Bg instanceof C1D0) {
                    obj = ((C1D0) c1Bg)._ctor.newInstance(str);
                } else if (c1Bg instanceof C1Bz) {
                    int parseInt = Integer.parseInt(str);
                    if (parseInt < -32768 || parseInt > 32767) {
                        throw c19e.A0E(c1Bg._keyClass, str, "overflow, value can not be represented as 16-bit value");
                    }
                    obj = Short.valueOf((short) parseInt);
                } else if (c1Bg instanceof C18c) {
                    obj = C0SA.A0J(str);
                } else if (c1Bg instanceof C1C4) {
                    try {
                        obj = JdkDeserializers$LocaleDeserializer.A00(str);
                    } catch (IOException unused) {
                        throw c19e.A0E(c1Bg._keyClass, str, "unable to parse key as locale");
                    }
                } else if (c1Bg instanceof C14111Cl) {
                    obj = Integer.valueOf(Integer.parseInt(str));
                } else if (c1Bg instanceof C18T) {
                    obj = Float.valueOf((float) C16y.A00(str));
                } else if (c1Bg instanceof C1BB) {
                    C1BB c1bb = (C1BB) c1Bg;
                    C1AC c1ac = c1bb._factory;
                    if (c1ac != null) {
                        try {
                            obj = c1ac.A0O(str);
                        } catch (Exception e) {
                            C131612a.A04(e);
                            throw null;
                        }
                    } else {
                        Object obj2 = c1bb._resolver._enumsById.get(str);
                        obj = obj2;
                        if (obj2 == null) {
                            C13941An c13941An = c19e._config;
                            C18z c18z = C18z.READ_UNKNOWN_ENUM_VALUES_AS_NULL;
                            obj = obj2;
                            if (!AnonymousClass000.A0g(c18z.getMask() & c13941An._deserFeatures)) {
                                throw c19e.A0E(c1bb._keyClass, str, "not one of values for Enum class");
                            }
                        }
                    }
                } else if (c1Bg instanceof C18U) {
                    obj = Double.valueOf(C16y.A00(str));
                } else if (c1Bg instanceof C1D1) {
                    obj = c19e.A0K(str);
                } else if (c1Bg instanceof C1C5) {
                    if (str.length() != 1) {
                        throw c19e.A0E(c1Bg._keyClass, str, "can only convert 1-character Strings");
                    }
                    obj = Character.valueOf(str.charAt(0));
                } else if (c1Bg instanceof C18S) {
                    Date A0K = c19e.A0K(str);
                    if (A0K == null) {
                        obj = null;
                    } else {
                        Calendar calendar = Calendar.getInstance(c19e._config._base._timeZone);
                        calendar.setTime(A0K);
                        obj = calendar;
                    }
                } else if (c1Bg instanceof C1C0) {
                    int parseInt2 = Integer.parseInt(str);
                    if (parseInt2 < -128 || parseInt2 > 255) {
                        throw c19e.A0E(c1Bg._keyClass, str, "overflow, value can not be represented as 8-bit value");
                    }
                    obj = Byte.valueOf((byte) parseInt2);
                } else if ("true".equals(str)) {
                    obj = Boolean.TRUE;
                } else {
                    if (!"false".equals(str)) {
                        throw c19e.A0E(c1Bg._keyClass, str, "value not 'true' or 'false'");
                    }
                    obj = Boolean.FALSE;
                }
                if (obj != null) {
                    return obj;
                }
                if (c1Bg._keyClass.isEnum()) {
                    C13941An c13941An2 = c19e._config;
                    C18z c18z2 = C18z.READ_UNKNOWN_ENUM_VALUES_AS_NULL;
                    if (AnonymousClass000.A0g(c18z2.getMask() & c13941An2._deserFeatures)) {
                        return null;
                    }
                }
                cls = c1Bg._keyClass;
            } catch (Exception e2) {
                e = e2;
                cls = c1Bg._keyClass;
                A02 = AnonymousClass002.A02("not a valid representation: ", e.getMessage());
                throw c19e.A0E(cls, str, A02);
            }
        } else {
            C1Bl c1Bl = (C1Bl) this;
            if (str == null) {
                return null;
            }
            try {
                Object A0P = c1Bl._delegate.A0P(c19e.A00, c19e);
                if (A0P != null) {
                    return A0P;
                }
                cls = c1Bl._keyClass;
            } catch (Exception e3) {
                e = e3;
                cls = c1Bl._keyClass;
                A02 = AnonymousClass002.A02("not a valid representation: ", e.getMessage());
                throw c19e.A0E(cls, str, A02);
            }
        }
        A02 = "not a valid representation";
        throw c19e.A0E(cls, str, A02);
    }
}
