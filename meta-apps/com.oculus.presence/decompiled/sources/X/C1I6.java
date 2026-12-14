package X;

import com.fasterxml.jackson.databind.deser.std.JdkDeserializers$LocaleDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Calendar;
import java.util.Date;
import java.util.UUID;

/* renamed from: X.1I6, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1I6 extends C0wY implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _keyClass;

    @Override // X.C0wY
    public final Object A00(C0eK c0eK, String str) {
        Object obj;
        if (str == null) {
            return null;
        }
        try {
            if (this instanceof C1Iv) {
                obj = UUID.fromString(str);
            } else if (this instanceof C1J2) {
                obj = str;
            } else if (this instanceof C1Ij) {
                obj = ((C1Ij) this)._factoryMethod.invoke(null, str);
            } else if (this instanceof C1Ik) {
                obj = ((C1Ik) this)._ctor.newInstance(str);
            } else if (this instanceof C1IH) {
                int parseInt = Integer.parseInt(str);
                if (parseInt < -32768 || parseInt > 32767) {
                    throw c0eK.A0D(this._keyClass, str, "overflow, value can not be represented as 16-bit value");
                }
                obj = Short.valueOf((short) parseInt);
            } else if (this instanceof C03001Il) {
                obj = Long.valueOf(Long.parseLong(str));
            } else if (this instanceof C1IX) {
                try {
                    obj = JdkDeserializers$LocaleDeserializer.A00(str);
                } catch (IOException unused) {
                    throw c0eK.A0D(this._keyClass, str, "unable to parse key as locale");
                }
            } else if (this instanceof C03011Im) {
                obj = Integer.valueOf(Integer.parseInt(str));
            } else if (this instanceof C1IN) {
                obj = Float.valueOf((float) ("2.2250738585072012e-308".equals(str) ? Double.MIN_VALUE : Double.parseDouble(str)));
            } else if (this instanceof C02951Hz) {
                C02951Hz c02951Hz = (C02951Hz) this;
                C02751He c02751He = c02951Hz._factory;
                if (c02751He != null) {
                    try {
                        obj = c02751He.A0M(str);
                    } catch (Exception e) {
                        C1H2.A02(e);
                        throw null;
                    }
                } else {
                    Object obj2 = c02951Hz._resolver._enumsById.get(str);
                    obj = obj2;
                    if (obj2 == null) {
                        obj = obj2;
                        if (!c0eK._config.A0E(EnumC01810wR.A08)) {
                            throw c0eK.A0D(c02951Hz._keyClass, str, "not one of values for Enum class");
                        }
                    }
                }
            } else if (this instanceof C1IY) {
                obj = Double.valueOf("2.2250738585072012e-308".equals(str) ? Double.MIN_VALUE : Double.parseDouble(str));
            } else if (this instanceof C1Iw) {
                obj = c0eK.A0K(str);
            } else if (this instanceof C1IO) {
                if (str.length() != 1) {
                    throw c0eK.A0D(this._keyClass, str, "can only convert 1-character Strings");
                }
                obj = Character.valueOf(str.charAt(0));
            } else if (this instanceof C1IR) {
                Date A0K = c0eK.A0K(str);
                if (A0K == null) {
                    obj = null;
                } else {
                    Calendar calendar = Calendar.getInstance(c0eK.A0L());
                    calendar.setTime(A0K);
                    obj = calendar;
                }
            } else if (this instanceof C1II) {
                int parseInt2 = Integer.parseInt(str);
                if (parseInt2 < -128 || parseInt2 > 255) {
                    throw c0eK.A0D(this._keyClass, str, "overflow, value can not be represented as 8-bit value");
                }
                obj = Byte.valueOf((byte) parseInt2);
            } else if ("true".equals(str)) {
                obj = Boolean.TRUE;
            } else {
                if (!"false".equals(str)) {
                    throw c0eK.A0D(this._keyClass, str, "value not 'true' or 'false'");
                }
                obj = Boolean.FALSE;
            }
            if (obj != null) {
                return obj;
            }
            if (this._keyClass.isEnum() && c0eK._config.A0E(EnumC01810wR.A08)) {
                return null;
            }
            throw c0eK.A0D(this._keyClass, str, "not a valid representation");
        } catch (Exception e2) {
            throw c0eK.A0D(this._keyClass, str, C00170Hu.A0G("not a valid representation: ", e2));
        }
    }

    public C1I6(Class cls) {
        this._keyClass = cls;
    }
}
