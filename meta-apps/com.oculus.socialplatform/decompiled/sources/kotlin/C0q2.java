package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.FailingSerializer;
import com.fasterxml.jackson.databind.ser.impl.TypeWrappedSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnknownSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import java.io.IOException;
import java.text.DateFormat;
import java.util.Date;

/* renamed from: X.0q2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0q2 extends AbstractC07091Ac {
    public final C07o _config;
    public DateFormat _dateFormat;
    public JsonSerializer<Object> _keySerializer;
    public final C1v0 _knownSerializers;
    public JsonSerializer<Object> _nullKeySerializer;
    public JsonSerializer<Object> _nullValueSerializer;
    public final C1uI _rootNames;
    public final Class<?> _serializationView;
    public final C1uH _serializerCache;
    public final C1sc _serializerFactory;
    public JsonSerializer<Object> _unknownTypeSerializer;
    public static final C0qE A02 = C08461ua.A01();
    public static final JsonSerializer<Object> A00 = new FailingSerializer();
    public static final JsonSerializer<Object> A01 = new UnknownSerializer();

    public abstract JsonSerializer<Object> A0C(AbstractC07231Br abstractC07231Br, Object obj) throws C0qC;

    public abstract C1tM A0D(Object obj, C19a<?> c19a);

    public final void A0F(C0qR c0qR, Object obj) throws IOException, C19n {
        if (obj == null) {
            this._nullValueSerializer.serialize(null, c0qR, this);
        } else {
            A0B(null, obj.getClass(), true).serialize(obj, c0qR, this);
        }
    }

    private final JsonSerializer<Object> A01(C0qE c0qE) throws C0qC {
        return this._serializerFactory.A05(c0qE, this);
    }

    private final JsonSerializer<Object> A02(Class<?> cls) throws C0qC {
        try {
            JsonSerializer<Object> A012 = A01(this._config.A04(cls));
            if (A012 != null) {
                this._serializerCache.A05(A012, this, cls);
            }
            return A012;
        } catch (IllegalArgumentException e) {
            throw new C0qC(null, e.getMessage(), e);
        }
    }

    @Override // kotlin.AbstractC07091Ac
    public final C08461ua A07() {
        return this._config.A0A();
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A08(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE) throws C0qC {
        JsonSerializer A03 = this._serializerFactory.A03(c0qE, this._keySerializer, this._config);
        if (A03 instanceof C1CI) {
            ((C1CI) A03).A8A(this);
        }
        return A03 instanceof C1CH ? ((C1CH) A03).A2B(interfaceC07081Ab, this) : A03;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A09(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE) throws C0qC {
        JsonSerializer<Object> A002 = this._knownSerializers.A00(c0qE);
        JsonSerializer jsonSerializer = A002;
        if (A002 == null) {
            JsonSerializer<Object> A003 = this._serializerCache.A00(c0qE);
            jsonSerializer = A003;
            if (A003 == null) {
                JsonSerializer<Object> A004 = A00(c0qE);
                jsonSerializer = A004;
                if (A004 == null) {
                    return this._unknownTypeSerializer;
                }
            }
        }
        return jsonSerializer instanceof C1CH ? ((C1CH) jsonSerializer).A2B(interfaceC07081Ab, this) : jsonSerializer;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A0A(InterfaceC07081Ab interfaceC07081Ab, Class cls) throws C0qC {
        JsonSerializer<Object> A022 = this._knownSerializers.A02(cls);
        JsonSerializer jsonSerializer = A022;
        if (A022 == null) {
            JsonSerializer<Object> A023 = this._serializerCache.A02(cls);
            jsonSerializer = A023;
            if (A023 == null) {
                JsonSerializer<Object> A002 = this._serializerCache.A00(this._config.A04(cls));
                jsonSerializer = A002;
                if (A002 == null) {
                    JsonSerializer<Object> A024 = A02(cls);
                    jsonSerializer = A024;
                    if (A024 == null) {
                        return this._unknownTypeSerializer;
                    }
                }
            }
        }
        return jsonSerializer instanceof C1CH ? ((C1CH) jsonSerializer).A2B(interfaceC07081Ab, this) : jsonSerializer;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ZLX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    public JsonSerializer A0B(InterfaceC07081Ab interfaceC07081Ab, Class cls, boolean z) throws C0qC {
        JsonSerializer<Object> A012 = this._knownSerializers.A01(cls);
        if (A012 == null && (A012 = this._serializerCache.A01(cls)) == null) {
            A012 = A0A(interfaceC07081Ab, cls);
            C1sc c1sc = this._serializerFactory;
            C07o c07o = this._config;
            C1sJ A04 = c1sc.A04(c07o.A04(cls), c07o);
            if (A04 != null) {
                A012 = new TypeWrappedSerializer(A012, A04.A01(interfaceC07081Ab));
            }
            if (z) {
                this._serializerCache.A06(A012, cls);
            }
        }
        return A012;
    }

    public final void A0E(C0qR c0qR) throws IOException, C19n {
        this._nullValueSerializer.serialize(null, c0qR, this);
    }

    public final void A0G(C0qR c0qR, Date date) throws IOException, C19n {
        String format;
        C0q3 c0q3 = C0q3.WRITE_DATE_KEYS_AS_TIMESTAMPS;
        C07o c07o = this._config;
        if (c07o.A0E(c0q3)) {
            format = String.valueOf(date.getTime());
        } else {
            DateFormat dateFormat = this._dateFormat;
            if (dateFormat == null) {
                dateFormat = (DateFormat) c07o._base._dateFormat.clone();
                this._dateFormat = dateFormat;
            }
            format = dateFormat.format(date);
        }
        c0qR.A0W(format);
    }

    public final void A0H(C0qR c0qR, Date date) throws IOException, C19n {
        C0q3 c0q3 = C0q3.WRITE_DATES_AS_TIMESTAMPS;
        C07o c07o = this._config;
        if (c07o.A0E(c0q3)) {
            c0qR.A0R(date.getTime());
            return;
        }
        DateFormat dateFormat = this._dateFormat;
        if (dateFormat == null) {
            dateFormat = (DateFormat) c07o._base._dateFormat.clone();
            this._dateFormat = dateFormat;
        }
        c0qR.A0Z(dateFormat.format(date));
    }

    public C0q2(C07o c07o, C0q2 c0q2, C1sc c1sc) {
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._serializerFactory = c1sc;
        this._config = c07o;
        C1uH c1uH = c0q2._serializerCache;
        this._serializerCache = c1uH;
        this._unknownTypeSerializer = c0q2._unknownTypeSerializer;
        this._keySerializer = c0q2._keySerializer;
        this._nullValueSerializer = c0q2._nullValueSerializer;
        this._nullKeySerializer = c0q2._nullKeySerializer;
        this._rootNames = c0q2._rootNames;
        this._knownSerializers = c1uH.A03();
        this._serializationView = c07o._view;
    }

    private final JsonSerializer<Object> A00(C0qE c0qE) throws C0qC {
        try {
            JsonSerializer<Object> A012 = A01(c0qE);
            if (A012 != null) {
                this._serializerCache.A04(c0qE, A012, this);
            }
            return A012;
        } catch (IllegalArgumentException e) {
            throw new C0qC(null, e.getMessage(), e);
        }
    }

    @Override // kotlin.AbstractC07091Ac
    public final /* bridge */ /* synthetic */ C0q1 A06() {
        return this._config;
    }

    public C0q2() {
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._config = null;
        this._serializerFactory = null;
        this._serializerCache = new C1uH();
        this._knownSerializers = null;
        this._rootNames = new C1uI();
        this._serializationView = null;
    }
}
