package kotlinx.serialization.json;

import kotlin.Lazy;
import kotlin.LazyKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlinx.serialization.descriptors.SerialDescriptor;
import org.jetbrains.annotations.NotNull;

/* compiled from: JsonElementSerializers.kt */
@Metadata
/* loaded from: classes.dex */
public final class JsonElementSerializersKt {
    /* JADX INFO: Access modifiers changed from: private */
    public static final SerialDescriptor defer(final Function0<? extends SerialDescriptor> function0) {
        return new SerialDescriptor() { // from class: kotlinx.serialization.json.JsonElementSerializersKt.defer.1

            @NotNull
            private final Lazy original$delegate;

            {
                this.original$delegate = LazyKt.lazy(function0);
            }
        };
    }
}
