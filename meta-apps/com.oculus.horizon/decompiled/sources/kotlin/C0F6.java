package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* renamed from: X.0F6, reason: invalid class name */
/* loaded from: classes.dex */
public class C0F6 implements ParameterizedType, AnonymousClass014, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && C00s.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type[] getActualTypeArguments() {
        return (Type[]) this.typeArguments.clone();
    }

    public final int hashCode() {
        int iHashCode = Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode();
        Type type = this.ownerType;
        return iHashCode ^ (type != null ? type.hashCode() : 0);
    }

    public final String toString() {
        int i = 1;
        StringBuilder sbA0c = AnonymousClass000.A0c((this.typeArguments.length + 1) * 30);
        sbA0c.append(C00s.A01(this.rawType));
        Type[] typeArr = this.typeArguments;
        if (typeArr.length != 0) {
            sbA0c.append("<");
            sbA0c.append(C00s.A01(typeArr[0]));
            while (true) {
                Type[] typeArr2 = this.typeArguments;
                if (i >= typeArr2.length) {
                    break;
                }
                sbA0c.append(", ");
                sbA0c.append(C00s.A01(typeArr2[i]));
                i++;
            }
            sbA0c.append(">");
        }
        return sbA0c.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0F6(@javax.annotation.Nullable java.lang.reflect.Type r6, java.lang.reflect.Type r7, java.lang.reflect.Type... r8) {
        /*
            r5 = this;
            r5.<init>()
            boolean r0 = r7 instanceof java.lang.Class
            r2 = 0
            if (r0 == 0) goto L29
            r4 = r7
            java.lang.Class r4 = (java.lang.Class) r4
            r3 = 1
            if (r6 != 0) goto L15
            java.lang.Class r0 = r4.getEnclosingClass()
            r1 = 0
            if (r0 != 0) goto L16
        L15:
            r1 = 1
        L16:
            java.lang.String r0 = "No owner type for enclosed %s"
            com.google.common.base.Preconditions.checkArgument(r1, r0, r7)
            if (r6 == 0) goto L24
            java.lang.Class r0 = r4.getEnclosingClass()
            if (r0 != 0) goto L24
            r3 = 0
        L24:
            java.lang.String r0 = "Owner type for unenclosed %s"
            com.google.common.base.Preconditions.checkArgument(r3, r0, r7)
        L29:
            if (r6 != 0) goto L5e
            r0 = 0
        L2c:
            r5.ownerType = r0
            java.lang.reflect.Type r0 = kotlin.C00s.A02(r7)
            r5.rawType = r0
            java.lang.Object r0 = r8.clone()
            java.lang.reflect.Type[] r0 = (java.lang.reflect.Type[]) r0
            r5.typeArguments = r0
        L3c:
            java.lang.reflect.Type[] r1 = r5.typeArguments
            int r0 = r1.length
            if (r2 >= r0) goto L63
            r1 = r1[r2]
            java.lang.String r0 = "type parameter"
            com.google.common.base.Preconditions.checkNotNull(r1, r0)
            java.lang.reflect.Type[] r0 = r5.typeArguments
            r1 = r0[r2]
            java.lang.String r0 = "type parameters"
            kotlin.C00s.A03(r0, r1)
            java.lang.reflect.Type[] r1 = r5.typeArguments
            r0 = r1[r2]
            java.lang.reflect.Type r0 = kotlin.C00s.A02(r0)
            r1[r2] = r0
            int r2 = r2 + 1
            goto L3c
        L5e:
            java.lang.reflect.Type r0 = kotlin.C00s.A02(r6)
            goto L2c
        L63:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0F6.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void");
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getOwnerType() {
        return this.ownerType;
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getRawType() {
        return this.rawType;
    }
}
