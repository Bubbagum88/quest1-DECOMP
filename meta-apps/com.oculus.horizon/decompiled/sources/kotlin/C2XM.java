package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.SerializerCache;
import com.fasterxml.jackson.databind.ser.impl.FailingSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnknownSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import java.text.DateFormat;
import java.util.HashMap;

/* renamed from: X.2XM, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2XM extends C2WE {
    public DateFormat _dateFormat;
    public JsonSerializer<Object> _keySerializer;
    public static final C2WC A02 = new C2WT(Object.class);
    public static final JsonSerializer<Object> A00 = new FailingSerializer();
    public static final JsonSerializer<Object> A01 = new UnknownSerializer();
    public JsonSerializer<Object> _unknownTypeSerializer = A01;
    public JsonSerializer<Object> _nullValueSerializer = NullSerializer.A00;
    public JsonSerializer<Object> _nullKeySerializer = A00;
    public final C2W8 _config = null;
    public final C2aF _serializerFactory = null;
    public final C11832Yg _serializerCache = new Object() { // from class: X.2Yg
        public HashMap<SerializerCache.TypeKey, JsonSerializer<Object>> A00 = C08540qd.A0q(64);
    };
    public final C12072ac _knownSerializers = null;
    public final C2Z0 _rootNames = new C2Z0();
    public final Class<?> _serializationView = null;
}
