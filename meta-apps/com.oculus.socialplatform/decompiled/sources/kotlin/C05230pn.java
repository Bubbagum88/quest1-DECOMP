package kotlin;

import java.io.Serializable;
import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.Iterator;

/* renamed from: X.0pn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05230pn implements C1BL, Serializable {
    public static final long serialVersionUID = 923268084968181479L;

    public static C1Ai A02(C08451tz<?> c08451tz) {
        return new C01630Gx(null, c08451tz);
    }

    public static C1Ai A00(C07p c07p, C0qE c0qE) {
        C05210pj A03 = ((C05200pi) c07p._base._classIntrospector).A03(c07p, c0qE, c07p);
        Class<?>[] clsArr = {String.class};
        C0pl c0pl = A03.A09;
        if (!c0pl.A05) {
            C0pl.A05(c0pl);
        }
        Iterator<AnonymousClass079> it = c0pl.A02.iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            AnonymousClass079 next = it.next();
            if (next._constructor.getParameterTypes().length == 1) {
                Class<?>[] parameterTypes = next._constructor.getParameterTypes();
                if (clsArr[0] == (0 >= parameterTypes.length ? null : parameterTypes[0])) {
                    final Constructor<?> constructor = next._constructor;
                    if (constructor != null) {
                        if (c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
                            C1tn.A06(constructor);
                        }
                        return new AbstractC05240po(constructor) { // from class: X.0Gr
                            public static final long serialVersionUID = 1;
                            public final Constructor<?> _ctor;

                            @Override // kotlin.AbstractC05240po
                            public final Object A01(C0qG c0qG, String str) throws Exception {
                                return AnonymousClass001.A0Q(str, this._ctor);
                            }

                            {
                                super(constructor.getDeclaringClass());
                                this._ctor = constructor;
                            }
                        };
                    }
                }
            }
        }
        Class<?>[] clsArr2 = {String.class};
        if (!c0pl.A05) {
            C0pl.A05(c0pl);
        }
        for (AnonymousClass078 anonymousClass078 : c0pl.A03) {
            if (C05210pj.A02(anonymousClass078, A03) && anonymousClass078.A0c().isAssignableFrom(clsArr2[0])) {
                final Method method = anonymousClass078.A00;
                if (method == null) {
                    return null;
                }
                if (c07p.A0B(C0q8.CAN_OVERRIDE_ACCESS_MODIFIERS)) {
                    C1tn.A06(method);
                }
                return new AbstractC05240po(method) { // from class: X.0Gq
                    public static final long serialVersionUID = 1;
                    public final Method _factoryMethod;

                    @Override // kotlin.AbstractC05240po
                    public final Object A01(C0qG c0qG, String str) throws Exception {
                        return this._factoryMethod.invoke(null, str);
                    }

                    {
                        super(method.getDeclaringClass());
                        this._factoryMethod = method;
                    }
                };
            }
        }
        return null;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1tz<*>;LX/078;)LX/1Ai; */
    public static C1Ai A01(AnonymousClass078 anonymousClass078, C08451tz c08451tz) {
        return new C01630Gx(anonymousClass078, c08451tz);
    }
}
