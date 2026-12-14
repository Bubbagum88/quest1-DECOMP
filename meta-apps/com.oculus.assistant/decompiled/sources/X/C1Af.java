package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Af, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Af extends C1A5 {
    public static final long serialVersionUID = 1;
    public final C1A5 _backProperty;
    public final boolean _isContainer;
    public final C1A5 _managedProperty;
    public final String _referenceName;

    public C1Af(C1Af c1Af, String str) {
        super(c1Af, str);
        this._referenceName = c1Af._referenceName;
        this._isContainer = c1Af._isContainer;
        this._managedProperty = c1Af._managedProperty;
        this._backProperty = c1Af._backProperty;
    }

    public C1Af(JsonDeserializer jsonDeserializer, C1Af c1Af) {
        super(jsonDeserializer, c1Af);
        this._referenceName = c1Af._referenceName;
        this._isContainer = c1Af._isContainer;
        this._managedProperty = c1Af._managedProperty;
        this._backProperty = c1Af._backProperty;
    }

    public C1Af(C1A5 c1a5, C1A5 c1a52, C1EY c1ey, String str, boolean z) {
        super(c1a5._type, c1a5._wrapperName, c1a5._valueTypeDeserializer, c1ey, c1a5._propName, c1a5._isRequired);
        this._referenceName = str;
        this._managedProperty = c1a5;
        this._backProperty = c1a52;
        this._isContainer = z;
    }
}
