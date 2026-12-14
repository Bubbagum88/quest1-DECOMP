package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass197;
import kotlin.AnonymousClass198;
import kotlin.C08421th;
import kotlin.C0q2;
import kotlin.C0q3;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1CH;
import kotlin.C1Ge;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class EnumSerializer extends StdScalarSerializer<Enum<?>> implements C1CH {
    public final C08421th A00;
    public final Boolean A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/198;Z)Ljava/lang/Boolean; */
    public static Boolean A00(AnonymousClass198 anonymousClass198, Class cls, boolean z) {
        AnonymousClass197 anonymousClass197;
        if (anonymousClass198 == null || (anonymousClass197 = anonymousClass198.A00) == null || anonymousClass197 == AnonymousClass197.ANY || anonymousClass197 == AnonymousClass197.SCALAR) {
            return null;
        }
        if (anonymousClass197 == AnonymousClass197.STRING) {
            return Boolean.FALSE;
        }
        if (anonymousClass197.isNumeric()) {
            return Boolean.TRUE;
        }
        StringBuilder A0h = AnonymousClass001.A0h(anonymousClass197, "Unsupported serialization shape (");
        A0h.append(") for Enum ");
        AnonymousClass001.A1C(cls, A0h);
        A0h.append(", not supported as ");
        A0h.append(z ? "class" : "property");
        throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" annotation", A0h));
    }

    public EnumSerializer(C08421th c08421th, Boolean bool) {
        super(Enum.class, false);
        this.A00 = c08421th;
        this.A01 = bool;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        AnonymousClass198 A06;
        Boolean A00;
        return (interfaceC07081Ab == null || (A06 = c0q2._config.A02().A06(interfaceC07081Ab.A3o())) == null || (A00 = A00(A06, interfaceC07081Ab.A4b()._class, false)) == this.A01) ? this : new EnumSerializer(this.A00, A00);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        throw AnonymousClass001.A0O("getProvider");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        Enum r2 = (Enum) obj;
        Boolean bool = this.A01;
        if (bool != null ? bool.booleanValue() : C1Ge.A1Y(C0q3.WRITE_ENUMS_USING_INDEX, c0q2)) {
            c0qR.A0Q(r2.ordinal());
        } else {
            c0qR.A0V(this.A00.A00.get(r2));
        }
    }
}
