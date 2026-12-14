package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.05G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05G extends C005608e {
    public final C005608e A00;
    public final Class A01;

    public C05G(C005608e c005608e, Class cls) {
        super(c005608e.A06, c005608e);
        this.A00 = c005608e;
        this.A01 = cls;
    }

    @Override // X.C005608e
    public final /* bridge */ /* synthetic */ C005608e A01(C0ZB c0zb) {
        return new C05G(this.A00.A01(c0zb), this.A01);
    }

    @Override // X.C005608e
    public final void A02(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls = abstractC02170Ka._serializationView;
        if (cls == null || this.A01.isAssignableFrom(cls)) {
            this.A00.A02(c0mm, abstractC02170Ka, obj);
            return;
        }
        JsonSerializer jsonSerializer = this.A00.A01;
        if (jsonSerializer != null) {
            jsonSerializer.A0D(c0mm, abstractC02170Ka, null);
        } else {
            c0mm.A0I();
        }
    }

    @Override // X.C005608e
    public final void A03(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls = abstractC02170Ka._serializationView;
        if (cls == null || this.A01.isAssignableFrom(cls)) {
            this.A00.A03(c0mm, abstractC02170Ka, obj);
        }
    }

    @Override // X.C005608e
    public final void A04(JsonSerializer jsonSerializer) {
        this.A00.A04(jsonSerializer);
    }

    @Override // X.C005608e
    public final void A05(JsonSerializer jsonSerializer) {
        this.A00.A05(jsonSerializer);
    }
}
