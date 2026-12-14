package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1sJ;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class ToStringSerializer extends StdSerializer<Object> {
    public static final ToStringSerializer A00 = new ToStringSerializer();

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean isEmpty(Object obj) {
        String obj2;
        return obj == null || (obj2 = obj.toString()) == null || obj2.length() == 0;
    }

    public ToStringSerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectStringFormat");
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        c0qR.A0Z(obj.toString());
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        c1sJ.A05(c0qR, obj);
        c0qR.A0Z(obj.toString());
        c1sJ.A08(c0qR, obj);
    }
}
