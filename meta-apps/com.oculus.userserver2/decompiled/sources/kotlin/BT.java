package kotlin;

import com.google.common.base.Preconditions;
import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* loaded from: classes.dex */
public class BT implements WildcardType, Vf, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && Ve.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : Ve.A00;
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
        return AnonymousClass00.A0G(Ve.A01(type), AnonymousClass00.A0M(str));
    }

    public BT(Type[] typeArr, Type[] typeArr2) {
        Type A02;
        int length = typeArr2.length;
        String str = "Must have at most one lower bound.";
        if (length <= 1) {
            str = "Must have exactly one upper bound.";
            if (typeArr.length == 1) {
                if (length == 1) {
                    Preconditions.checkNotNull(typeArr2[0], "lowerBound");
                    Ve.A03("wildcard bounds", typeArr2[0]);
                    A02 = Object.class;
                    str = "bounded both ways";
                    if (typeArr[0] == A02) {
                        this.lowerBound = Ve.A02(typeArr2[0]);
                    }
                } else {
                    Preconditions.checkNotNull(typeArr[0], "upperBound");
                    Ve.A03("wildcard bounds", typeArr[0]);
                    this.lowerBound = null;
                    A02 = Ve.A02(typeArr[0]);
                }
                this.upperBound = A02;
                return;
            }
        }
        throw AnonymousClass00.A08(String.valueOf(str));
    }
}
