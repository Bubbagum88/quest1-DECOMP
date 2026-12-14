package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1sJ;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class RawSerializer<T> extends StdSerializer<T> {
    public RawSerializer(Class<?> cls) {
        super(cls, false);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O("expectStringFormat");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        c0qR.A0H(t.toString());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(T t, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        c1sJ.A05(c0qR, t);
        c0qR.A0H(t.toString());
        c1sJ.A08(c0qR, t);
    }
}
