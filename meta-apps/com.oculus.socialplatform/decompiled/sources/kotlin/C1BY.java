package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1BY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BY implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<Object> deserializer;
    public final C19a<?> generator;
    public final C0pw idProperty;
    public final C0qE idType;
    public final String propertyName;

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;Ljava/lang/String;LX/19a<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;LX/0pw;)LX/1BY; */
    public static C1BY A00(C19a c19a, C0qE c0qE, JsonDeserializer jsonDeserializer, C0pw c0pw, String str) {
        return new C1BY(c19a, c0qE, jsonDeserializer, c0pw, str);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;Ljava/lang/String;LX/19a<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;LX/0pw;)V */
    public C1BY(C19a c19a, C0qE c0qE, JsonDeserializer jsonDeserializer, C0pw c0pw, String str) {
        this.idType = c0qE;
        this.propertyName = str;
        this.generator = c19a;
        this.deserializer = jsonDeserializer;
        this.idProperty = c0pw;
    }
}
