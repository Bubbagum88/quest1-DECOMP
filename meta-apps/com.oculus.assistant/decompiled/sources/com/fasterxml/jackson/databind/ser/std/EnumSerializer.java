package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.C0S9;
import X.C17I;
import X.C18K;
import X.C18L;
import X.C19l;
import X.C1Dn;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class EnumSerializer extends StdScalarSerializer implements C1Dn {
    public final C18K A00;
    public final Boolean A01;

    public static Boolean A00(C18L c18l, Class cls, boolean z) {
        C17I c17i;
        if (c18l == null || (c17i = c18l.A00) == null || c17i == C17I.ANY || c17i == C17I.SCALAR) {
            return null;
        }
        if (c17i == C17I.STRING) {
            return Boolean.FALSE;
        }
        if (c17i.isNumeric()) {
            return Boolean.TRUE;
        }
        StringBuilder A0M = AnonymousClass000.A0M(c17i, "Unsupported serialization shape (");
        A0M.append(") for Enum ");
        C0S9.A19(cls, A0M);
        A0M.append(", not supported as ");
        A0M.append(z ? "class" : "property");
        throw AnonymousClass000.A09(AnonymousClass000.A0G(" annotation", A0M));
    }

    public EnumSerializer(C18K c18k, Boolean bool) {
        super(Enum.class, false);
        this.A00 = c18k;
        this.A01 = bool;
    }

    @Override // X.C1Dn
    public final JsonSerializer A1j(InterfaceC138418r interfaceC138418r, C19l c19l) {
        C18L A03;
        Boolean A00;
        return (interfaceC138418r == null || (A03 = c19l._config.A03().A03(interfaceC138418r.A2o())) == null || (A00 = A00(A03, interfaceC138418r.A3E()._class, false)) == this.A01) ? this : new EnumSerializer(this.A00, A00);
    }
}
