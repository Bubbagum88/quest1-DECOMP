package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.05H, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05H extends C005608e {
    public final C005608e A00;
    public final Class[] A01;

    public C05H(C005608e c005608e, Class[] clsArr) {
        super(c005608e.A06, c005608e);
        this.A00 = c005608e;
        this.A01 = clsArr;
    }

    @Override // X.C005608e
    public final /* bridge */ /* synthetic */ C005608e A01(C0ZB c0zb) {
        return new C05H(this.A00.A01(c0zb), this.A01);
    }

    @Override // X.C005608e
    public final void A02(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls = abstractC02170Ka._serializationView;
        if (cls != null) {
            int i = 0;
            Class[] clsArr = this.A01;
            int length = clsArr.length;
            while (i < length && !clsArr[i].isAssignableFrom(cls)) {
                i++;
            }
            if (i == length) {
                JsonSerializer jsonSerializer = this.A00.A01;
                if (jsonSerializer != null) {
                    jsonSerializer.A0D(c0mm, abstractC02170Ka, null);
                    return;
                } else {
                    c0mm.A0I();
                    return;
                }
            }
        }
        this.A00.A02(c0mm, abstractC02170Ka, obj);
    }

    @Override // X.C005608e
    public final void A03(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Class<?> cls = abstractC02170Ka._serializationView;
        if (cls != null) {
            int i = 0;
            Class[] clsArr = this.A01;
            int length = clsArr.length;
            while (i < length && !clsArr[i].isAssignableFrom(cls)) {
                i++;
            }
            if (i == length) {
                return;
            }
        }
        this.A00.A03(c0mm, abstractC02170Ka, obj);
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
