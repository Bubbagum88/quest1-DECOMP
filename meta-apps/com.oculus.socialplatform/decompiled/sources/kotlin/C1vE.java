package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1vE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vE extends C1uK {
    public final JsonSerializer<Object> A00;
    public final Class<?> A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public C1vE(JsonSerializer jsonSerializer, Class cls) {
        this.A01 = cls;
        this.A00 = jsonSerializer;
    }
}
