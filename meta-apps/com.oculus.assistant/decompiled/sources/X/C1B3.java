package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1B3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B3 extends C1A5 {
    public static final long serialVersionUID = 1;
    public final C1CT _objectIdReader;

    public C1B3(C1B3 c1b3, String str) {
        super(c1b3, str);
        this._objectIdReader = c1b3._objectIdReader;
    }

    public C1B3(JsonDeserializer jsonDeserializer, C1B3 c1b3) {
        super(jsonDeserializer, c1b3);
        this._objectIdReader = c1b3._objectIdReader;
    }

    public C1B3(C1CT c1ct) {
        super(c1ct.idType, null, null, null, c1ct.propertyName, true);
        this._objectIdReader = c1ct;
        this._valueDeserializer = c1ct.deserializer;
    }
}
