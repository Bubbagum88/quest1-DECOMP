package kotlin;

import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.099, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass099 implements WildcardType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && C09K.A06(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : C09K.A00;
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
        return AnonymousClass001.A0Z(C09K.A01(type), AnonymousClass001.A0i(str));
    }

    public AnonymousClass099(Type[] typeArr, Type[] typeArr2) {
        Type A03;
        int length = typeArr2.length;
        C007008w.A00(length <= 1);
        C007008w.A00(AnonymousClass001.A1S(typeArr.length, 1));
        if (length == 1) {
            C09K.A05(typeArr2[0]);
            A03 = Object.class;
            C007008w.A00(typeArr[0] == A03);
            this.lowerBound = C09K.A03(typeArr2[0]);
        } else {
            C09K.A05(typeArr[0]);
            this.lowerBound = null;
            A03 = C09K.A03(typeArr[0]);
        }
        this.upperBound = A03;
    }
}
