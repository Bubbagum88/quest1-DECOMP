package kotlin;

import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.ig, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0251ig implements WildcardType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && hX.A06(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : hX.A00;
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
        return C0Z.A02(str, hX.A01(type));
    }

    public C0251ig(Type[] typeArr, Type[] typeArr2) {
        Type A03;
        int length = typeArr2.length;
        C0274kp.A00(length <= 1);
        C0274kp.A00(typeArr.length == 1);
        if (length != 1) {
            Type type = typeArr[0];
            if (type != null) {
                hX.A05(type);
                this.lowerBound = null;
                A03 = hX.A03(typeArr[0]);
                this.upperBound = A03;
                return;
            }
            throw null;
        }
        Type type2 = typeArr2[0];
        if (type2 != null) {
            hX.A05(type2);
            A03 = Object.class;
            C0274kp.A00(typeArr[0] == A03);
            this.lowerBound = hX.A03(typeArr2[0]);
            this.upperBound = A03;
            return;
        }
        throw null;
    }
}
