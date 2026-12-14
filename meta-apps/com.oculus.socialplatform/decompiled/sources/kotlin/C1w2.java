package kotlin;

import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.1w2, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1w2 implements WildcardType, C1wA, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && C1vz.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : C1vz.A00;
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
        return C03K.A05(str, C1vz.A01(type));
    }

    public C1w2(Type[] typeArr, Type[] typeArr2) {
        Type A02;
        int length = typeArr2.length;
        Preconditions.checkArgument(C1Gd.A1T(length, 1), "Must have at most one lower bound.");
        Preconditions.checkArgument(AnonymousClass001.A1S(typeArr.length, 1), "Must have exactly one upper bound.");
        if (length == 1) {
            Preconditions.checkNotNull(typeArr2[0], "lowerBound");
            C1vz.A03("wildcard bounds", typeArr2[0]);
            A02 = Object.class;
            Preconditions.checkArgument(typeArr[0] == A02, "bounded both ways");
            this.lowerBound = C1vz.A02(typeArr2[0]);
        } else {
            Preconditions.checkNotNull(typeArr[0], "upperBound");
            C1vz.A03("wildcard bounds", typeArr[0]);
            this.lowerBound = null;
            A02 = C1vz.A02(typeArr[0]);
        }
        this.upperBound = A02;
    }
}
