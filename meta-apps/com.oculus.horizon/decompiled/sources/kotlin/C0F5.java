package kotlin;

import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.0F5, reason: invalid class name */
/* loaded from: classes.dex */
public class C0F5 implements WildcardType, AnonymousClass014, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    @Override // java.lang.reflect.WildcardType
    public final Type[] getUpperBounds() {
        return new Type[]{this.upperBound};
    }

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && C00s.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : C00s.A00;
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
        return AnonymousClass000.A0U(C00s.A01(type), AnonymousClass000.A0e(str));
    }

    public C0F5(Type[] typeArr, Type[] typeArr2) {
        Type typeA02;
        int length = typeArr2.length;
        Preconditions.checkArgument(length <= 1, "Must have at most one lower bound.");
        Preconditions.checkArgument(AnonymousClass000.A1R(typeArr.length, 1), "Must have exactly one upper bound.");
        if (length == 1) {
            Preconditions.checkNotNull(typeArr2[0], "lowerBound");
            C00s.A03("wildcard bounds", typeArr2[0]);
            typeA02 = Object.class;
            Preconditions.checkArgument(typeArr[0] == typeA02, "bounded both ways");
            this.lowerBound = C00s.A02(typeArr2[0]);
        } else {
            Preconditions.checkNotNull(typeArr[0], "upperBound");
            C00s.A03("wildcard bounds", typeArr[0]);
            this.lowerBound = null;
            typeA02 = C00s.A02(typeArr[0]);
        }
        this.upperBound = typeA02;
    }
}
