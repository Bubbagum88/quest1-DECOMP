package X;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = EnumC131712b.ANY, fieldVisibility = EnumC131712b.PUBLIC_ONLY, getterVisibility = EnumC131712b.PUBLIC_ONLY, isGetterVisibility = EnumC131712b.PUBLIC_ONLY, setterVisibility = EnumC131712b.ANY)
/* renamed from: X.1B2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1B2 implements InterfaceC138117x, Serializable {
    public static final C1B2 A00 = new C1B2((JsonAutoDetect) C1B2.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final EnumC131712b _creatorMinLevel;
    public final EnumC131712b _fieldMinLevel;
    public final EnumC131712b _getterMinLevel;
    public final EnumC131712b _isGetterMinLevel;
    public final EnumC131712b _setterMinLevel;

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[Visibility:");
        A0O.append(" getter: ");
        A0O.append(this._getterMinLevel);
        A0O.append(", isGetter: ");
        A0O.append(this._isGetterMinLevel);
        A0O.append(", setter: ");
        A0O.append(this._setterMinLevel);
        A0O.append(", creator: ");
        A0O.append(this._creatorMinLevel);
        A0O.append(", field: ");
        A0O.append(this._fieldMinLevel);
        return AnonymousClass000.A0G("]", A0O);
    }

    public C1B2(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C1B2(EnumC131712b enumC131712b, EnumC131712b enumC131712b2, EnumC131712b enumC131712b3, EnumC131712b enumC131712b4, EnumC131712b enumC131712b5) {
        this._getterMinLevel = enumC131712b;
        this._isGetterMinLevel = enumC131712b2;
        this._setterMinLevel = enumC131712b3;
        this._creatorMinLevel = enumC131712b4;
        this._fieldMinLevel = enumC131712b5;
    }
}
