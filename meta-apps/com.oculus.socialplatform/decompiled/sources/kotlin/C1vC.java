package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1vC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vC extends C1uK {
    public final JsonSerializer<Object> A00;
    public final JsonSerializer<Object> A01;
    public final Class<?> A02;
    public final Class<?> A03;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;Ljava/lang/Class<*>;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public C1vC(JsonSerializer jsonSerializer, JsonSerializer jsonSerializer2, Class cls, Class cls2) {
        this.A02 = cls;
        this.A00 = jsonSerializer;
        this.A03 = cls2;
        this.A01 = jsonSerializer2;
    }
}
