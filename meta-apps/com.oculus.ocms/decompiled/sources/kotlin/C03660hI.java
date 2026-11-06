package kotlin;

import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.0hI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03660hI implements WildcardType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    @Override // java.lang.reflect.WildcardType
    public final Type[] getUpperBounds() {
        return new Type[]{this.upperBound};
    }

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && C03650hH.A06(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : C03650hH.A00;
    }

    public final int hashCode() {
        Type type = this.lowerBound;
        return (type != null ? type.hashCode() + 31 : 1) ^ (this.upperBound.hashCode() + 31);
    }

    public final String toString() {
        String str;
        Type type = this.lowerBound;
        if (type != null) {
            str = "? super ";
        } else {
            type = this.upperBound;
            if (type == Object.class) {
                return "?";
            }
            str = "? extends ";
        }
        return AnonymousClass000.A0Q(C03650hH.A01(type), AnonymousClass000.A0X(str));
    }

    public C03660hI(Type[] typeArr, Type[] typeArr2) {
        Type typeA03;
        int length = typeArr2.length;
        C03690hL.A00(length <= 1);
        C03690hL.A00(AnonymousClass000.A1F(typeArr.length, 1));
        if (length != 1) {
            Type type = typeArr[0];
            if (type != null) {
                C03650hH.A05(type);
                this.lowerBound = null;
                typeA03 = C03650hH.A03(typeArr[0]);
                this.upperBound = typeA03;
                return;
            }
            throw null;
        }
        Type type2 = typeArr2[0];
        if (type2 != null) {
            C03650hH.A05(type2);
            typeA03 = Object.class;
            C03690hL.A00(typeArr[0] == typeA03);
            this.lowerBound = C03650hH.A03(typeArr2[0]);
            this.upperBound = typeA03;
            return;
        }
        throw null;
    }
}
