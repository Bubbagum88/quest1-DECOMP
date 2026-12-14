package kotlin;

import java.io.Serializable;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.Arrays;

/* renamed from: X.hu, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0242hu implements ParameterizedType, Serializable {
    public static final long serialVersionUID = 0;
    public final Type ownerType;
    public final Type rawType;
    public final Type[] typeArguments;

    public final boolean equals(Object obj) {
        return (obj instanceof ParameterizedType) && hX.A06(this, (Type) obj);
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
        int length = this.typeArguments.length;
        if (length == 0) {
            return hX.A01(this.rawType);
        }
        StringBuilder sb = new StringBuilder((length + 1) * 30);
        sb.append(hX.A01(this.rawType));
        sb.append("<");
        sb.append(hX.A01(this.typeArguments[0]));
        for (int i = 1; i < length; i++) {
            sb.append(", ");
            sb.append(hX.A01(this.typeArguments[i]));
        }
        return AnonymousClass00.A0G(">", sb);
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x001b, code lost:
    
        if (r1.getEnclosingClass() == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0242hu(java.lang.reflect.Type r5, java.lang.reflect.Type r6, java.lang.reflect.Type... r7) {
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
            kotlin.C0274kp.A00(r2)
        L26:
            if (r5 != 0) goto L52
            r0 = 0
        L29:
            r4.ownerType = r0
            java.lang.reflect.Type r0 = kotlin.hX.A03(r6)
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
            kotlin.hX.A05(r0)
            java.lang.reflect.Type[] r1 = r4.typeArguments
            r0 = r1[r3]
            java.lang.reflect.Type r0 = kotlin.hX.A03(r0)
            r1[r3] = r0
            int r3 = r3 + 1
            goto L3a
        L52:
            java.lang.reflect.Type r0 = kotlin.hX.A03(r5)
            goto L29
        L57:
            r0 = 0
            throw r0
        L59:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0242hu.<init>(java.lang.reflect.Type, java.lang.reflect.Type, java.lang.reflect.Type[]):void");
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
