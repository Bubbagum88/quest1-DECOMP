package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.2X7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2X7 implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<Object> deserializer;
    public final C2Te<?> generator;
    public final C2Vn idProperty;
    public final C2WC idType;
    public final String propertyName;

    /* JADX WARN: Incorrect types in method signature: (LX/2WC;Ljava/lang/String;LX/2Te<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;LX/2Vn;)V */
    public C2X7(C2Te c2Te, C2WC c2wc, JsonDeserializer jsonDeserializer, C2Vn c2Vn, String str) {
        this.idType = c2wc;
        this.propertyName = str;
        this.generator = c2Te;
        this.deserializer = jsonDeserializer;
        this.idProperty = c2Vn;
    }
}
