package X;

import java.io.Serializable;

/* renamed from: X.0gb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12280gb implements Serializable {
    public static final C12280gb A00;
    public static final C12280gb A01;
    public static final EnumC12290gc A02;
    public static final long serialVersionUID = 1;
    public final EnumC12290gc _creatorVisibility;
    public final EnumC12290gc _fieldVisibility;
    public final EnumC12290gc _getterVisibility;
    public final EnumC12290gc _isGetterVisibility;
    public final EnumC12290gc _setterVisibility;

    static {
        EnumC12290gc enumC12290gc = EnumC12290gc.PUBLIC_ONLY;
        A02 = enumC12290gc;
        A00 = new C12280gb(enumC12290gc, enumC12290gc, enumC12290gc, EnumC12290gc.ANY, enumC12290gc);
        EnumC12290gc enumC12290gc2 = EnumC12290gc.DEFAULT;
        A01 = new C12280gb(enumC12290gc2, enumC12290gc2, enumC12290gc2, enumC12290gc2, enumC12290gc2);
    }

    public C12280gb(EnumC12290gc enumC12290gc, EnumC12290gc enumC12290gc2, EnumC12290gc enumC12290gc3, EnumC12290gc enumC12290gc4, EnumC12290gc enumC12290gc5) {
        this._fieldVisibility = enumC12290gc;
        this._getterVisibility = enumC12290gc2;
        this._isGetterVisibility = enumC12290gc3;
        this._setterVisibility = enumC12290gc4;
        this._creatorVisibility = enumC12290gc5;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C12280gb c12280gb = (C12280gb) obj;
                if (this._fieldVisibility != c12280gb._fieldVisibility || this._getterVisibility != c12280gb._getterVisibility || this._isGetterVisibility != c12280gb._isGetterVisibility || this._setterVisibility != c12280gb._setterVisibility || this._creatorVisibility != c12280gb._creatorVisibility) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return ((this._fieldVisibility.ordinal() + 1) ^ (((this._getterVisibility.ordinal() * 3) - (this._isGetterVisibility.ordinal() * 7)) + (this._setterVisibility.ordinal() * 11))) ^ (this._creatorVisibility.ordinal() * 13);
    }

    public Object readResolve() {
        EnumC12290gc enumC12290gc = this._fieldVisibility;
        EnumC12290gc enumC12290gc2 = this._getterVisibility;
        EnumC12290gc enumC12290gc3 = this._isGetterVisibility;
        EnumC12290gc enumC12290gc4 = this._setterVisibility;
        EnumC12290gc enumC12290gc5 = this._creatorVisibility;
        if (enumC12290gc == A02) {
            C12280gb c12280gb = A00;
            if (enumC12290gc2 == c12280gb._getterVisibility && enumC12290gc3 == c12280gb._isGetterVisibility && enumC12290gc4 == c12280gb._setterVisibility && enumC12290gc5 == c12280gb._creatorVisibility) {
                return c12280gb;
            }
        } else {
            EnumC12290gc enumC12290gc6 = EnumC12290gc.DEFAULT;
            if (enumC12290gc == enumC12290gc6 && enumC12290gc2 == enumC12290gc6 && enumC12290gc3 == enumC12290gc6 && enumC12290gc4 == enumC12290gc6 && enumC12290gc5 == enumC12290gc6) {
                return A01;
            }
        }
        return this;
    }

    public final String toString() {
        return String.format("JsonAutoDetect.Value(fields=%s,getters=%s,isGetters=%s,setters=%s,creators=%s)", this._fieldVisibility, this._getterVisibility, this._isGetterVisibility, this._setterVisibility, this._creatorVisibility);
    }
}
