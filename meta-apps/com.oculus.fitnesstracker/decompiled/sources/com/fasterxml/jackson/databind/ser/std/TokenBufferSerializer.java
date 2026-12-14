package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C08M;
import X.C0MM;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class TokenBufferSerializer extends StdSerializer {
    public TokenBufferSerializer() {
        super(C08M.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        C08M c08m = (C08M) obj;
        abstractC04080Zy.A04(c0mm, c08m);
        c08m.A0h(c0mm);
        abstractC04080Zy.A07(c0mm, c08m);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        ((C08M) obj).A0h(c0mm);
    }
}
