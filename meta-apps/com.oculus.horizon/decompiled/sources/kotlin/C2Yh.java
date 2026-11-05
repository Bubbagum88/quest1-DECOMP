package kotlin;

import com.fasterxml.jackson.databind.deser.std.JdkDeserializers$LocaleDeserializer;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.util.Calendar;
import java.util.Date;
import java.util.UUID;

/* renamed from: X.2Yh, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Yh {
    public final Object A00(C2V8 c2v8, String str) throws IllegalAccessException, InstantiationException, IOException, IllegalArgumentException, InvocationTargetException {
        Object objA00;
        if (!(this instanceof AbstractC11512Uz)) {
            C2V0 c2v0 = (C2V0) this;
            if (str == null) {
                return null;
            }
            try {
                Object objA0R = c2v0._delegate.A0R(null, c2v8);
                if (objA0R != null) {
                    return objA0R;
                }
                c2v8.A0G(str);
                throw null;
            } catch (Exception e) {
                C003303x.A02("not a valid representation: ", e.getMessage());
                c2v8.A0G(str);
                throw null;
            }
        }
        AbstractC11512Uz abstractC11512Uz = (AbstractC11512Uz) this;
        if (str == null) {
            return null;
        }
        try {
            if (abstractC11512Uz instanceof C2Uk) {
                objA00 = UUID.fromString(str);
            } else if (abstractC11512Uz instanceof C2V5) {
                objA00 = str;
            } else if (abstractC11512Uz instanceof C2V7) {
                objA00 = ((C2V7) abstractC11512Uz)._factoryMethod.invoke(null, AnonymousClass000.A1a(str));
            } else if (abstractC11512Uz instanceof C2V3) {
                objA00 = ((C2V3) abstractC11512Uz)._ctor.newInstance(AnonymousClass000.A1a(str));
            } else {
                if (abstractC11512Uz instanceof C2Un) {
                    int i = Integer.parseInt(str);
                    if (i >= -32768 && i <= 32767) {
                        objA00 = Short.valueOf((short) i);
                    }
                    c2v8.A0G(str);
                    throw null;
                }
                if (abstractC11512Uz instanceof C11502Ul) {
                    objA00 = C08540qd.A0g(str);
                } else if (abstractC11512Uz instanceof C2Um) {
                    try {
                        objA00 = JdkDeserializers$LocaleDeserializer.A00(str);
                    } catch (IOException unused) {
                        c2v8.A0G(str);
                        throw null;
                    }
                } else if (abstractC11512Uz instanceof C2Uq) {
                    objA00 = Integer.valueOf(Integer.parseInt(str));
                } else if (abstractC11512Uz instanceof C2Ui) {
                    objA00 = Float.valueOf((float) ("2.2250738585072012e-308".equals(str) ? Double.MIN_VALUE : Double.parseDouble(str)));
                } else if (abstractC11512Uz instanceof C2Uy) {
                    C2Uy c2Uy = (C2Uy) abstractC11512Uz;
                    C2WA c2wa = c2Uy._factory;
                    if (c2wa != null) {
                        try {
                            objA00 = c2wa.A0L(str);
                        } catch (Exception e2) {
                            C2Nn.A03(e2);
                            throw null;
                        }
                    } else {
                        Object obj = c2Uy._resolver._enumsById.get(str);
                        objA00 = obj;
                        if (obj == null) {
                            C11562Vy c11562Vy = c2v8._config;
                            if (AnonymousClass000.A1M(C2V1.READ_UNKNOWN_ENUM_VALUES_AS_NULL.getMask() & c11562Vy._deserFeatures)) {
                                objA00 = obj;
                            }
                            c2v8.A0G(str);
                            throw null;
                        }
                    }
                } else if (abstractC11512Uz instanceof C2Uj) {
                    objA00 = Double.valueOf("2.2250738585072012e-308".equals(str) ? Double.MIN_VALUE : Double.parseDouble(str));
                } else if (abstractC11512Uz instanceof C2V4) {
                    objA00 = c2v8.A0C(str);
                } else {
                    if (abstractC11512Uz instanceof C2V2) {
                        if (str.length() == 1) {
                            objA00 = Character.valueOf(str.charAt(0));
                        }
                        c2v8.A0G(str);
                        throw null;
                    }
                    if (abstractC11512Uz instanceof C2Uh) {
                        Date dateA0C = c2v8.A0C(str);
                        if (dateA0C == null) {
                            objA00 = null;
                        } else {
                            Calendar calendar = Calendar.getInstance(c2v8._config._base._timeZone);
                            calendar.setTime(dateA0C);
                            objA00 = calendar;
                        }
                    } else {
                        if (abstractC11512Uz instanceof C2Uo) {
                            int i2 = Integer.parseInt(str);
                            if (i2 >= -128 && i2 <= 255) {
                                objA00 = Byte.valueOf((byte) i2);
                            }
                            c2v8.A0G(str);
                            throw null;
                        }
                        if (!"true".equals(str)) {
                            if ("false".equals(str)) {
                                objA00 = Boolean.FALSE;
                            }
                            c2v8.A0G(str);
                            throw null;
                        }
                        objA00 = Boolean.TRUE;
                    }
                }
            }
            if (objA00 != null) {
                return objA00;
            }
            if (abstractC11512Uz._keyClass.isEnum()) {
                C11562Vy c11562Vy2 = c2v8._config;
                if (AnonymousClass000.A1M(C2V1.READ_UNKNOWN_ENUM_VALUES_AS_NULL.getMask() & c11562Vy2._deserFeatures)) {
                    return null;
                }
            }
            c2v8.A0G(str);
            throw null;
        } catch (Exception e3) {
            C003303x.A02("not a valid representation: ", e3.getMessage());
            c2v8.A0G(str);
            throw null;
        }
    }
}
