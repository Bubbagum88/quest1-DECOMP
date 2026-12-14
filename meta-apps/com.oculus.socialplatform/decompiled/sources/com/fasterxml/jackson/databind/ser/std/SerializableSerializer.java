package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.C0q2;
import kotlin.C0q5;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C19n;
import kotlin.C1Ah;
import kotlin.C1sJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class SerializableSerializer extends StdSerializer<C1Ah> {
    public static final SerializableSerializer A00 = new SerializableSerializer();
    public static final AtomicReference<C0q5> A01 = new AtomicReference<>();

    public SerializableSerializer() {
        super(C1Ah.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        ((C1Ah) obj).A8S(c0qR, c0q2);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        ((C1Ah) obj).A8T(c0qR, c0q2, c1sJ);
    }
}
