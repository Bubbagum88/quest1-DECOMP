package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Gq, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gq extends C1Gr {
    public static final long serialVersionUID = 1;
    public final C1Gr _backProperty;
    public final boolean _isContainer;
    public final C1Gr _managedProperty;
    public final String _referenceName;

    public C1Gq(C1Gq c1Gq, String str) {
        super(c1Gq, str);
        this._referenceName = c1Gq._referenceName;
        this._isContainer = c1Gq._isContainer;
        this._managedProperty = c1Gq._managedProperty;
        this._backProperty = c1Gq._backProperty;
    }

    public C1Gq(C1Gr c1Gr, C1Gr c1Gr2, C1Go c1Go, String str, boolean z) {
        super(c1Gr._type, c1Gr._wrapperName, c1Gr._valueTypeDeserializer, c1Go, c1Gr._propName, c1Gr._isRequired);
        this._referenceName = str;
        this._managedProperty = c1Gr;
        this._backProperty = c1Gr2;
        this._isContainer = z;
    }

    public C1Gq(JsonDeserializer jsonDeserializer, C1Gq c1Gq) {
        super(jsonDeserializer, c1Gq);
        this._referenceName = c1Gq._referenceName;
        this._isContainer = c1Gq._isContainer;
        this._managedProperty = c1Gq._managedProperty;
        this._backProperty = c1Gq._backProperty;
    }
}
