package X;

import com.fasterxml.jackson.annotation.JsonAutoDetect;
import java.io.Serializable;

@JsonAutoDetect(creatorVisibility = EnumC01560ur.ANY, fieldVisibility = EnumC01560ur.PUBLIC_ONLY, getterVisibility = EnumC01560ur.PUBLIC_ONLY, isGetterVisibility = EnumC01560ur.PUBLIC_ONLY, setterVisibility = EnumC01560ur.ANY)
/* renamed from: X.1Hv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02911Hv implements C1JY, Serializable {
    public static final C02911Hv A00 = new C02911Hv((JsonAutoDetect) C02911Hv.class.getAnnotation(JsonAutoDetect.class));
    public static final long serialVersionUID = -7073939237187922755L;
    public final EnumC01560ur _creatorMinLevel;
    public final EnumC01560ur _fieldMinLevel;
    public final EnumC01560ur _getterMinLevel;
    public final EnumC01560ur _isGetterMinLevel;
    public final EnumC01560ur _setterMinLevel;

    @Override // X.C1JY
    public final /* bridge */ /* synthetic */ C1JY A6y(EnumC01560ur enumC01560ur) {
        EnumC01560ur enumC01560ur2 = enumC01560ur;
        if (enumC01560ur == EnumC01560ur.DEFAULT) {
            enumC01560ur2 = A00._creatorMinLevel;
        }
        return this._creatorMinLevel == enumC01560ur2 ? this : new C02911Hv(this._getterMinLevel, this._isGetterMinLevel, this._setterMinLevel, enumC01560ur2, this._fieldMinLevel);
    }

    @Override // X.C1JY
    public final /* bridge */ /* synthetic */ C1JY A6z(EnumC01560ur enumC01560ur) {
        EnumC01560ur enumC01560ur2 = enumC01560ur;
        if (enumC01560ur == EnumC01560ur.DEFAULT) {
            enumC01560ur2 = A00._fieldMinLevel;
        }
        return this._fieldMinLevel == enumC01560ur2 ? this : new C02911Hv(this._getterMinLevel, this._isGetterMinLevel, this._setterMinLevel, this._creatorMinLevel, enumC01560ur2);
    }

    @Override // X.C1JY
    public final /* bridge */ /* synthetic */ C1JY A70(EnumC01560ur enumC01560ur) {
        EnumC01560ur enumC01560ur2 = enumC01560ur;
        if (enumC01560ur == EnumC01560ur.DEFAULT) {
            enumC01560ur2 = A00._getterMinLevel;
        }
        return this._getterMinLevel == enumC01560ur2 ? this : new C02911Hv(enumC01560ur2, this._isGetterMinLevel, this._setterMinLevel, this._creatorMinLevel, this._fieldMinLevel);
    }

    @Override // X.C1JY
    public final /* bridge */ /* synthetic */ C1JY A71(EnumC01560ur enumC01560ur) {
        EnumC01560ur enumC01560ur2 = enumC01560ur;
        if (enumC01560ur == EnumC01560ur.DEFAULT) {
            enumC01560ur2 = A00._isGetterMinLevel;
        }
        return this._isGetterMinLevel == enumC01560ur2 ? this : new C02911Hv(this._getterMinLevel, enumC01560ur2, this._setterMinLevel, this._creatorMinLevel, this._fieldMinLevel);
    }

    @Override // X.C1JY
    public final /* bridge */ /* synthetic */ C1JY A73(EnumC01560ur enumC01560ur) {
        EnumC01560ur enumC01560ur2 = enumC01560ur;
        if (enumC01560ur == EnumC01560ur.DEFAULT) {
            enumC01560ur2 = A00._setterMinLevel;
        }
        return this._setterMinLevel == enumC01560ur2 ? this : new C02911Hv(this._getterMinLevel, this._isGetterMinLevel, enumC01560ur2, this._creatorMinLevel, this._fieldMinLevel);
    }

    public static C02911Hv A00() {
        return A00;
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[Visibility:");
        A0o.append(" getter: ");
        A0o.append(this._getterMinLevel);
        A0o.append(", isGetter: ");
        A0o.append(this._isGetterMinLevel);
        A0o.append(", setter: ");
        A0o.append(this._setterMinLevel);
        A0o.append(", creator: ");
        A0o.append(this._creatorMinLevel);
        A0o.append(", field: ");
        A0o.append(this._fieldMinLevel);
        return AnonymousClass000.A0k("]", A0o);
    }

    public C02911Hv(JsonAutoDetect jsonAutoDetect) {
        this._getterMinLevel = jsonAutoDetect.getterVisibility();
        this._isGetterMinLevel = jsonAutoDetect.isGetterVisibility();
        this._setterMinLevel = jsonAutoDetect.setterVisibility();
        this._creatorMinLevel = jsonAutoDetect.creatorVisibility();
        this._fieldMinLevel = jsonAutoDetect.fieldVisibility();
    }

    public C02911Hv(EnumC01560ur enumC01560ur, EnumC01560ur enumC01560ur2, EnumC01560ur enumC01560ur3, EnumC01560ur enumC01560ur4, EnumC01560ur enumC01560ur5) {
        this._getterMinLevel = enumC01560ur;
        this._isGetterMinLevel = enumC01560ur2;
        this._setterMinLevel = enumC01560ur3;
        this._creatorMinLevel = enumC01560ur4;
        this._fieldMinLevel = enumC01560ur5;
    }
}
