package X;

import com.fasterxml.jackson.annotation.JsonRawValue;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.CalendarSerializer;
import com.fasterxml.jackson.databind.ser.std.DateSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$NumberSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer;
import com.fasterxml.jackson.databind.ser.std.RawSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlDateSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlTimeSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicBooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicIntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicLongSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicReferenceSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$ClassSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$FileSerializer;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import com.fasterxml.jackson.databind.ser.std.ToStringSerializer;
import com.fasterxml.jackson.databind.ser.std.TokenBufferSerializer;
import java.io.File;
import java.io.Serializable;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.net.URI;
import java.net.URL;
import java.sql.Time;
import java.sql.Timestamp;
import java.util.Calendar;
import java.util.Currency;
import java.util.Date;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Pattern;

/* renamed from: X.18E, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18E extends C18j implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C1DD _factoryConfig = new C1DD();

    public static final boolean A01(C13931Am c13931Am, C19q c19q, C1CC c1cc) {
        JsonSerialize A012;
        EnumC138318k typing;
        if (c1cc == null) {
            return (!(c13931Am.A03() instanceof C13961As) || (A012 = C19w.A01(c19q.A09)) == null || (typing = A012.typing()) == null) ? c13931Am.A06(C1BW.USE_STATIC_TYPING) : typing == EnumC138318k.STATIC;
        }
        return false;
    }

    public final JsonSerializer A03(C19l c19l, C1Bt c1Bt) {
        Object rawSerializer;
        JsonSerialize A012;
        Class converter;
        if (!(c19l._config.A03() instanceof C13961As)) {
            return null;
        }
        JsonSerialize A013 = C19w.A01(c1Bt);
        if (A013 == null || (rawSerializer = A013.using()) == JsonSerializer.None.class) {
            JsonRawValue jsonRawValue = (JsonRawValue) c1Bt.A0G(JsonRawValue.class);
            if (jsonRawValue == null || !jsonRawValue.value()) {
                return null;
            }
            rawSerializer = new RawSerializer(c1Bt.A0E());
        }
        if (rawSerializer == null) {
            return null;
        }
        JsonSerializer A0C = c19l.A0C(rawSerializer);
        if ((c19l._config.A03() instanceof C13961As) && (A012 = C19w.A01(c1Bt)) != null && (converter = A012.converter()) != C1ER.class && converter != null) {
            c19l.A07(converter);
        }
        return A0C;
    }

    static {
        HashMap hashMap;
        HashMap A0T = AnonymousClass000.A0T();
        A00 = A0T;
        HashMap A0T2 = AnonymousClass000.A0T();
        A01 = A0T2;
        A0T.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        C0S9.A18(StringBuffer.class, toStringSerializer, A0T);
        C0S9.A18(StringBuilder.class, toStringSerializer, A0T);
        C0S9.A18(Character.class, toStringSerializer, A0T);
        C0S9.A18(Character.TYPE, toStringSerializer, A0T);
        NumberSerializers$IntegerSerializer numberSerializers$IntegerSerializer = new NumberSerializers$IntegerSerializer();
        A0T.put(Integer.class.getName(), numberSerializers$IntegerSerializer);
        A0T.put(Integer.TYPE.getName(), numberSerializers$IntegerSerializer);
        String name = Long.class.getName();
        NumberSerializers$LongSerializer numberSerializers$LongSerializer = NumberSerializers$LongSerializer.A00;
        A0T.put(name, numberSerializers$LongSerializer);
        A0T.put(Long.TYPE.getName(), numberSerializers$LongSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers$IntLikeSerializer numberSerializers$IntLikeSerializer = NumberSerializers$IntLikeSerializer.A00;
        A0T.put(name2, numberSerializers$IntLikeSerializer);
        A0T.put(Byte.TYPE.getName(), numberSerializers$IntLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers$ShortSerializer numberSerializers$ShortSerializer = NumberSerializers$ShortSerializer.A00;
        A0T.put(name3, numberSerializers$ShortSerializer);
        A0T.put(Short.TYPE.getName(), numberSerializers$ShortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers$FloatSerializer numberSerializers$FloatSerializer = NumberSerializers$FloatSerializer.A00;
        A0T.put(name4, numberSerializers$FloatSerializer);
        A0T.put(Float.TYPE.getName(), numberSerializers$FloatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers$DoubleSerializer numberSerializers$DoubleSerializer = NumberSerializers$DoubleSerializer.A00;
        A0T.put(name5, numberSerializers$DoubleSerializer);
        A0T.put(Double.TYPE.getName(), numberSerializers$DoubleSerializer);
        A0T.put(Boolean.TYPE.getName(), new BooleanSerializer());
        A0T.put(Boolean.class.getName(), new BooleanSerializer());
        NumberSerializers$NumberSerializer numberSerializers$NumberSerializer = new NumberSerializers$NumberSerializer();
        C0S9.A18(BigInteger.class, numberSerializers$NumberSerializer, A0T);
        C0S9.A18(BigDecimal.class, numberSerializers$NumberSerializer, A0T);
        A0T.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        C0S9.A18(Date.class, dateSerializer, A0T);
        C0S9.A18(Timestamp.class, dateSerializer, A0T);
        A0T2.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        A0T2.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap A0T3 = AnonymousClass000.A0T();
        A0T3.put(URL.class, toStringSerializer);
        A0T3.put(URI.class, toStringSerializer);
        A0T3.put(Currency.class, toStringSerializer);
        A0T3.put(UUID.class, toStringSerializer);
        A0T3.put(Pattern.class, toStringSerializer);
        A0T3.put(Locale.class, toStringSerializer);
        A0T3.put(Locale.class, toStringSerializer);
        A0T3.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        A0T3.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        A0T3.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        A0T3.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        A0T3.put(File.class, StdJdkSerializers$FileSerializer.class);
        A0T3.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        A0T3.put(Void.TYPE, NullSerializer.class);
        Iterator it = A0T3.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            Object value = A0W.getValue();
            if (value instanceof JsonSerializer) {
                hashMap = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw AnonymousClass000.A0A(AnonymousClass002.A02("Internal error: unrecognized value of type ", AnonymousClass000.A0C(A0W)));
                }
                hashMap = A01;
            }
            C0S9.A18((Class) A0W.getKey(), value, hashMap);
        }
        A01.put(C16l.class.getName(), TokenBufferSerializer.class);
    }

    public static C1AR A00(C1AR c1ar, C13931Am c13931Am, C1Bt c1Bt) {
        Class cls;
        JsonSerialize A012;
        Class contentAs;
        StringBuilder A0M;
        String message;
        JsonSerialize A013;
        C19w A03 = c13931Am.A03();
        if (c1ar.A0G()) {
            boolean z = A03 instanceof C13961As;
            if (!z || (A013 = C19w.A01(c1Bt)) == null || (cls = A013.keyAs()) == AnonymousClass194.class) {
                cls = null;
            }
            if (cls != null) {
                if (!(c1ar instanceof C1BC)) {
                    A0M = AnonymousClass000.A0M(c1ar, "Illegal key-type annotation: type ");
                    message = " is not a Map type";
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(message, A0M));
                }
                try {
                    C1B1 c1b1 = (C1B1) c1ar;
                    C1AR c1ar2 = c1b1._keyType;
                    if (cls == c1ar2._class) {
                        c1ar = c1b1;
                    } else {
                        c1ar = C1BC.A01(c1b1, c1ar2.A09(cls), c1b1._valueType, c1b1._class);
                    }
                } catch (IllegalArgumentException e) {
                    e = e;
                    A0M = AnonymousClass000.A0M(c1ar, "Failed to narrow key type ");
                    A0M.append(" with key-type annotation (");
                    C0S9.A19(cls, A0M);
                    A0M.append("): ");
                    message = e.getMessage();
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(message, A0M));
                }
            }
            if (z && (A012 = C19w.A01(c1Bt)) != null && (contentAs = A012.contentAs()) != AnonymousClass194.class && contentAs != null) {
                try {
                    if (c1ar instanceof C1B7) {
                        throw AnonymousClass000.A09("Internal error: SimpleType.widenContentsBy() should never be called");
                    }
                    if (c1ar instanceof C1B1) {
                        C1B1 c1b12 = (C1B1) c1ar;
                        if (c1b12 instanceof C1BC) {
                            C1AR c1ar3 = c1b12._valueType;
                            return contentAs != c1ar3._class ? C1BC.A01(c1b12, c1b12._keyType, c1ar3.A09(contentAs), c1b12._class) : c1b12;
                        }
                        C1AR c1ar4 = c1b12._valueType;
                        return contentAs != c1ar4._class ? C1B1.A00(c1b12, c1b12._keyType, c1ar4.A09(contentAs), c1b12._class) : c1b12;
                    }
                    if (!(c1ar instanceof C1B4)) {
                        C13911Ag c13911Ag = (C13911Ag) c1ar;
                        C1AR c1ar5 = c13911Ag._componentType;
                        return contentAs != c1ar5._class ? C13911Ag.A00(c1ar5.A09(contentAs)) : c13911Ag;
                    }
                    C1B4 c1b4 = (C1B4) c1ar;
                    if (c1b4 instanceof C1BP) {
                        C1AR c1ar6 = c1b4._elementType;
                        return contentAs != c1ar6._class ? C1B4.A00(c1b4, c1ar6.A09(contentAs), c1b4._class) : c1b4;
                    }
                    C1AR c1ar7 = c1b4._elementType;
                    return contentAs != c1ar7._class ? new C1B4(c1ar7.A09(contentAs), c1b4._class, c1b4._valueHandler, c1b4._typeHandler, c1b4._asStatic) : c1b4;
                } catch (IllegalArgumentException e2) {
                    e = e2;
                    A0M = AnonymousClass000.A0M(c1ar, "Failed to narrow content type ");
                    A0M.append(" with content-type annotation (");
                    C0S9.A19(contentAs, A0M);
                    A0M.append("): ");
                    message = e.getMessage();
                    throw AnonymousClass000.A09(AnonymousClass000.A0G(message, A0M));
                }
            }
        }
        return c1ar;
    }
}
