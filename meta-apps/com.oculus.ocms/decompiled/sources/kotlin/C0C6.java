package kotlin;

import java.io.Serializable;

/* renamed from: X.0C6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C6 extends C0T3 implements Serializable {
    public static final C0C6 A00 = new C0C6(null);
    public static final long serialVersionUID = 1;

    @Override // kotlin.C0T3
    public final C0U6 A00(C0DF c0df) {
        if (this._factoryConfig == c0df) {
            return this;
        }
        Class<?> cls = getClass();
        if (cls == C0C6.class) {
            return new C0C6(c0df);
        }
        throw AnonymousClass000.A0H(AnonymousClass008.A0C("Subtype of BeanSerializerFactory (", cls.getName(), ") has not properly overridden method 'withAdditionalSerializers': can not instantiate subtype with additional serializer definitions"));
    }

    public C0C6(C0DF c0df) {
        super(c0df);
    }
}
