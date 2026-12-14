package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass192;
import X.C19l;
import X.C1AR;
import X.C1Dn;
import X.C1Ea;
import X.C1Eb;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes2.dex */
public class StdDelegatingSerializer extends StdSerializer implements C1Dn, AnonymousClass192, C1Eb, C1Ea {
    public final C1AR A00;
    public final JsonSerializer A01;

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        Class<?> cls;
        JsonSerializer A1j;
        C1Eb c1Eb = this.A01;
        if (c1Eb == null) {
            C1AR c1ar = this.A00;
            if (c1ar == null) {
                throw AnonymousClass000.A0B("getOutputType");
            }
            JsonSerializer A09 = c19l.A09(interfaceC138418r, c1ar);
            cls = getClass();
            if (cls == StdDelegatingSerializer.class) {
                return new StdDelegatingSerializer(c1ar, A09);
            }
        } else {
            if (!(c1Eb instanceof C1Dn) || (A1j = ((C1Dn) c1Eb).A1j(interfaceC138418r, c19l)) == c1Eb) {
                return this;
            }
            C1AR c1ar2 = this.A00;
            cls = getClass();
            if (cls == StdDelegatingSerializer.class) {
                return new StdDelegatingSerializer(c1ar2, A1j);
            }
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A07("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // X.AnonymousClass192
    public final void A5l(C19l c19l) {
        C1Eb c1Eb = this.A01;
        if (c1Eb == null || !(c1Eb instanceof AnonymousClass192)) {
            return;
        }
        ((AnonymousClass192) c1Eb).A5l(c19l);
    }

    public StdDelegatingSerializer(C1AR c1ar, JsonSerializer jsonSerializer) {
        super(c1ar);
        this.A00 = c1ar;
        this.A01 = jsonSerializer;
    }
}
