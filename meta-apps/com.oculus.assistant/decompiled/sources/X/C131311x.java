package X;

import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.11x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C131311x implements WildcardType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && C131411y.A06(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : C131411y.A00;
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getUpperBounds() {
        return new Type[]{this.upperBound};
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
        return AnonymousClass002.A02(str, C131411y.A01(type));
    }

    public C131311x(Type[] typeArr, Type[] typeArr2) {
        Type A04;
        int length = typeArr2.length;
        C12O.A00(length <= 1);
        C12O.A00(C0S9.A1N(typeArr.length, 1));
        if (length == 1) {
            C131411y.A05(typeArr2[0]);
            A04 = Object.class;
            C12O.A00(typeArr[0] == A04);
            this.lowerBound = C131411y.A04(typeArr2[0]);
        } else {
            C131411y.A05(typeArr[0]);
            this.lowerBound = null;
            A04 = C131411y.A04(typeArr[0]);
        }
        this.upperBound = A04;
    }
}
