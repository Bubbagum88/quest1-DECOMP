package com.fasterxml.jackson.databind.deser.std;

import java.io.ByteArrayInputStream;
import java.io.DataInputStream;
import java.io.IOException;
import java.util.UUID;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.RJ;

/* loaded from: classes2.dex */
public class JdkDeserializers$UUIDDeserializer extends FromStringDeserializer<UUID> {
    public JdkDeserializers$UUIDDeserializer() {
        super(UUID.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ UUID A0D(RJ rj, Object obj) throws IOException, Jb {
        if (obj instanceof byte[]) {
            byte[] bArr = (byte[]) obj;
            if (bArr.length == 16) {
                DataInputStream dataInputStream = new DataInputStream(new ByteArrayInputStream(bArr));
                return new UUID(dataInputStream.readLong(), dataInputStream.readLong());
            }
        }
        throw C0143Md.A02("mappingException");
    }
}
