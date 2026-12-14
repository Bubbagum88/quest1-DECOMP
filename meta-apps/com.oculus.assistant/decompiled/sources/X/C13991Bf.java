package X;

import com.fasterxml.jackson.databind.JsonSerializer;

/* renamed from: X.1Bf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13991Bf extends C19u {
    public final C19u A00;
    public final Class[] A01;

    public C13991Bf(C19u c19u, Class[] clsArr) {
        super(c19u.A06, c19u);
        this.A00 = c19u;
        this.A01 = clsArr;
    }

    @Override // X.C19u
    public final void A05(JsonSerializer jsonSerializer) {
        this.A00.A05(jsonSerializer);
    }
}
