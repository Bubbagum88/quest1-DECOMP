package kotlin;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = AnonymousClass192.ANY, fieldVisibility = AnonymousClass192.PUBLIC_ONLY, getterVisibility = AnonymousClass192.PUBLIC_ONLY, isGetterVisibility = AnonymousClass192.PUBLIC_ONLY, setterVisibility = AnonymousClass192.ANY)
/* renamed from: X.1uJ, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1uJ implements C1C7<C1uJ>, Serializable {
    public static final C1uJ A00 = new C1uJ((JsonAutoDetect) C1uJ.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final AnonymousClass192 _creatorMinLevel;
    public final AnonymousClass192 _fieldMinLevel;
    public final AnonymousClass192 _getterMinLevel;
    public final AnonymousClass192 _isGetterMinLevel;
    public final AnonymousClass192 _setterMinLevel;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // kotlin.C1C7
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C1uJ A9s(AnonymousClass192 anonymousClass192) {
        AnonymousClass192 anonymousClass1922 = anonymousClass192;
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            anonymousClass1922 = A00._creatorMinLevel;
        }
        return this._creatorMinLevel == anonymousClass1922 ? this : new C1uJ(this._getterMinLevel, this._isGetterMinLevel, this._setterMinLevel, anonymousClass1922, this._fieldMinLevel);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // kotlin.C1C7
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public final C1uJ A9t(AnonymousClass192 anonymousClass192) {
        AnonymousClass192 anonymousClass1922 = anonymousClass192;
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            anonymousClass1922 = A00._fieldMinLevel;
        }
        return this._fieldMinLevel == anonymousClass1922 ? this : new C1uJ(this._getterMinLevel, this._isGetterMinLevel, this._setterMinLevel, this._creatorMinLevel, anonymousClass1922);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // kotlin.C1C7
    /* renamed from: A03, reason: merged with bridge method [inline-methods] */
    public final C1uJ A9u(AnonymousClass192 anonymousClass192) {
        AnonymousClass192 anonymousClass1922 = anonymousClass192;
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            anonymousClass1922 = A00._getterMinLevel;
        }
        return this._getterMinLevel == anonymousClass1922 ? this : new C1uJ(anonymousClass1922, this._isGetterMinLevel, this._setterMinLevel, this._creatorMinLevel, this._fieldMinLevel);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // kotlin.C1C7
    /* renamed from: A04, reason: merged with bridge method [inline-methods] */
    public final C1uJ A9v(AnonymousClass192 anonymousClass192) {
        AnonymousClass192 anonymousClass1922 = anonymousClass192;
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            anonymousClass1922 = A00._isGetterMinLevel;
        }
        return this._isGetterMinLevel == anonymousClass1922 ? this : new C1uJ(this._getterMinLevel, anonymousClass1922, this._setterMinLevel, this._creatorMinLevel, this._fieldMinLevel);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // kotlin.C1C7
    /* renamed from: A05, reason: merged with bridge method [inline-methods] */
    public final C1uJ A9x(AnonymousClass192 anonymousClass192) {
        AnonymousClass192 anonymousClass1922 = anonymousClass192;
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            anonymousClass1922 = A00._setterMinLevel;
        }
        return this._setterMinLevel == anonymousClass1922 ? this : new C1uJ(this._getterMinLevel, this._isGetterMinLevel, anonymousClass1922, this._creatorMinLevel, this._fieldMinLevel);
    }

    public static C1uJ A00() {
        return A00;
    }

    @Override // kotlin.C1C7
    public final boolean A5H(C0Gg c0Gg) {
        return this._fieldMinLevel.isVisible(c0Gg.A00);
    }

    @Override // kotlin.C1C7
    public final boolean A5J(AnonymousClass078 anonymousClass078) {
        return this._getterMinLevel.isVisible(anonymousClass078.A00);
    }

    @Override // kotlin.C1C7
    public final boolean A5K(AnonymousClass078 anonymousClass078) {
        return this._isGetterMinLevel.isVisible(anonymousClass078.A00);
    }

    @Override // kotlin.C1C7
    public final boolean A5N(AnonymousClass078 anonymousClass078) {
        return this._setterMinLevel.isVisible(anonymousClass078.A00);
    }

    @Override // kotlin.C1C7
    public final /* bridge */ /* synthetic */ C1uJ A9r(JsonAutoDetect jsonAutoDetect) {
        return jsonAutoDetect != null ? A9u(jsonAutoDetect.getterVisibility()).A9v(jsonAutoDetect.isGetterVisibility()).A9x(jsonAutoDetect.setterVisibility()).A9s(jsonAutoDetect.creatorVisibility()).A9t(jsonAutoDetect.fieldVisibility()) : this;
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[Visibility:");
        A0j.append(" getter: ");
        A0j.append(this._getterMinLevel);
        A0j.append(", isGetter: ");
        A0j.append(this._isGetterMinLevel);
        A0j.append(", setter: ");
        A0j.append(this._setterMinLevel);
        A0j.append(", creator: ");
        A0j.append(this._creatorMinLevel);
        A0j.append(", field: ");
        A0j.append(this._fieldMinLevel);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public C1uJ(AnonymousClass192 anonymousClass192) {
        if (anonymousClass192 == AnonymousClass192.DEFAULT) {
            C1uJ c1uJ = A00;
            this._getterMinLevel = c1uJ._getterMinLevel;
            this._isGetterMinLevel = c1uJ._isGetterMinLevel;
            this._setterMinLevel = c1uJ._setterMinLevel;
            this._creatorMinLevel = c1uJ._creatorMinLevel;
            anonymousClass192 = c1uJ._fieldMinLevel;
        } else {
            this._getterMinLevel = anonymousClass192;
            this._isGetterMinLevel = anonymousClass192;
            this._setterMinLevel = anonymousClass192;
            this._creatorMinLevel = anonymousClass192;
        }
        this._fieldMinLevel = anonymousClass192;
    }

    @Override // kotlin.C1C7
    public final boolean A5F(C0pk c0pk) {
        return this._creatorMinLevel.isVisible(c0pk.A0N());
    }

    @Override // kotlin.C1C7
    public final /* bridge */ /* synthetic */ C1C7 A9y(AnonymousClass192 anonymousClass192, C19c c19c) {
        switch (c19c) {
            case GETTER:
                return A9u(anonymousClass192);
            case SETTER:
                return A9x(anonymousClass192);
            case CREATOR:
                return A9s(anonymousClass192);
            case FIELD:
                return A9t(anonymousClass192);
            case IS_GETTER:
                return A9v(anonymousClass192);
            case NONE:
            default:
                return this;
            case ALL:
                return new C1uJ(anonymousClass192);
        }
    }

    public C1uJ(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C1uJ(AnonymousClass192 anonymousClass192, AnonymousClass192 anonymousClass1922, AnonymousClass192 anonymousClass1923, AnonymousClass192 anonymousClass1924, AnonymousClass192 anonymousClass1925) {
        this._getterMinLevel = anonymousClass192;
        this._isGetterMinLevel = anonymousClass1922;
        this._setterMinLevel = anonymousClass1923;
        this._creatorMinLevel = anonymousClass1924;
        this._fieldMinLevel = anonymousClass1925;
    }
}
