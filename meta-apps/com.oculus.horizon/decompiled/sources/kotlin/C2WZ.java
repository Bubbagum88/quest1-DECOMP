package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.2WZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WZ extends C2Vn {
    public static final long serialVersionUID = 1;
    public final C2X7 _objectIdReader;

    public C2WZ(C2WZ c2wz, String str) {
        super(c2wz, str);
        this._objectIdReader = c2wz._objectIdReader;
    }

    public C2WZ(C2X7 c2x7) {
        super(c2x7.idType, null, null, null, c2x7.propertyName, true);
        this._objectIdReader = c2x7;
        this._valueDeserializer = c2x7.deserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2WZ;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public C2WZ(JsonDeserializer jsonDeserializer, C2WZ c2wz) {
        super(jsonDeserializer, c2wz);
        this._objectIdReader = c2wz._objectIdReader;
    }
}
