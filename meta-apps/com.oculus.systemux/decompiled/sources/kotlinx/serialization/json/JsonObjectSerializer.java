package kotlinx.serialization.json;

import kotlin.Metadata;
import kotlin.PublishedApi;
import kotlin.jvm.internal.StringCompanionObject;
import kotlinx.serialization.Serializer;
import kotlinx.serialization.builtins.BuiltinSerializersKt;
import kotlinx.serialization.descriptors.SerialDescriptor;
import org.jetbrains.annotations.NotNull;

/* compiled from: JsonElementSerializers.kt */
@Metadata
@Serializer(forClass = JsonObject.class)
@PublishedApi
/* loaded from: classes.dex */
public final class JsonObjectSerializer {

    @NotNull
    public static final JsonObjectSerializer INSTANCE = new JsonObjectSerializer();

    @NotNull
    private static final SerialDescriptor descriptor = JsonObjectDescriptor.INSTANCE;

    private JsonObjectSerializer() {
    }

    /* compiled from: JsonElementSerializers.kt */
    @Metadata
    private static final class JsonObjectDescriptor implements SerialDescriptor {

        @NotNull
        public static final JsonObjectDescriptor INSTANCE = new JsonObjectDescriptor();

        @NotNull
        private static final String serialName = "kotlinx.serialization.json.JsonObject";
        private final /* synthetic */ SerialDescriptor $$delegate_0 = BuiltinSerializersKt.MapSerializer(BuiltinSerializersKt.serializer(StringCompanionObject.INSTANCE), JsonElementSerializer.INSTANCE).getDescriptor();

        private JsonObjectDescriptor() {
        }
    }

    @NotNull
    public SerialDescriptor getDescriptor() {
        return descriptor;
    }
}
