package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.0aY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04390aY implements Serializable {
    public static final long serialVersionUID = 1;
    public final JsonDeserializer deserializer;
    public final AbstractC05200c6 generator;
    public final C0AF idProperty;
    public final C0LL idType;
    public final String propertyName;

    public C04390aY(AbstractC05200c6 abstractC05200c6, C0LL c0ll, JsonDeserializer jsonDeserializer, C0AF c0af, String str) {
        this.idType = c0ll;
        this.propertyName = str;
        this.generator = abstractC05200c6;
        this.deserializer = jsonDeserializer;
        this.idProperty = c0af;
    }
}
