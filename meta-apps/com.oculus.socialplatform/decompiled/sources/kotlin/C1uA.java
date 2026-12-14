package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1uA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uA extends C08431tl {
    public final C08431tl A00;
    public final Class<?> A01;

    public C1uA(C08431tl c08431tl, Class<?> cls) {
        super(c08431tl.A06, c08431tl);
        this.A00 = c08431tl;
        this.A01 = cls;
    }

    @Override // kotlin.C08431tl
    public final void A05(JsonSerializer<Object> jsonSerializer) {
        this.A00.A05(jsonSerializer);
    }

    @Override // kotlin.C08431tl
    public final void A06(Object obj, C0qR c0qR, C0q2 c0q2) throws Exception {
        Class<?> cls = c0q2._serializationView;
        if (cls == null || this.A01.isAssignableFrom(cls)) {
            this.A00.A06(obj, c0qR, c0q2);
        }
    }
}
