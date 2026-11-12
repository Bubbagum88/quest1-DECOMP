package kotlinx.serialization.json;

import X.InterfaceC47742Qx;

/* loaded from: classes.dex */
public abstract class JsonPrimitive extends JsonElement {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final InterfaceC47742Qx<JsonPrimitive> serializer() {
            return JsonPrimitiveSerializer.A01;
        }
    }

    public final String toString() {
        return "null";
    }
}
