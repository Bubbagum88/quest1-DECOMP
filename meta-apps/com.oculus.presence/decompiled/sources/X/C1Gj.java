package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1Gj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gj implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer deserializer;
    public final C0vL generator;
    public final C1Gr idProperty;
    public final C0eJ idType;
    public final String propertyName;

    public C1Gj(C0vL c0vL, C0eJ c0eJ, JsonDeserializer jsonDeserializer, C1Gr c1Gr, String str) {
        this.idType = c0eJ;
        this.propertyName = str;
        this.generator = c0vL;
        this.deserializer = jsonDeserializer;
        this.idProperty = c1Gr;
    }
}
