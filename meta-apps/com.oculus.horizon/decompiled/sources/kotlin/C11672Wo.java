package kotlin;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = C2XA.ANY, fieldVisibility = C2XA.PUBLIC_ONLY, getterVisibility = C2XA.PUBLIC_ONLY, isGetterVisibility = C2XA.PUBLIC_ONLY, setterVisibility = C2XA.ANY)
/* renamed from: X.2Wo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C11672Wo implements C2ZU<C11672Wo>, Serializable {
    public static final C11672Wo A00 = new C11672Wo((JsonAutoDetect) C11672Wo.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final C2XA _creatorMinLevel;
    public final C2XA _fieldMinLevel;
    public final C2XA _getterMinLevel;
    public final C2XA _isGetterMinLevel;
    public final C2XA _setterMinLevel;

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[Visibility:");
        sbA0f.append(" getter: ");
        sbA0f.append(this._getterMinLevel);
        sbA0f.append(", isGetter: ");
        sbA0f.append(this._isGetterMinLevel);
        sbA0f.append(", setter: ");
        sbA0f.append(this._setterMinLevel);
        sbA0f.append(", creator: ");
        sbA0f.append(this._creatorMinLevel);
        sbA0f.append(", field: ");
        sbA0f.append(this._fieldMinLevel);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C11672Wo(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C11672Wo(C2XA c2xa, C2XA c2xa2, C2XA c2xa3, C2XA c2xa4, C2XA c2xa5) {
        this._getterMinLevel = c2xa;
        this._isGetterMinLevel = c2xa2;
        this._setterMinLevel = c2xa3;
        this._creatorMinLevel = c2xa4;
        this._fieldMinLevel = c2xa5;
    }
}
