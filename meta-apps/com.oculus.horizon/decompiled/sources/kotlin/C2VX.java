package kotlin;

import java.lang.reflect.Modifier;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.HashSet;
import java.util.Map;

/* renamed from: X.2VX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2VX {
    public Map<String, C2WC> A00;
    public HashSet<String> A01;
    public final C2WC A02;
    public final C2VX A03;
    public final C2VY A04;
    public final Class<?> A05;
    public static final C2WC[] A07 = new C2WC[0];
    public static final C2WC A06 = new C2WT(Object.class);

    /* JADX WARN: Removed duplicated region for block: B:32:0x004a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(kotlin.C2VX r5) {
        /*
            java.lang.Class<?> r0 = r5.A05
            r5.A01(r0)
            X.2WC r4 = r5.A02
            if (r4 == 0) goto L4c
            int r3 = r4.A02()
            if (r3 <= 0) goto L4c
            r2 = 0
        L10:
            boolean r0 = r4 instanceof kotlin.C2WT
            if (r0 == 0) goto L2e
            r0 = r4
            X.2WT r0 = (kotlin.C2WT) r0
            if (r2 < 0) goto L4a
            java.lang.String[] r1 = r0._typeNames
            if (r1 == 0) goto L4a
            int r0 = r1.length
            if (r2 >= r0) goto L4a
            r1 = r1[r2]
        L22:
            X.2WC r0 = r4.A05(r2)
            r5.A03(r0, r1)
            int r2 = r2 + 1
            if (r2 >= r3) goto L4c
            goto L10
        L2e:
            boolean r0 = r4 instanceof kotlin.C2WM
            if (r0 == 0) goto L3d
            if (r2 != 0) goto L37
            java.lang.String r1 = "K"
            goto L22
        L37:
            r0 = 1
            if (r2 != r0) goto L4a
            java.lang.String r1 = "V"
            goto L22
        L3d:
            boolean r0 = r4 instanceof kotlin.C11582Wa
            if (r0 != 0) goto L45
            boolean r0 = r4 instanceof kotlin.C2WJ
            if (r0 == 0) goto L4a
        L45:
            if (r2 != 0) goto L4a
            java.lang.String r1 = "E"
            goto L22
        L4a:
            r1 = 0
            goto L22
        L4c:
            java.util.Map<java.lang.String, X.2WC> r0 = r5.A00
            if (r0 != 0) goto L56
            java.util.Map r0 = java.util.Collections.emptyMap()
            r5.A00 = r0
        L56:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2VX.A00(X.2VX):void");
    }

    private final void A01(Type type) {
        Class<?> cls;
        int length;
        int length2;
        if (type != null) {
            if (type instanceof ParameterizedType) {
                ParameterizedType parameterizedType = (ParameterizedType) type;
                Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
                if (actualTypeArguments != null && (length2 = actualTypeArguments.length) > 0) {
                    Class cls2 = (Class) parameterizedType.getRawType();
                    TypeVariable[] typeParameters = cls2.getTypeParameters();
                    int length3 = typeParameters.length;
                    if (length3 != length2) {
                        StringBuilder sbA0f = AnonymousClass000.A0f("Strange parametrized type (in class ");
                        C08520qb.A1E(cls2, sbA0f);
                        sbA0f.append("): number of type arguments != number of type parameters (");
                        sbA0f.append(length2);
                        sbA0f.append(" vs ");
                        sbA0f.append(length3);
                        throw AnonymousClass000.A0H(AnonymousClass000.A0U(")", sbA0f));
                    }
                    int i = 0;
                    do {
                        String name = typeParameters[i].getName();
                        Map<String, C2WC> map = this.A00;
                        if (map == null) {
                            this.A00 = C08540qd.A0r();
                        } else {
                            if (!map.containsKey(name)) {
                            }
                            i++;
                        }
                        A04(name);
                        this.A00.put(name, this.A04.A08(this, actualTypeArguments[i]));
                        i++;
                    } while (i < length2);
                }
                cls = (Class) parameterizedType.getRawType();
            } else {
                if (!(type instanceof Class)) {
                    return;
                }
                cls = (Class) type;
                Class<?> declaringClass = cls.getDeclaringClass();
                if (declaringClass != null && !declaringClass.isAssignableFrom(cls)) {
                    A01(cls.getDeclaringClass());
                }
                TypeVariable<Class<?>>[] typeParameters2 = cls.getTypeParameters();
                if (typeParameters2 != null && (length = typeParameters2.length) > 0) {
                    C2WC[] c2wcArrA0A = null;
                    C2WC c2wc = this.A02;
                    if (c2wc != null && cls.isAssignableFrom(c2wc._class)) {
                        c2wcArrA0A = this.A04.A0A(c2wc, cls);
                    }
                    int i2 = 0;
                    do {
                        TypeVariable<Class<?>> typeVariable = typeParameters2[i2];
                        String name2 = typeVariable.getName();
                        Type type2 = typeVariable.getBounds()[0];
                        if (type2 != null) {
                            Map<String, C2WC> map2 = this.A00;
                            if (map2 == null) {
                                this.A00 = C08540qd.A0r();
                            } else if (!map2.containsKey(name2)) {
                            }
                            A04(name2);
                            this.A00.put(name2, c2wcArrA0A != null ? c2wcArrA0A[i2] : this.A04.A08(this, type2));
                        }
                        i2++;
                    } while (i2 < length);
                }
            }
            A01(cls.getGenericSuperclass());
            for (Type type3 : cls.getGenericInterfaces()) {
                A01(type3);
            }
        }
    }

    public final C2WC A02(String str) {
        String string;
        if (this.A00 == null) {
            A00(this);
        }
        C2WC c2wc = this.A00.get(str);
        if (c2wc != null) {
            return c2wc;
        }
        HashSet<String> hashSet = this.A01;
        if (hashSet == null || !hashSet.contains(str)) {
            C2VX c2vx = this.A03;
            if (c2vx != null) {
                return c2vx.A02(str);
            }
            Class<?> cls = this.A05;
            if (cls == null) {
                C2WC c2wc2 = this.A02;
                string = c2wc2 != null ? c2wc2.toString() : "UNKNOWN";
            } else if (cls.getEnclosingClass() == null || Modifier.isStatic(cls.getModifiers())) {
                string = cls.getName();
            }
            throw AnonymousClass000.A0H(C003303x.A0D("Type variable '", str, "' can not be resolved (with context of class ", string, ")"));
        }
        return A06;
    }

    public final void A03(C2WC c2wc, String str) {
        Map<String, C2WC> map = this.A00;
        if (map == null || map.size() == 0) {
            this.A00 = C08540qd.A0r();
        }
        this.A00.put(str, c2wc);
    }

    public final void A04(String str) {
        HashSet<String> hashSetA03 = this.A01;
        if (hashSetA03 == null) {
            hashSetA03 = AnonymousClass001.A03();
            this.A01 = hashSetA03;
        }
        hashSetA03.add(str);
    }

    public final String toString() {
        if (this.A00 == null) {
            A00(this);
        }
        StringBuilder sbA0f = AnonymousClass000.A0f("[TypeBindings for ");
        C2WC c2wc = this.A02;
        sbA0f.append(c2wc != null ? c2wc.toString() : this.A05.getName());
        sbA0f.append(": ");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2VY;LX/2VX;Ljava/lang/Class<*>;LX/2WC;)V */
    public C2VX(C2WC c2wc, C2VX c2vx, C2VY c2vy, Class cls) {
        this.A04 = c2vy;
        this.A03 = c2vx;
        this.A05 = cls;
        this.A02 = c2wc;
    }
}
