package com.fasterxml.jackson.databind.ser;

import com.fasterxml.jackson.databind.ser.impl.IteratorSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringArraySerializer;
import com.fasterxml.jackson.databind.ser.std.CollectionSerializer;
import com.fasterxml.jackson.databind.ser.std.EnumMapSerializer;
import com.fasterxml.jackson.databind.ser.std.EnumSetSerializer;
import com.fasterxml.jackson.databind.ser.std.IterableSerializer;
import com.fasterxml.jackson.databind.ser.std.MapSerializer;
import com.fasterxml.jackson.databind.ser.std.ObjectArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$BooleanArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$DoubleArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$FloatArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$IntArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$LongArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdArraySerializers$ShortArraySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.util.Collection;
import java.util.EnumMap;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import kotlin.C0q2;
import kotlin.C0qI;
import kotlin.C1Gc;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public abstract class ContainerSerializer<T> extends StdSerializer<T> {
    public ContainerSerializer(Class<?> cls, boolean z) {
        super(cls, false);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public abstract boolean isEmpty(T t);

    public static final boolean A01(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) {
        C0qI A02;
        if (interfaceC07081Ab != null && (A02 = c0q2._config.A02()) != null) {
            if (A02.A0T(interfaceC07081Ab.A4b(), interfaceC07081Ab.A3o()) != null) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final boolean A03(T t) {
        if (this instanceof MapSerializer) {
            return C1Gc.A1W(((Map) t).size());
        }
        if (this instanceof EnumMapSerializer) {
            return C1Gc.A1W(((EnumMap) t).size());
        }
        if (this instanceof StdArraySerializers$IntArraySerializer) {
            return C1Gc.A1W(((int[]) t).length);
        }
        if (this instanceof StdArraySerializers$ShortArraySerializer) {
            return C1Gc.A1W(((short[]) t).length);
        }
        if (this instanceof StdArraySerializers$LongArraySerializer) {
            return C1Gc.A1W(((long[]) t).length);
        }
        if (this instanceof StdArraySerializers$FloatArraySerializer) {
            return C1Gc.A1W(((float[]) t).length);
        }
        if (this instanceof StdArraySerializers$DoubleArraySerializer) {
            return C1Gc.A1W(((double[]) t).length);
        }
        if (this instanceof StdArraySerializers$BooleanArraySerializer) {
            return C1Gc.A1W(((boolean[]) t).length);
        }
        if (this instanceof ObjectArraySerializer) {
            return C1Gc.A1W(((Object[]) t).length);
        }
        if (this instanceof StringArraySerializer) {
            return C1Gc.A1W(((String[]) t).length);
        }
        if (this instanceof IterableSerializer) {
            return false;
        }
        if (this instanceof EnumSetSerializer) {
            return C1Gc.A1W(((EnumSet) t).size());
        }
        if (!(this instanceof CollectionSerializer)) {
            if (this instanceof IteratorSerializer) {
                return false;
            }
            return C1Gc.A1W(((List) t).size());
        }
        Iterator it = ((Collection) t).iterator();
        if (!it.hasNext()) {
            return false;
        }
        it.next();
        return !it.hasNext();
    }

    public ContainerSerializer(ContainerSerializer<?> containerSerializer) {
        super(containerSerializer.A00, false);
    }

    public ContainerSerializer(Class<T> cls) {
        super(cls);
    }
}
