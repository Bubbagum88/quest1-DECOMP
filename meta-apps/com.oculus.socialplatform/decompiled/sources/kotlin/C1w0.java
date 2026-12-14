package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* renamed from: X.1w0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1w0 implements ParameterizedType, C1wA, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && C1vz.A04(this, (Type) obj);
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type[] getActualTypeArguments() {
        return (Type[]) this.typeArguments.clone();
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getOwnerType() {
        return this.ownerType;
    }

    @Override // java.lang.reflect.ParameterizedType
    public final Type getRawType() {
        return this.rawType;
    }

    public final int hashCode() {
        return (Arrays.hashCode(this.typeArguments) ^ this.rawType.hashCode()) ^ AnonymousClass001.A04(this.ownerType);
    }

    public final String toString() {
        int i = 1;
        StringBuilder A06 = AnonymousClass002.A06((this.typeArguments.length + 1) * 30);
        A06.append(C1vz.A01(this.rawType));
        Type[] typeArr = this.typeArguments;
        if (typeArr.length != 0) {
            A06.append("<");
            A06.append(C1vz.A01(typeArr[0]));
            while (true) {
                Type[] typeArr2 = this.typeArguments;
                if (i >= typeArr2.length) {
                    break;
                }
                C1Gf.A0e(A06);
                A06.append(C1vz.A01(typeArr2[i]));
                i++;
            }
            A06.append(">");
        }
        return A06.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0013, code lost:
    
        if (r4.getEnclosingClass() == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C1w0(@javax.annotation.Nullable java.lang.reflect.Type r6, java.lang.reflect.Type r7, java.lang.reflect.Type... r8) {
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
            if (r6 != 0) goto L60
            r0 = 0
        L2c:
            r5.ownerType = r0
            java.lang.reflect.Type r0 = kotlin.C1vz.A02(r7)
            r5.rawType = r0
            java.lang.Object r0 = r8.clone()
            java.lang.reflect.Type[] r0 = (java.lang.reflect.Type[]) r0
            r5.typeArguments = r0
        L3c:
            java.lang.reflect.Type[] r1 = r5.typeArguments
            int r0 = r1.length
            if (r2 >= r0) goto L65
            r1 = r1[r2]
            java.lang.String r0 = "type parameter"
            com.google.common.base.Preconditions.checkNotNull(r1, r0)
            java.lang.reflect.Type[] r0 = r5.typeArguments
            r1 = r0[r2]
            java.lang.String r0 = "type parameters"
            kotlin.C1vz.A03(r0, r1)
            java.lang.reflect.Type[] r1 = r5.typeArguments
            r0 = r1[r2]
            java.lang.reflect.Type r0 = kotlin.C1vz.A02(r0)
            r1[r2] = r0
            int r2 = r2 + 1
            goto L3c
        L60:
            java.lang.reflect.Type r0 = kotlin.C1vz.A02(r6)
            goto L2c
        L65:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1w0.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void");
    }
}
