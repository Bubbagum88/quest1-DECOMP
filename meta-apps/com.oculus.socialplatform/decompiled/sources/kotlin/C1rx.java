package kotlin;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.flatbuffers.Flattenable;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import java.io.IOException;
import java.io.StringWriter;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0q5;
import kotlin.C0qP;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C0qT;
import kotlin.C19n;
import kotlin.C1A5;
import kotlin.C1Ah;
import kotlin.C1Gd;
import kotlin.C1Gf;
import kotlin.C1sS;
import kotlin.InterfaceC02530ar;
import kotlin.InterfaceC02540au;

/* renamed from: X.1rx, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1rx extends C1tL {
    public static boolean A00;
    public JsonSerializer mCollectionSerializer;
    public boolean mHumanReadableFormatEnabled;
    public final C1s0 mJsonLogger;
    public static final ConcurrentMap<Class, JsonSerializer> A06 = new ConcurrentHashMap();
    public static JsonSerializer A03 = new JsonSerializer<C1Ah>() { // from class: com.facebook.common.json.FbSerializerProvider$2
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(C1Ah c1Ah, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            c1Ah.A8S(c0qR, c0q2);
        }
    };
    public static JsonSerializer A05 = new JsonSerializer<InterfaceC02540au>() { // from class: com.facebook.common.json.FbSerializerProvider$3
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(InterfaceC02540au interfaceC02540au, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            throw AnonymousClass001.A0O("getTypeTag");
        }
    };
    public static JsonSerializer A02 = new JsonSerializer<InterfaceC02530ar>() { // from class: com.facebook.common.json.FbSerializerProvider$4
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(InterfaceC02530ar interfaceC02530ar, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            StaticGraphServiceFactory.getTreeSerializer();
            throw AnonymousClass001.A0O("serializeTreeToByteBuffer");
        }
    };
    public static JsonSerializer A01 = new JsonSerializer<Enum>() { // from class: com.facebook.common.json.FbSerializerProvider$5
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(Enum r2, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            c0qR.A0Z(r2.name());
        }
    };
    public static JsonSerializer A04 = new JsonSerializer<Map>() { // from class: com.facebook.common.json.FbSerializerProvider$6
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(Map map, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
            String A0c;
            Map map2 = map;
            c0qR.A0M();
            Iterator A0u = C1Gd.A0u(map2);
            while (A0u.hasNext()) {
                Object next = A0u.next();
                if (next instanceof String) {
                    A0c = (String) next;
                } else {
                    if (!(next instanceof Enum)) {
                        StringBuilder A0j = AnonymousClass001.A0j("Non-string, non-enum key (");
                        C1Gf.A0a(next, A0j);
                        throw new C0qS(AnonymousClass001.A0Z(") found in map.", A0j));
                    }
                    C0qT c0qT = ((C0q5) c0qR.A0F())._jsonFactory;
                    StringWriter stringWriter = new StringWriter();
                    C0qR A012 = c0qT.A01(new C1A5(C0qT.A00(), stringWriter, false), stringWriter);
                    A012.A0E(c0qR.A0F());
                    A012.A0G(next);
                    A012.flush();
                    C0qP A032 = c0qT.A03(stringWriter.toString());
                    A0c = A032.A0c();
                    if (A0c == null || A032.A0U() != null) {
                        throw new C0qS(AnonymousClass001.A0Y("Tried to use json as map key, but it is not a string: ", stringWriter));
                    }
                }
                c0qR.A0W(A0c);
                c0qR.A0G(map2.get(next));
            }
            c0qR.A0J();
        }
    };

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;ZLX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>; */
    @Override // kotlin.C0q2
    public final JsonSerializer A0B(InterfaceC07081Ab interfaceC07081Ab, Class cls, @Nullable boolean z) throws C0qC {
        ConcurrentMap<Class, JsonSerializer> concurrentMap = A06;
        JsonSerializer jsonSerializer = concurrentMap.get(cls);
        if (jsonSerializer == null) {
            if (InterfaceC02540au.class.isAssignableFrom(cls)) {
                jsonSerializer = A05;
            } else {
                if (InterfaceC02530ar.class.isAssignableFrom(cls)) {
                    return A02;
                }
                if (C1Ah.class.isAssignableFrom(cls)) {
                    jsonSerializer = A03;
                } else if (cls.isEnum()) {
                    jsonSerializer = A01;
                } else {
                    if (Collection.class.isAssignableFrom(cls)) {
                        concurrentMap.put(cls, this.mCollectionSerializer);
                        return this.mCollectionSerializer;
                    }
                    if (Map.class.isAssignableFrom(cls)) {
                        jsonSerializer = A04;
                    } else {
                        try {
                            try {
                                Class.forName(C03K.A05(cls.getName().replace('$', '_'), "Serializer"));
                            } catch (ClassNotFoundException unused) {
                                Class.forName(cls.getName().concat("$Serializer"));
                            }
                        } catch (ClassNotFoundException unused2) {
                        }
                        jsonSerializer = concurrentMap.get(cls);
                        if (jsonSerializer == null) {
                            if (Flattenable.class.isAssignableFrom(cls)) {
                                Object[] objArr = {cls.toString()};
                                if (C0P1.A0F()) {
                                    C0P1.A03(C1rx.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Serializing a FlatBuffer based object to Json: %s", objArr));
                                }
                            }
                            jsonSerializer = super.A0B(interfaceC07081Ab, cls, z);
                            concurrentMap.put(cls, jsonSerializer);
                            if (this.mJsonLogger != null) {
                                cls.toString();
                                return jsonSerializer;
                            }
                        }
                    }
                }
            }
            concurrentMap.put(cls, jsonSerializer);
        }
        return jsonSerializer;
    }

    public C1rx(C1s0 c1s0, C07o c07o, C0q2 c0q2, C1sc c1sc, boolean z) {
        super(c07o, c0q2, c1sc);
        this.mCollectionSerializer = new JsonSerializer<Collection>() { // from class: com.facebook.common.json.FbSerializerProvider$1
            @Override // com.fasterxml.jackson.databind.JsonSerializer
            public final /* bridge */ /* synthetic */ void serialize(Collection collection, C0qR c0qR, C0q2 c0q22) throws IOException, C19n {
                C1sS.A02(c0qR, c0q22, collection);
            }
        };
        this.mJsonLogger = c1s0;
        if (!A00) {
            ConcurrentMap<Class, JsonSerializer> concurrentMap = A06;
            concurrentMap.put(String.class, new StringSerializer());
            concurrentMap.put(Integer.class, new NumberSerializers$IntegerSerializer());
            concurrentMap.put(Long.class, new NumberSerializers$LongSerializer());
            concurrentMap.put(Boolean.class, new BooleanSerializer());
            concurrentMap.put(Float.class, new NumberSerializers$FloatSerializer());
            concurrentMap.put(Double.class, new NumberSerializers$DoubleSerializer());
            A00 = true;
        }
        this.mHumanReadableFormatEnabled = z;
    }
}
