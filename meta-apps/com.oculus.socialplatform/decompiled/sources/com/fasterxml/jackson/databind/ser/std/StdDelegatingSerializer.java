package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1CD;
import kotlin.C1CH;
import kotlin.C1CI;
import kotlin.C1sJ;
import kotlin.C1vT;
import kotlin.InterfaceC07081Ab;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public class StdDelegatingSerializer extends StdSerializer<Object> implements C1CH, C1CI, C1CD, C1vT {
    public final C0qE A00;
    public final JsonSerializer<Object> A01;

    /* JADX WARN: Incorrect types in method signature: (LX/0q2;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1CH
    public final JsonSerializer A2B(InterfaceC07081Ab interfaceC07081Ab, C0q2 c0q2) throws C0qC {
        Class<?> cls;
        JsonSerializer A2B;
        C1CD c1cd = this.A01;
        if (c1cd == null) {
            C0qE c0qE = this.A00;
            if (c0qE == null) {
                throw AnonymousClass001.A0O("getOutputType");
            }
            JsonSerializer A09 = c0q2.A09(interfaceC07081Ab, c0qE);
            cls = getClass();
            if (cls == StdDelegatingSerializer.class) {
                return new StdDelegatingSerializer(c0qE, A09);
            }
        } else {
            if (!(c1cd instanceof C1CH) || (A2B = ((C1CH) c1cd).A2B(interfaceC07081Ab, c0q2)) == c1cd) {
                return this;
            }
            C0qE c0qE2 = this.A00;
            cls = getClass();
            if (cls == StdDelegatingSerializer.class) {
                return new StdDelegatingSerializer(c0qE2, A2B);
            }
        }
        throw AnonymousClass001.A0N(C03K.A0C("Sub-class ", cls.getName(), " must override 'withDelegate'"));
    }

    @Override // kotlin.C1CI
    public final void A8A(C0q2 c0q2) throws C0qC {
        C1CD c1cd = this.A01;
        if (c1cd == null || !(c1cd instanceof C1CI)) {
            return;
        }
        ((C1CI) c1cd).A8A(c0q2);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        this.A01.acceptJsonFormatVisitor(interfaceC08391rh, c0qE);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer<?> getDelegatee() {
        return this.A01;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean isEmpty(Object obj) {
        throw AnonymousClass001.A0O("convert");
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        throw AnonymousClass001.A0O("convert");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        throw AnonymousClass001.A0O("convert");
    }

    public StdDelegatingSerializer(C0qE c0qE, JsonSerializer jsonSerializer) {
        super(c0qE);
        this.A00 = c0qE;
        this.A01 = jsonSerializer;
    }
}
