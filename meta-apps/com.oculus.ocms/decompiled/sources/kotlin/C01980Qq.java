package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.0Qq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01980Qq implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer<Object> deserializer;
    public final AbstractC04260j5<?> generator;
    public final AbstractC01040Ec idProperty;
    public final AbstractC02450Tk idType;
    public final String propertyName;

    /* JADX WARN: Incorrect types in method signature: (LX/0Tk;Ljava/lang/String;LX/0j5<*>;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;LX/0Ec;)V */
    public C01980Qq(AbstractC04260j5 abstractC04260j5, AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, AbstractC01040Ec abstractC01040Ec, String str) {
        this.idType = abstractC02450Tk;
        this.propertyName = str;
        this.generator = abstractC04260j5;
        this.deserializer = jsonDeserializer;
        this.idProperty = abstractC01040Ec;
    }
}
