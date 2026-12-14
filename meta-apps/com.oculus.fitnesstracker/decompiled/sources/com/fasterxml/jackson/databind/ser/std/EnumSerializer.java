package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AnonymousClass000;
import X.C05260cY;
import X.C0KZ;
import X.C0LQ;
import X.C0MJ;
import X.C0MM;
import X.C0ZE;
import X.EnumC02220Kg;
import X.EnumC05270cZ;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class EnumSerializer extends StdScalarSerializer implements InterfaceC04030Zr {
    public final C0ZE A00;
    public final Boolean A01;

    public static Boolean A00(C05260cY c05260cY, Class cls, boolean z) {
        EnumC05270cZ enumC05270cZ;
        if (c05260cY == null || (enumC05270cZ = c05260cY.A00) == null || enumC05270cZ == EnumC05270cZ.ANY || enumC05270cZ == EnumC05270cZ.SCALAR) {
            return null;
        }
        if (enumC05270cZ == EnumC05270cZ.STRING) {
            return Boolean.FALSE;
        }
        if (enumC05270cZ.isNumeric()) {
            return Boolean.TRUE;
        }
        StringBuilder A0f = AnonymousClass000.A0f(enumC05270cZ, "Unsupported serialization shape (");
        A0f.append(") for Enum ");
        AnonymousClass000.A13(cls, A0f);
        A0f.append(", not supported as ");
        A0f.append(z ? "class" : "property");
        throw AnonymousClass000.A0E(AnonymousClass000.A0P(" annotation", A0f));
    }

    public EnumSerializer(C0ZE c0ze, Boolean bool) {
        super(Enum.class, false);
        this.A00 = c0ze;
        this.A01 = bool;
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Enum r4 = (Enum) obj;
        Boolean bool = this.A01;
        if (bool != null ? bool.booleanValue() : C0KZ.A05(EnumC02220Kg.WRITE_ENUMS_USING_INDEX, abstractC02170Ka)) {
            c0mm.A0O(r4.ordinal());
        } else {
            c0mm.A0T((C0MJ) this.A00.A00.get(r4));
        }
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        C05260cY A03;
        Boolean A00;
        return (c0lq == null || (A03 = abstractC02170Ka._config.A06().A03(c0lq.A3J())) == null || (A00 = A00(A03, c0lq.A3x()._class, false)) == this.A01) ? this : new EnumSerializer(this.A00, A00);
    }
}
