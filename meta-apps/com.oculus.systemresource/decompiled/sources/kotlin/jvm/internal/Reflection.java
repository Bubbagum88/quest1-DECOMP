package kotlin.jvm.internal;

import kotlin.SinceKotlin;
import kotlin.coroutines.jvm.internal.DebugMetadataKt;

/* loaded from: classes.dex */
public final class Reflection {
    static {
        DebugMetadataKt debugMetadataKt = null;
        try {
            debugMetadataKt = (DebugMetadataKt) Class.forName("kotlin.reflect.jvm.internal.ReflectionFactoryImpl").newInstance();
        } catch (ClassCastException | ClassNotFoundException | IllegalAccessException | InstantiationException unused) {
        }
        if (debugMetadataKt == null) {
            new DebugMetadataKt();
        }
    }

    @SinceKotlin(version = "1.3")
    public static String renderLambdaToString(FunctionBase functionBase) {
        String obj = functionBase.getClass().getGenericInterfaces()[0].toString();
        return obj.startsWith("kotlin.jvm.functions.") ? obj.substring(21) : obj;
    }
}
