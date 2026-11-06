package kotlinx.serialization.json;

import X.InterfaceC03720Fv;
import X.InterfaceC47742Qx;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class JsonObject extends JsonElement implements Map<String, JsonElement>, InterfaceC03720Fv {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final InterfaceC47742Qx<JsonObject> serializer() {
            return JsonObjectSerializer.A01;
        }
    }
}
