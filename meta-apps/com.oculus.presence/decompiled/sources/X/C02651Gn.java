package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Gn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02651Gn extends C1Gr {
    public static final long serialVersionUID = 1;
    public final C1Gj _objectIdReader;

    public C02651Gn(C1Gj c1Gj) {
        super(c1Gj.idType, null, null, null, c1Gj.propertyName, true);
        this._objectIdReader = c1Gj;
        this._valueDeserializer = c1Gj.deserializer;
    }

    public C02651Gn(C02651Gn c02651Gn, String str) {
        super(c02651Gn, str);
        this._objectIdReader = c02651Gn._objectIdReader;
    }

    public C02651Gn(JsonDeserializer jsonDeserializer, C02651Gn c02651Gn) {
        super(jsonDeserializer, c02651Gn);
        this._objectIdReader = c02651Gn._objectIdReader;
    }
}
