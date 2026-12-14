package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1CP, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1CP {
    public final JsonSerializer A00(Class cls) {
        if (this instanceof C14271Ds) {
            C14271Ds c14271Ds = (C14271Ds) this;
            if (cls == c14271Ds.A01) {
                return c14271Ds.A00;
            }
            return null;
        }
        if (!(this instanceof C14281Du)) {
            if (this instanceof C1Dr) {
                return null;
            }
            C1Dt c1Dt = (C1Dt) this;
            if (cls == c1Dt.A02) {
                return c1Dt.A00;
            }
            if (cls == c1Dt.A03) {
                return c1Dt.A01;
            }
            return null;
        }
        for (C1E3 c1e3 : ((C14281Du) this).A00) {
            if (c1e3.A01 == cls) {
                return c1e3.A00;
            }
        }
        return null;
    }

    public final C1CP A02(JsonSerializer jsonSerializer, Class cls) {
        if (this instanceof C14271Ds) {
            C14271Ds c14271Ds = (C14271Ds) this;
            return new C1Dt(c14271Ds.A00, jsonSerializer, c14271Ds.A01, cls);
        }
        if (!(this instanceof C14281Du)) {
            if (this instanceof C1Dr) {
                return new C14271Ds(jsonSerializer, cls);
            }
            C1Dt c1Dt = (C1Dt) this;
            return new C14281Du(new C1E3[]{new C1E3(c1Dt.A00, c1Dt.A02), new C1E3(c1Dt.A01, c1Dt.A03)});
        }
        C14281Du c14281Du = (C14281Du) this;
        C1E3[] c1e3Arr = c14281Du.A00;
        int length = c1e3Arr.length;
        if (length == 8) {
            return c14281Du;
        }
        C1E3[] c1e3Arr2 = new C1E3[length + 1];
        System.arraycopy(c1e3Arr, 0, c1e3Arr2, 0, length);
        c1e3Arr2[length] = new C1E3(jsonSerializer, cls);
        return new C14281Du(c1e3Arr2);
    }

    public final C1DV A01(InterfaceC138418r interfaceC138418r, C1AR c1ar, C19l c19l) {
        JsonSerializer A09 = c19l.A09(interfaceC138418r, c1ar);
        return new C1DV(A09, A02(A09, c1ar._class));
    }
}
