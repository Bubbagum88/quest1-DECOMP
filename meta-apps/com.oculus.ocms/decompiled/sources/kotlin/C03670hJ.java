package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* renamed from: X.0hJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03670hJ implements ParameterizedType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && C03650hH.A06(this, (Type) obj);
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
        int length = this.typeArguments.length;
        if (length == 0) {
            return C03650hH.A01(this.rawType);
        }
        StringBuilder sbA0V = AnonymousClass000.A0V((length + 1) * 30);
        sbA0V.append(C03650hH.A01(this.rawType));
        sbA0V.append("<");
        sbA0V.append(C03650hH.A01(this.typeArguments[0]));
        for (int i = 1; i < length; i++) {
            sbA0V.append(", ");
            sbA0V.append(C03650hH.A01(this.typeArguments[i]));
        }
        return AnonymousClass000.A0Q(">", sbA0V);
    }

    /* JADX WARN: Removed duplicated region for block: B:8:0x001d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C03670hJ(java.lang.reflect.Type r5, java.lang.reflect.Type r6, java.lang.reflect.Type... r7) {
        /*
            r4 = this;
            r4.<init>()
            boolean r0 = r6 instanceof java.lang.Class
            r3 = 0
            if (r0 == 0) goto L26
            r1 = r6
            java.lang.Class r1 = (java.lang.Class) r1
            int r0 = r1.getModifiers()
            boolean r0 = java.lang.reflect.Modifier.isStatic(r0)
            r2 = 1
            if (r0 != 0) goto L1d
            java.lang.Class r1 = r1.getEnclosingClass()
            r0 = 0
            if (r1 != 0) goto L1e
        L1d:
            r0 = 1
        L1e:
            if (r5 != 0) goto L23
            if (r0 != 0) goto L23
            r2 = 0
        L23:
            kotlin.C03690hL.A00(r2)
        L26:
            if (r5 != 0) goto L52
            r0 = 0
        L29:
            r4.ownerType = r0
            java.lang.reflect.Type r0 = kotlin.C03650hH.A03(r6)
            r4.rawType = r0
            java.lang.Object r0 = r7.clone()
            java.lang.reflect.Type[] r0 = (java.lang.reflect.Type[]) r0
            r4.typeArguments = r0
            int r2 = r0.length
        L3a:
            if (r3 >= r2) goto L59
            java.lang.reflect.Type[] r0 = r4.typeArguments
            r0 = r0[r3]
            if (r0 == 0) goto L57
            kotlin.C03650hH.A05(r0)
            java.lang.reflect.Type[] r1 = r4.typeArguments
            r0 = r1[r3]
            java.lang.reflect.Type r0 = kotlin.C03650hH.A03(r0)
            r1[r3] = r0
            int r3 = r3 + 1
            goto L3a
        L52:
            java.lang.reflect.Type r0 = kotlin.C03650hH.A03(r5)
            goto L29
        L57:
            r0 = 0
            throw r0
        L59:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03670hJ.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void");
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
