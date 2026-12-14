package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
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
import com.fasterxml.jackson.databind.ser.std.SqlDateSerializer;
import com.fasterxml.jackson.databind.ser.std.SqlTimeSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicBooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicIntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicLongSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$AtomicReferenceSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$ClassSerializer;
import com.fasterxml.jackson.databind.ser.std.StdJdkSerializers$FileSerializer;
import com.fasterxml.jackson.databind.ser.std.StdScalarSerializer;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import com.fasterxml.jackson.databind.ser.std.ToStringSerializer;
import com.fasterxml.jackson.databind.ser.std.TokenBufferSerializer;
import java.io.File;
import java.io.IOException;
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
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Gf;
import kotlin.InterfaceC08391rh;

/* renamed from: X.1tJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1tJ extends C1sc implements Serializable {
    public static final HashMap<String, JsonSerializer<?>> A00;
    public static final HashMap<String, Class<? extends JsonSerializer<?>>> A01;
    public final C1B7 _factoryConfig;

    public static final boolean A01(C07o c07o, C05210pj c05210pj, C1sJ c1sJ) {
        if (c1sJ != null) {
            return false;
        }
        EnumC07151Ax A0D = c07o.A02().A0D(c05210pj.A09);
        return A0D != null ? A0D == EnumC07151Ax.STATIC : c07o.A0B(C0q8.USE_STATIC_TYPING);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/0qE;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    @Override // kotlin.C1sc
    public abstract JsonSerializer A05(C0qE c0qE, C0q2 c0q2) throws C0qC;

    public final JsonSerializer<Object> A06(C0q2 c0q2, AbstractC07231Br abstractC07231Br) throws C0qC {
        Object A0e = c0q2._config.A02().A0e(abstractC07231Br);
        if (A0e == null) {
            return null;
        }
        JsonSerializer<Object> A0C = c0q2.A0C(abstractC07231Br, A0e);
        Object A0d = c0q2._config.A02().A0d(abstractC07231Br);
        if (A0d == null) {
            return A0C;
        }
        c0q2.A05(A0d);
        return A0C;
    }

    public final C1sc A07(C1B7 c1b7) {
        if (this._factoryConfig == c1b7) {
            return this;
        }
        Class<?> cls = getClass();
        if (cls == C1ti.class) {
            return new C1ti(c1b7);
        }
        throw AnonymousClass001.A0N(C03K.A0C("Subtype of BeanSerializerFactory (", cls.getName(), ") has not properly overridden method 'withAdditionalSerializers': can not instantiate subtype with additional serializer definitions"));
    }

    static {
        HashMap hashMap;
        HashMap<String, JsonSerializer<?>> A0p = AnonymousClass001.A0p();
        A00 = A0p;
        HashMap<String, Class<? extends JsonSerializer<?>>> A0p2 = AnonymousClass001.A0p();
        A01 = A0p2;
        A0p.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        C1Ge.A1J(StringBuffer.class, toStringSerializer, A0p);
        C1Ge.A1J(StringBuilder.class, toStringSerializer, A0p);
        C1Ge.A1J(Character.class, toStringSerializer, A0p);
        C1Ge.A1J(Character.TYPE, toStringSerializer, A0p);
        NumberSerializers$IntegerSerializer numberSerializers$IntegerSerializer = new NumberSerializers$IntegerSerializer();
        A0p.put(Integer.class.getName(), numberSerializers$IntegerSerializer);
        A0p.put(Integer.TYPE.getName(), numberSerializers$IntegerSerializer);
        String name = Long.class.getName();
        NumberSerializers$LongSerializer numberSerializers$LongSerializer = NumberSerializers$LongSerializer.A00;
        A0p.put(name, numberSerializers$LongSerializer);
        A0p.put(Long.TYPE.getName(), numberSerializers$LongSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers$IntLikeSerializer numberSerializers$IntLikeSerializer = new StdScalarSerializer<Number>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                throw AnonymousClass001.A0O("expectIntegerFormat");
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
                c0qR.A0Q(C1Gf.A03(obj));
            }
        };
        A0p.put(name2, numberSerializers$IntLikeSerializer);
        A0p.put(Byte.TYPE.getName(), numberSerializers$IntLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers$ShortSerializer numberSerializers$ShortSerializer = new StdScalarSerializer<Short>() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
                throw AnonymousClass001.A0O("expectIntegerFormat");
            }

            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
                c0qR.A0c(((Short) obj).shortValue());
            }
        };
        A0p.put(name3, numberSerializers$ShortSerializer);
        A0p.put(Short.TYPE.getName(), numberSerializers$ShortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers$FloatSerializer numberSerializers$FloatSerializer = NumberSerializers$FloatSerializer.A00;
        A0p.put(name4, numberSerializers$FloatSerializer);
        A0p.put(Float.TYPE.getName(), numberSerializers$FloatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers$DoubleSerializer numberSerializers$DoubleSerializer = NumberSerializers$DoubleSerializer.A00;
        A0p.put(name5, numberSerializers$DoubleSerializer);
        A0p.put(Double.TYPE.getName(), numberSerializers$DoubleSerializer);
        A0p.put(Boolean.TYPE.getName(), new BooleanSerializer());
        A0p.put(Boolean.class.getName(), new BooleanSerializer());
        NumberSerializers$NumberSerializer numberSerializers$NumberSerializer = new NumberSerializers$NumberSerializer();
        C1Ge.A1J(BigInteger.class, numberSerializers$NumberSerializer, A0p);
        C1Ge.A1J(BigDecimal.class, numberSerializers$NumberSerializer, A0p);
        A0p.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        C1Ge.A1J(Date.class, dateSerializer, A0p);
        C1Ge.A1J(Timestamp.class, dateSerializer, A0p);
        A0p2.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        A0p2.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap A0p3 = AnonymousClass001.A0p();
        A0p3.put(URL.class, toStringSerializer);
        A0p3.put(URI.class, toStringSerializer);
        A0p3.put(Currency.class, toStringSerializer);
        A0p3.put(UUID.class, toStringSerializer);
        A0p3.put(Pattern.class, toStringSerializer);
        A0p3.put(Locale.class, toStringSerializer);
        A0p3.put(Locale.class, toStringSerializer);
        A0p3.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        A0p3.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        A0p3.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        A0p3.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        A0p3.put(File.class, StdJdkSerializers$FileSerializer.class);
        A0p3.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        A0p3.put(Void.TYPE, NullSerializer.class);
        Iterator it = A0p3.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(it);
            Object value = A0w.getValue();
            if (value instanceof JsonSerializer) {
                hashMap = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw C1Gc.A0m("Internal error: unrecognized value of type ", AnonymousClass001.A0U(A0w));
                }
                hashMap = A01;
            }
            C1Ge.A1J((Class) A0w.getKey(), value, hashMap);
        }
        A01.put(C1sM.class.getName(), TokenBufferSerializer.class);
    }

    public C1tJ(C1B7 c1b7) {
        this._factoryConfig = c1b7 == null ? new C1B7() : c1b7;
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/0qE;>(LX/07o;LX/1Br;TT;)TT; */
    public static C0qE A00(C0qE c0qE, C07o c07o, AbstractC07231Br abstractC07231Br) {
        StringBuilder A0h;
        String message;
        C0qI A02 = c07o.A02();
        if (c0qE.A0M()) {
            Class<?> A0U = A02.A0U(c0qE.A0B(), abstractC07231Br);
            if (A0U != null) {
                if (!(c0qE instanceof C1uV)) {
                    A0h = AnonymousClass001.A0h(c0qE, "Illegal key-type annotation: type ");
                    message = " is not a Map type";
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(message, A0h));
                }
                try {
                    C1uX c1uX = (C1uX) c0qE;
                    C0qE c0qE2 = c1uX._keyType;
                    if (A0U == c0qE2._class) {
                        c0qE = c1uX;
                    } else {
                        c0qE = C1uV.A00(c1uX, c0qE2.A03(A0U), c1uX._valueType, c1uX._class);
                    }
                } catch (IllegalArgumentException e) {
                    e = e;
                    A0h = AnonymousClass001.A0h(c0qE, "Failed to narrow key type ");
                    A0h.append(" with key-type annotation (");
                    AnonymousClass001.A1C(A0U, A0h);
                    A0h.append("): ");
                    message = e.getMessage();
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(message, A0h));
                }
            }
            Class A0T = A02.A0T(c0qE.A0A(), abstractC07231Br);
            if (A0T != null) {
                try {
                    c0qE = c0qE.A0F(A0T);
                    return c0qE;
                } catch (IllegalArgumentException e2) {
                    e = e2;
                    A0h = AnonymousClass001.A0h(c0qE, "Failed to narrow content type ");
                    A0h.append(" with content-type annotation (");
                    AnonymousClass001.A1C(A0T, A0h);
                    A0h.append("): ");
                    message = e.getMessage();
                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(message, A0h));
                }
            }
        }
        return c0qE;
    }
}
