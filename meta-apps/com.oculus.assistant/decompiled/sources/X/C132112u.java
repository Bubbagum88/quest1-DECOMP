package X;

import X.AnonymousClass000;
import X.C16d;
import X.C19l;
import com.facebook.common.json.FbSerializerProvider$1;
import com.facebook.flatbuffers.Flattenable;
import com.facebook.graphservice.staticcontext.StaticGraphServiceFactory;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BooleanSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$DoubleSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$FloatSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$IntegerSerializer;
import com.fasterxml.jackson.databind.ser.std.NumberSerializers$LongSerializer;
import com.fasterxml.jackson.databind.ser.std.StringSerializer;
import java.util.Collection;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* renamed from: X.12u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C132112u extends AnonymousClass190 {
    public static boolean A00;
    public JsonSerializer mCollectionSerializer;
    public boolean mHumanReadableFormatEnabled;
    public final C12y mJsonLogger;
    public static final ConcurrentMap A06 = new ConcurrentHashMap();
    public static JsonSerializer A03 = new JsonSerializer() { // from class: com.facebook.common.json.FbSerializerProvider$2
    };
    public static JsonSerializer A05 = new JsonSerializer() { // from class: com.facebook.common.json.FbSerializerProvider$3
    };
    public static JsonSerializer A02 = new JsonSerializer() { // from class: com.facebook.common.json.FbSerializerProvider$4
        @Override // com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void A08(C16d c16d, C19l c19l, Object obj) {
            StaticGraphServiceFactory.getTreeSerializer();
            throw AnonymousClass000.A0B("serializeTreeToByteBuffer");
        }
    };
    public static JsonSerializer A01 = new JsonSerializer() { // from class: com.facebook.common.json.FbSerializerProvider$5
    };
    public static JsonSerializer A04 = new JsonSerializer() { // from class: com.facebook.common.json.FbSerializerProvider$6
    };

    public C132112u(C13931Am c13931Am, C19l c19l, C18j c18j) {
        super(c13931Am, c19l, c18j);
        this.mCollectionSerializer = new FbSerializerProvider$1(this);
        this.mJsonLogger = null;
        if (!A00) {
            ConcurrentMap concurrentMap = A06;
            concurrentMap.put(String.class, new StringSerializer());
            concurrentMap.put(Integer.class, new NumberSerializers$IntegerSerializer());
            concurrentMap.put(Long.class, new NumberSerializers$LongSerializer());
            concurrentMap.put(Boolean.class, new BooleanSerializer());
            concurrentMap.put(Float.class, new NumberSerializers$FloatSerializer());
            concurrentMap.put(Double.class, new NumberSerializers$DoubleSerializer());
            A00 = true;
        }
        this.mHumanReadableFormatEnabled = false;
    }

    @Override // X.C19l
    public final JsonSerializer A0B(InterfaceC138418r interfaceC138418r, Class cls, boolean z) {
        ConcurrentMap concurrentMap = A06;
        JsonSerializer jsonSerializer = (JsonSerializer) concurrentMap.get(cls);
        if (jsonSerializer == null) {
            if (C0Ms.class.isAssignableFrom(cls)) {
                jsonSerializer = A05;
            } else {
                if (InterfaceC02290Mq.class.isAssignableFrom(cls)) {
                    return A02;
                }
                if (C16V.class.isAssignableFrom(cls)) {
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
                                Class.forName(AnonymousClass002.A02(cls.getName().replace('$', '_'), "Serializer"));
                            } catch (ClassNotFoundException unused) {
                                Class.forName(cls.getName().concat("$Serializer"));
                            }
                        } catch (ClassNotFoundException unused2) {
                        }
                        jsonSerializer = (JsonSerializer) concurrentMap.get(cls);
                        if (jsonSerializer == null) {
                            if (Flattenable.class.isAssignableFrom(cls)) {
                                C0LX.A07(C132112u.class, "Serializing a FlatBuffer based object to Json: %s", cls.toString());
                            }
                            JsonSerializer A0B = super.A0B(interfaceC138418r, cls, z);
                            concurrentMap.put(cls, A0B);
                            return A0B;
                        }
                    }
                }
            }
            concurrentMap.put(cls, jsonSerializer);
        }
        return jsonSerializer;
    }
}
