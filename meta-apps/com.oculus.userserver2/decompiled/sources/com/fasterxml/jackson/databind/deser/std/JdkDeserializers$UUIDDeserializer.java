package com.fasterxml.jackson.databind.deser.std;

import java.io.ByteArrayInputStream;
import java.io.DataInputStream;
import java.io.IOException;
import java.util.UUID;
import kotlin.AnonymousClass00;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$UUIDDeserializer extends FromStringDeserializer<UUID> {
    public JdkDeserializers$UUIDDeserializer() {
        super(UUID.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ UUID A0D(FE fe, Object obj) throws IOException, CM {
        if (obj instanceof byte[]) {
            byte[] bArr = (byte[]) obj;
            if (bArr.length == 16) {
                DataInputStream dataInputStream = new DataInputStream(new ByteArrayInputStream(bArr));
                return new UUID(dataInputStream.readLong(), dataInputStream.readLong());
            }
        }
        throw AnonymousClass00.A0B("mappingException");
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return UUID.fromString(str);
    }
}
