package kotlinx.serialization.json;

import X.InterfaceC03720Fv;
import X.InterfaceC47742Qx;
import java.util.List;

/* loaded from: classes.dex */
public abstract class JsonArray extends JsonElement implements List<JsonElement>, InterfaceC03720Fv {
    public static final Companion Companion = new Companion();

    public final class Companion {
        public final InterfaceC47742Qx<JsonArray> serializer() {
            return JsonArraySerializer.A01;
        }
    }
}
