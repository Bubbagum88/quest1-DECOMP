package X;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = EnumC05280ce.ANY, fieldVisibility = EnumC05280ce.PUBLIC_ONLY, getterVisibility = EnumC05280ce.PUBLIC_ONLY, isGetterVisibility = EnumC05280ce.PUBLIC_ONLY, setterVisibility = EnumC05280ce.ANY)
/* renamed from: X.0JZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JZ implements InterfaceC04140a7, Serializable {
    public static final C0JZ A00 = new C0JZ((JsonAutoDetect) C0JZ.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final EnumC05280ce _creatorMinLevel;
    public final EnumC05280ce _fieldMinLevel;
    public final EnumC05280ce _getterMinLevel;
    public final EnumC05280ce _isGetterMinLevel;
    public final EnumC05280ce _setterMinLevel;

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[Visibility:");
        A0h.append(" getter: ");
        A0h.append(this._getterMinLevel);
        A0h.append(", isGetter: ");
        A0h.append(this._isGetterMinLevel);
        A0h.append(", setter: ");
        A0h.append(this._setterMinLevel);
        A0h.append(", creator: ");
        A0h.append(this._creatorMinLevel);
        A0h.append(", field: ");
        A0h.append(this._fieldMinLevel);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C0JZ(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C0JZ(EnumC05280ce enumC05280ce, EnumC05280ce enumC05280ce2, EnumC05280ce enumC05280ce3, EnumC05280ce enumC05280ce4, EnumC05280ce enumC05280ce5) {
        this._getterMinLevel = enumC05280ce;
        this._isGetterMinLevel = enumC05280ce2;
        this._setterMinLevel = enumC05280ce3;
        this._creatorMinLevel = enumC05280ce4;
        this._fieldMinLevel = enumC05280ce5;
    }
}
