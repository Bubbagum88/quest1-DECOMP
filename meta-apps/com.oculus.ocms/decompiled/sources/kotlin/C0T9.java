package kotlin;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = C0H4.ANY, fieldVisibility = C0H4.PUBLIC_ONLY, getterVisibility = C0H4.PUBLIC_ONLY, isGetterVisibility = C0H4.PUBLIC_ONLY, setterVisibility = C0H4.ANY)
/* renamed from: X.0T9, reason: invalid class name */
/* loaded from: classes.dex */
public class C0T9 implements InterfaceC04110ii<C0T9>, Serializable {
    public static final C0T9 A00 = new C0T9((JsonAutoDetect) C0T9.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final C0H4 _creatorMinLevel;
    public final C0H4 _fieldMinLevel;
    public final C0H4 _getterMinLevel;
    public final C0H4 _isGetterMinLevel;
    public final C0H4 _setterMinLevel;

    public static final C0T9 A02(C0H4 c0h4, C0T9 c0t9) {
        C0H4 c0h42 = c0h4;
        if (c0h4 == C0H4.DEFAULT) {
            c0h42 = A00._getterMinLevel;
        }
        return c0t9._getterMinLevel == c0h42 ? c0t9 : new C0T9(c0h42, c0t9._isGetterMinLevel, c0t9._setterMinLevel, c0t9._creatorMinLevel, c0t9._fieldMinLevel);
    }

    public static final C0T9 A03(C0H4 c0h4, C0T9 c0t9) {
        C0H4 c0h42 = c0h4;
        if (c0h4 == C0H4.DEFAULT) {
            c0h42 = A00._isGetterMinLevel;
        }
        return c0t9._isGetterMinLevel == c0h42 ? c0t9 : new C0T9(c0t9._getterMinLevel, c0h42, c0t9._setterMinLevel, c0t9._creatorMinLevel, c0t9._fieldMinLevel);
    }

    public static final C0T9 A04(C0H4 c0h4, C0T9 c0t9) {
        C0H4 c0h42 = c0h4;
        if (c0h4 == C0H4.DEFAULT) {
            c0h42 = A00._setterMinLevel;
        }
        return c0t9._setterMinLevel == c0h42 ? c0t9 : new C0T9(c0t9._getterMinLevel, c0t9._isGetterMinLevel, c0h42, c0t9._creatorMinLevel, c0t9._fieldMinLevel);
    }

    public static final C0T9 A00(C0H4 c0h4, C0T9 c0t9) {
        if (c0h4 == C0H4.DEFAULT) {
            c0h4 = A00._creatorMinLevel;
        }
        return c0t9._creatorMinLevel == c0h4 ? c0t9 : new C0T9(c0t9._getterMinLevel, c0t9._isGetterMinLevel, c0t9._setterMinLevel, c0h4, c0t9._fieldMinLevel);
    }

    public static final C0T9 A01(C0H4 c0h4, C0T9 c0t9) {
        if (c0h4 == C0H4.DEFAULT) {
            c0h4 = A00._fieldMinLevel;
        }
        return c0t9._fieldMinLevel == c0h4 ? c0t9 : new C0T9(c0t9._getterMinLevel, c0t9._isGetterMinLevel, c0t9._setterMinLevel, c0t9._creatorMinLevel, c0h4);
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[Visibility:");
        sbA0Y.append(" getter: ");
        sbA0Y.append(this._getterMinLevel);
        sbA0Y.append(", isGetter: ");
        sbA0Y.append(this._isGetterMinLevel);
        sbA0Y.append(", setter: ");
        sbA0Y.append(this._setterMinLevel);
        sbA0Y.append(", creator: ");
        sbA0Y.append(this._creatorMinLevel);
        sbA0Y.append(", field: ");
        sbA0Y.append(this._fieldMinLevel);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C0T9(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C0T9(C0H4 c0h4, C0H4 c0h42, C0H4 c0h43, C0H4 c0h44, C0H4 c0h45) {
        this._getterMinLevel = c0h4;
        this._isGetterMinLevel = c0h42;
        this._setterMinLevel = c0h43;
        this._creatorMinLevel = c0h44;
        this._fieldMinLevel = c0h45;
    }

    public C0T9(C0H4 c0h4) {
        this._getterMinLevel = c0h4;
        this._isGetterMinLevel = c0h4;
        this._setterMinLevel = c0h4;
        this._creatorMinLevel = c0h4;
        this._fieldMinLevel = c0h4;
    }
}
