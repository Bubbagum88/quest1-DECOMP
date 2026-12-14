package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1CT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CT implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer deserializer;
    public final AbstractC14241Do generator;
    public final C1A5 idProperty;
    public final C1AR idType;
    public final String propertyName;

    public C1CT(AbstractC14241Do abstractC14241Do, C1AR c1ar, JsonDeserializer jsonDeserializer, C1A5 c1a5, String str) {
        this.idType = c1ar;
        this.propertyName = str;
        this.generator = abstractC14241Do;
        this.deserializer = jsonDeserializer;
        this.idProperty = c1a5;
    }
}
