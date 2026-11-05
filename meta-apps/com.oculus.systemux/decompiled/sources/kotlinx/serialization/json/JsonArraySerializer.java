package kotlinx.serialization.json;

import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlinx.serialization.Serializer;
import kotlinx.serialization.builtins.BuiltinSerializersKt;
import kotlinx.serialization.descriptors.SerialDescriptor;
import org.jetbrains.annotations.NotNull;

/* compiled from: JsonElementSerializers.kt */
@Metadata
@Serializer(forClass = JsonArray.class)
@PublishedApi
/* loaded from: classes.dex */
public final class JsonArraySerializer {

    @NotNull
    public static final JsonArraySerializer INSTANCE = new JsonArraySerializer();

    @NotNull
    private static final SerialDescriptor descriptor = JsonArrayDescriptor.INSTANCE;

    private JsonArraySerializer() {
    }

    /* compiled from: JsonElementSerializers.kt */
    @Metadata
    private static final class JsonArrayDescriptor implements SerialDescriptor {

        @NotNull
        public static final JsonArrayDescriptor INSTANCE = new JsonArrayDescriptor();

        @NotNull
        private static final String serialName = "kotlinx.serialization.json.JsonArray";
        private final /* synthetic */ SerialDescriptor $$delegate_0 = BuiltinSerializersKt.ListSerializer(JsonElementSerializer.INSTANCE).getDescriptor();

        private JsonArrayDescriptor() {
        }
    }

    @NotNull
    public SerialDescriptor getDescriptor() {
        return descriptor;
    }
}
