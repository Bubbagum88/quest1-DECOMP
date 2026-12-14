package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.0JL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JL extends AbstractC03880Zc {
    public final C03890Zd[] A00;

    @Override // X.AbstractC03880Zc
    public final JsonSerializer A00(Class cls) {
        for (C03890Zd c03890Zd : this.A00) {
            if (c03890Zd.A01 == cls) {
                return c03890Zd.A00;
            }
        }
        return null;
    }

    @Override // X.AbstractC03880Zc
    public final AbstractC03880Zc A02(JsonSerializer jsonSerializer, Class cls) {
        C03890Zd[] c03890ZdArr = this.A00;
        int length = c03890ZdArr.length;
        if (length == 8) {
            return this;
        }
        C03890Zd[] c03890ZdArr2 = new C03890Zd[length + 1];
        System.arraycopy(c03890ZdArr, 0, c03890ZdArr2, 0, length);
        c03890ZdArr2[length] = new C03890Zd(jsonSerializer, cls);
        return new C0JL(c03890ZdArr2);
    }

    public C0JL(C03890Zd[] c03890ZdArr) {
        this.A00 = c03890ZdArr;
    }
}
