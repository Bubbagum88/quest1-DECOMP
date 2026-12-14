package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Member;
import java.lang.reflect.Type;
import java.util.HashMap;

/* renamed from: X.08z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007608z extends C0K8 {
    public static final long serialVersionUID = 1;
    public final int _index;
    public final AbstractC007508y _owner;
    public final Type _type;

    @Override // X.AbstractC04260aK
    public final String A0G() {
        return "";
    }

    @Override // X.AbstractC04260aK
    public final AnnotatedElement A0I() {
        return null;
    }

    @Override // X.AbstractC04260aK
    public final Class A0F() {
        Type type = this._type;
        return type instanceof Class ? (Class) type : C0ZR.A02.A08(null, type)._class;
    }

    @Override // X.AbstractC04260aK
    public final Annotation A0H(Class cls) {
        HashMap hashMap;
        C0K7 c0k7 = this.A00;
        if (c0k7 == null || (hashMap = c0k7.A00) == null) {
            return null;
        }
        return (Annotation) hashMap.get(cls);
    }

    @Override // X.AbstractC04260aK
    public final Type A0J() {
        return this._type;
    }

    @Override // X.C0K8
    public final Class A0K() {
        return this._owner.A0K();
    }

    @Override // X.C0K8
    public final Object A0L(Object obj) {
        throw new UnsupportedOperationException(AnonymousClass000.A0P(this._owner.A0K().getName(), AnonymousClass000.A0g("Cannot call getValue() on constructor parameter of ")));
    }

    @Override // X.C0K8
    public final Member A0M() {
        return this._owner.A0M();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[parameter #");
        A0h.append(this._index);
        A0h.append(", annotations: ");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("]", A0h);
    }

    public C007608z(AbstractC007508y abstractC007508y, C0K7 c0k7, Type type, int i) {
        super(c0k7);
        this._owner = abstractC007508y;
        this._type = type;
        this._index = i;
    }
}
