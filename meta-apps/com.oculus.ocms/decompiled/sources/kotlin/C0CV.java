package kotlin;

import java.io.Serializable;
import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Field;
import java.lang.reflect.Member;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.0CV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CV extends C0TH implements Serializable {
    public static final long serialVersionUID = 7364428299211355871L;
    public final transient Field A00;
    public C02790Vh _serialization;

    public C0CV(C02790Vh c02790Vh) {
        super(null);
        this.A00 = null;
        this._serialization = c02790Vh;
    }

    @Override // kotlin.AbstractC02740Va
    public final Class<?> A0E() {
        return this.A00.getType();
    }

    @Override // kotlin.AbstractC02740Va
    public final String A0F() {
        return this.A00.getName();
    }

    @Override // kotlin.AbstractC02740Va
    public final <A extends Annotation> A A0G(Class<A> cls) {
        HashMap<Class<? extends Annotation>, Annotation> map;
        C0TG c0tg = super.A00;
        if (c0tg == null || (map = c0tg.A00) == null) {
            return null;
        }
        return (A) map.get(cls);
    }

    @Override // kotlin.AbstractC02740Va
    public final Type A0I() {
        return this.A00.getGenericType();
    }

    @Override // kotlin.C0TH
    public final Class<?> A0J() {
        return this.A00.getDeclaringClass();
    }

    public Object readResolve() throws NoSuchFieldException {
        C02790Vh c02790Vh = this._serialization;
        Class<?> cls = c02790Vh.clazz;
        try {
            Field declaredField = cls.getDeclaredField(c02790Vh.name);
            if (!declaredField.isAccessible()) {
                C0DP.A03(declaredField);
            }
            return new C0CV(null, declaredField);
        } catch (Exception unused) {
            throw AnonymousClass000.A0G(AnonymousClass008.A03(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        Field field = this.A00;
        return AnonymousClass008.A0C("[field ", AnonymousClass008.A0C(field.getDeclaringClass().getName(), "#", field.getName()), "]");
    }

    public Object writeReplace() {
        return new C0CV(new C02790Vh(this.A00));
    }

    @Override // kotlin.AbstractC02740Va
    public final /* bridge */ /* synthetic */ AnnotatedElement A0H() {
        return this.A00;
    }

    @Override // kotlin.C0TH
    public final Member A0K() {
        return this.A00;
    }

    public C0CV(C0TG c0tg, Field field) {
        super(c0tg);
        this.A00 = field;
    }
}
