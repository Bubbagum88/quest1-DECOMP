package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* loaded from: classes.dex */
public class BU implements ParameterizedType, Vf, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && Ve.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type[] getActualTypeArguments() {
        return (Type[]) this.typeArguments.clone();
    }

    public final int hashCode() {
        int hashCode = Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode();
        Type type = this.ownerType;
        return hashCode ^ (type != null ? type.hashCode() : 0);
    }

    public final String toString() {
        int i = 1;
        StringBuilder sb = new StringBuilder((this.typeArguments.length + 1) * 30);
        sb.append(Ve.A01(this.rawType));
        Type[] typeArr = this.typeArguments;
        if (typeArr.length != 0) {
            sb.append("<");
            sb.append(Ve.A01(typeArr[0]));
            while (true) {
                Type[] typeArr2 = this.typeArguments;
                if (i >= typeArr2.length) {
                    break;
                }
                sb.append(", ");
                sb.append(Ve.A01(typeArr2[i]));
                i++;
            }
            sb.append(">");
        }
        return sb.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0025, code lost:
    
        if (r3 != false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0013, code lost:
    
        if (r4.getEnclosingClass() == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BU(@javax.annotation.Nullable java.lang.reflect.Type r6, java.lang.reflect.Type r7, java.lang.reflect.Type... r8) {
        /*
            r5 = this;
            r5.<init>()
            boolean r0 = r7 instanceof java.lang.Class
            r2 = 0
            if (r0 == 0) goto L27
            r4 = r7
            java.lang.Class r4 = (java.lang.Class) r4
            r3 = 1
            if (r6 != 0) goto L15
            java.lang.Class r1 = r4.getEnclosingClass()
            r0 = 0
            if (r1 != 0) goto L16
        L15:
            r0 = 1
        L16:
            java.lang.String r1 = "No owner type for enclosed %s"
            if (r0 == 0) goto L62
            if (r6 == 0) goto L23
            java.lang.Class r0 = r4.getEnclosingClass()
            if (r0 != 0) goto L23
            r3 = 0
        L23:
            java.lang.String r1 = "Owner type for unenclosed %s"
            if (r3 == 0) goto L62
        L27:
            if (r6 != 0) goto L5c
            r0 = 0
        L2a:
            r5.ownerType = r0
            java.lang.reflect.Type r0 = kotlin.Ve.A02(r7)
            r5.rawType = r0
            java.lang.Object r0 = r8.clone()
            java.lang.reflect.Type[] r0 = (java.lang.reflect.Type[]) r0
            r5.typeArguments = r0
        L3a:
            java.lang.reflect.Type[] r1 = r5.typeArguments
            int r0 = r1.length
            if (r2 >= r0) goto L61
            r1 = r1[r2]
            java.lang.String r0 = "type parameter"
            com.google.common.base.Preconditions.checkNotNull(r1, r0)
            java.lang.reflect.Type[] r0 = r5.typeArguments
            r1 = r0[r2]
            java.lang.String r0 = "type parameters"
            kotlin.Ve.A03(r0, r1)
            java.lang.reflect.Type[] r1 = r5.typeArguments
            r0 = r1[r2]
            java.lang.reflect.Type r0 = kotlin.Ve.A02(r0)
            r1[r2] = r0
            int r2 = r2 + 1
            goto L3a
        L5c:
            java.lang.reflect.Type r0 = kotlin.Ve.A02(r6)
            goto L2a
        L61:
            return
        L62:
            java.lang.Object[] r0 = new java.lang.Object[]{r7}
            java.lang.String r0 = com.google.common.base.Strings.lenientFormat(r1, r0)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass00.A08(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.BU.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void");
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
