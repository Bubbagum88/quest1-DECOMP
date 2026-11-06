package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Member;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.0CU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CU extends C0TH {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final C0CT _owner;
    public final Type _type;

    @Override // kotlin.AbstractC02740Va
    public final String A0F() {
        return "";
    }

    @Override // kotlin.AbstractC02740Va
    public final AnnotatedElement A0H() {
        return null;
    }

    @Override // kotlin.AbstractC02740Va
    public final Class<?> A0E() {
        Type type = this._type;
        return type instanceof Class ? (Class) type : C0CK.A02.A08(null, type)._class;
    }

    @Override // kotlin.AbstractC02740Va
    public final <A extends Annotation> A A0G(Class<A> cls) {
        HashMap<Class<? extends Annotation>, Annotation> map;
        C0TG c0tg = this.A00;
        if (c0tg == null || (map = c0tg.A00) == null) {
            return null;
        }
        return (A) map.get(cls);
    }

    @Override // kotlin.C0TH
    public final Class<?> A0J() {
        return this._owner.A0J();
    }

    @Override // kotlin.C0TH
    public final Member A0K() {
        return this._owner.A0K();
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[parameter #");
        sbA0Y.append(this._index);
        sbA0Y.append(", annotations: ");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C0CU(C0CT c0ct, C0TG c0tg, Type type, int i) {
        super(c0tg);
        this._owner = c0ct;
        this._type = type;
        this._index = i;
    }

    @Override // kotlin.AbstractC02740Va
    public final Type A0I() {
        return this._type;
    }
}
