package X;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Field;
import java.lang.reflect.Member;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.090, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass090 extends C0K8 implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C04240aI _serialization;

    @Override // X.AbstractC04260aK
    public final Class A0F() {
        return this.A00.getType();
    }

    @Override // X.AbstractC04260aK
    public final String A0G() {
        return this.A00.getName();
    }

    @Override // X.AbstractC04260aK
    public final Annotation A0H(Class cls) {
        HashMap hashMap;
        C0K7 c0k7 = super.A00;
        if (c0k7 == null || (hashMap = c0k7.A00) == null) {
            return null;
        }
        return (Annotation) hashMap.get(cls);
    }

    @Override // X.AbstractC04260aK
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A00;
    }

    @Override // X.AbstractC04260aK
    public final Type A0J() {
        return this.A00.getGenericType();
    }

    @Override // X.C0K8
    public final Class A0K() {
        return this.A00.getDeclaringClass();
    }

    @Override // X.C0K8
    public final Object A0L(Object obj) {
        try {
            return this.A00.get(obj);
        } catch (IllegalAccessException e) {
            throw new IllegalArgumentException(C000200j.A0M("Failed to getValue() for field ", A0N(), ": ", e), e);
        }
    }

    @Override // X.C0K8
    public final Member A0M() {
        return this.A00;
    }

    public final String A0N() {
        Field field = this.A00;
        return C000200j.A0H(field.getDeclaringClass().getName(), "#", field.getName());
    }

    public Object readResolve() {
        C04240aI c04240aI = this._serialization;
        Class cls = c04240aI.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c04240aI.name);
            if (!declaredField.isAccessible()) {
                C0ZI.A04(declaredField);
            }
            return new AnonymousClass090(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass000.A0E(C000200j.A0A(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return C000200j.A0H("[field ", A0N(), "]");
    }

    public Object writeReplace() {
        return new AnonymousClass090(new C04240aI(this.A00));
    }

    public AnonymousClass090(C0K7 c0k7, Field field) {
        super(c0k7);
        this.A00 = field;
    }

    public AnonymousClass090(C04240aI c04240aI) {
        super(null);
        this.A00 = null;
        this._serialization = c04240aI;
    }
}
