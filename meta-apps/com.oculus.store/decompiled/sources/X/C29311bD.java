package X;

import java.io.Serializable;
import java.lang.reflect.Type;
import java.lang.reflect.WildcardType;

/* renamed from: X.1bD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29311bD implements WildcardType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type lowerBound;
    public final Type upperBound;

    public C29311bD(Type[] typeArr, Type[] typeArr2) {
        Type typeA05;
        int length = typeArr2.length;
        if (length > 1) {
            throw AnonymousClass000.A0U();
        }
        if (typeArr.length != 1) {
            throw AnonymousClass000.A0U();
        }
        if (length == 1) {
            typeArr2[0].getClass();
            AbstractC29291bB.A06(typeArr2[0]);
            typeA05 = Object.class;
            if (typeArr[0] != typeA05) {
                throw AnonymousClass000.A0U();
            }
            this.lowerBound = AbstractC29291bB.A05(typeArr2[0]);
        } else {
            typeArr[0].getClass();
            AbstractC29291bB.A06(typeArr[0]);
            this.lowerBound = null;
            typeA05 = AbstractC29291bB.A05(typeArr[0]);
        }
        this.upperBound = typeA05;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof WildcardType) && AbstractC29291bB.A07(this, (Type) obj);
    }

    @Override // java.lang.reflect.WildcardType
    public final Type[] getLowerBounds() {
        Type type = this.lowerBound;
        return type != null ? new Type[]{type} : AbstractC29291bB.A00;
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
        return AbstractC10410d4.A0G(str, AbstractC29291bB.A01(type));
    }
}
