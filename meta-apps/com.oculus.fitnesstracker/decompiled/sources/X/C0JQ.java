package X;

import X.AbstractC02170Ka;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.CalendarSerializer;
import com.fasterxml.jackson.databind.ser.std.DateSerializer;
import com.fasterxml.jackson.databind.ser.std.NonTypedScalarSerializerBase;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer;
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
import java.io.Serializable;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.net.URI;
import java.net.URL;
import java.sql.Time;
import java.sql.Timestamp;
import java.util.Calendar;
import java.util.Collection;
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

/* renamed from: X.0JQ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0JQ extends AbstractC03960Zk implements Serializable {
    public static final HashMap A00;
    public static final HashMap A01;
    public final C04650ay _factoryConfig = new C04650ay();

    public static final boolean A01(C06P c06p, C0K6 c0k6, AbstractC04080Zy abstractC04080Zy) {
        if (abstractC04080Zy != null) {
            return false;
        }
        EnumC04700b8 A0A = c06p.A06().A0A(c0k6.A09);
        return A0A != null ? A0A == EnumC04700b8.STATIC : c06p.A09(C0L8.USE_STATIC_TYPING);
    }

    @Override // X.AbstractC03960Zk
    public final AbstractC04080Zy A02(C0LL c0ll, C06P c06p) {
        C0K9 c0k9 = c06p.A07(c0ll._class).A09;
        C0LR A06 = c06p.A06();
        InterfaceC04090Zz A0E = A06.A0E(c0ll, c06p, c0k9);
        Collection collection = null;
        if (A0E == null) {
            A0E = c06p._base._typeResolverBuilder;
            if (A0E == null) {
                return null;
            }
        } else {
            collection = c06p._subtypeResolver.A02(A06, c06p, c0k9);
        }
        return A0E.A1U(c0ll, c06p, collection);
    }

    public final JsonSerializer A03(AbstractC02170Ka abstractC02170Ka, AbstractC04260aK abstractC04260aK) {
        Object A0b = abstractC02170Ka._config.A06().A0b(abstractC04260aK);
        if (A0b == null) {
            return null;
        }
        JsonSerializer A0B = abstractC02170Ka.A0B(abstractC04260aK, A0b);
        Object A0a = abstractC02170Ka._config.A06().A0a(abstractC04260aK);
        if (A0a == null) {
            return A0B;
        }
        abstractC02170Ka.A05(A0a);
        return A0B;
    }

    static {
        HashMap hashMap;
        HashMap A0j = AnonymousClass000.A0j();
        A00 = A0j;
        HashMap A0j2 = AnonymousClass000.A0j();
        A01 = A0j2;
        A0j.put(String.class.getName(), new StringSerializer());
        ToStringSerializer toStringSerializer = ToStringSerializer.A00;
        AnonymousClass001.A0Z(StringBuffer.class, toStringSerializer, A0j);
        AnonymousClass001.A0Z(StringBuilder.class, toStringSerializer, A0j);
        AnonymousClass001.A0Z(Character.class, toStringSerializer, A0j);
        AnonymousClass001.A0Z(Character.TYPE, toStringSerializer, A0j);
        NonTypedScalarSerializerBase nonTypedScalarSerializerBase = new NonTypedScalarSerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0O(AnonymousClass000.A06(obj));
            }
        };
        A0j.put(Integer.class.getName(), nonTypedScalarSerializerBase);
        A0j.put(Integer.TYPE.getName(), nonTypedScalarSerializerBase);
        String name = Long.class.getName();
        NumberSerializers$LongSerializer numberSerializers$LongSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0P(((Number) obj).longValue());
            }
        };
        A0j.put(name, numberSerializers$LongSerializer);
        A0j.put(Long.TYPE.getName(), numberSerializers$LongSerializer);
        String name2 = Byte.class.getName();
        NumberSerializers$IntLikeSerializer numberSerializers$IntLikeSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntLikeSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0O(AnonymousClass000.A06(obj));
            }
        };
        A0j.put(name2, numberSerializers$IntLikeSerializer);
        A0j.put(Byte.TYPE.getName(), numberSerializers$IntLikeSerializer);
        String name3 = Short.class.getName();
        NumberSerializers$ShortSerializer numberSerializers$ShortSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$ShortSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0c(((Number) obj).shortValue());
            }
        };
        A0j.put(name3, numberSerializers$ShortSerializer);
        A0j.put(Short.TYPE.getName(), numberSerializers$ShortSerializer);
        String name4 = Float.class.getName();
        NumberSerializers$FloatSerializer numberSerializers$FloatSerializer = new StdScalarSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0N(((Number) obj).floatValue());
            }
        };
        A0j.put(name4, numberSerializers$FloatSerializer);
        A0j.put(Float.TYPE.getName(), numberSerializers$FloatSerializer);
        String name5 = Double.class.getName();
        NumberSerializers$DoubleSerializer numberSerializers$DoubleSerializer = new NonTypedScalarSerializerBase() { // from class: com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer
            @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
                c0mm.A0M(AnonymousClass001.A00(obj));
            }
        };
        A0j.put(name5, numberSerializers$DoubleSerializer);
        A0j.put(Double.TYPE.getName(), numberSerializers$DoubleSerializer);
        A0j.put(Boolean.TYPE.getName(), new BooleanSerializer());
        A0j.put(Boolean.class.getName(), new BooleanSerializer());
        NumberSerializers$NumberSerializer numberSerializers$NumberSerializer = new NumberSerializers$NumberSerializer();
        AnonymousClass001.A0Z(BigInteger.class, numberSerializers$NumberSerializer, A0j);
        AnonymousClass001.A0Z(BigDecimal.class, numberSerializers$NumberSerializer, A0j);
        A0j.put(Calendar.class.getName(), CalendarSerializer.A00);
        DateSerializer dateSerializer = DateSerializer.A00;
        AnonymousClass001.A0Z(Date.class, dateSerializer, A0j);
        AnonymousClass001.A0Z(Timestamp.class, dateSerializer, A0j);
        A0j2.put(java.sql.Date.class.getName(), SqlDateSerializer.class);
        A0j2.put(Time.class.getName(), SqlTimeSerializer.class);
        HashMap A0j3 = AnonymousClass000.A0j();
        A0j3.put(URL.class, toStringSerializer);
        A0j3.put(URI.class, toStringSerializer);
        A0j3.put(Currency.class, toStringSerializer);
        A0j3.put(UUID.class, toStringSerializer);
        A0j3.put(Pattern.class, toStringSerializer);
        A0j3.put(Locale.class, toStringSerializer);
        A0j3.put(Locale.class, toStringSerializer);
        A0j3.put(AtomicReference.class, StdJdkSerializers$AtomicReferenceSerializer.class);
        A0j3.put(AtomicBoolean.class, StdJdkSerializers$AtomicBooleanSerializer.class);
        A0j3.put(AtomicInteger.class, StdJdkSerializers$AtomicIntegerSerializer.class);
        A0j3.put(AtomicLong.class, StdJdkSerializers$AtomicLongSerializer.class);
        A0j3.put(File.class, StdJdkSerializers$FileSerializer.class);
        A0j3.put(Class.class, StdJdkSerializers$ClassSerializer.class);
        A0j3.put(Void.TYPE, NullSerializer.class);
        Iterator it = A0j3.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0p = AnonymousClass000.A0p(it);
            Object value = A0p.getValue();
            if (value instanceof JsonSerializer) {
                hashMap = A00;
            } else {
                if (!(value instanceof Class)) {
                    throw AnonymousClass000.A0G(AnonymousClass000.A0P(AnonymousClass000.A0K(A0p), AnonymousClass000.A0g("Internal error: unrecognized value of type ")));
                }
                hashMap = A01;
            }
            AnonymousClass001.A0Z((Class) A0p.getKey(), value, hashMap);
        }
        A01.put(C08M.class.getName(), TokenBufferSerializer.class);
    }

    public static C0LL A00(C0LL c0ll, C06P c06p, AbstractC04260aK abstractC04260aK) {
        StringBuilder A0f;
        String A0L;
        C0LR A06 = c06p.A06();
        if (c0ll.A0N()) {
            Class A0R = A06.A0R(c0ll.A05(), abstractC04260aK);
            if (A0R != null) {
                if (!(c0ll instanceof C02I)) {
                    A0f = AnonymousClass000.A0f(c0ll, "Illegal key-type annotation: type ");
                    A0L = " is not a Map type";
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(A0L, A0f));
                }
                try {
                    C04O c04o = (C04O) c0ll;
                    C0LL c0ll2 = c04o._keyType;
                    if (A0R == c0ll2._class) {
                        c0ll = c04o;
                    } else {
                        c0ll = C02I.A00(c04o, c0ll2.A08(A0R), c04o._valueType, c04o._class);
                    }
                } catch (IllegalArgumentException e) {
                    e = e;
                    A0f = AnonymousClass000.A0f(c0ll, "Failed to narrow key type ");
                    A0f.append(" with key-type annotation (");
                    AnonymousClass000.A13(A0R, A0f);
                    A0L = AnonymousClass001.A0L("): ", A0f, e);
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(A0L, A0f));
                }
            }
            Class A0Q = A06.A0Q(c0ll.A04(), abstractC04260aK);
            if (A0Q != null) {
                try {
                    c0ll = c0ll.A0B(A0Q);
                    return c0ll;
                } catch (IllegalArgumentException e2) {
                    e = e2;
                    A0f = AnonymousClass000.A0f(c0ll, "Failed to narrow content type ");
                    A0f.append(" with content-type annotation (");
                    AnonymousClass000.A13(A0Q, A0f);
                    A0L = AnonymousClass001.A0L("): ", A0f, e);
                    throw AnonymousClass000.A0E(AnonymousClass000.A0P(A0L, A0f));
                }
            }
        }
        return c0ll;
    }
}
