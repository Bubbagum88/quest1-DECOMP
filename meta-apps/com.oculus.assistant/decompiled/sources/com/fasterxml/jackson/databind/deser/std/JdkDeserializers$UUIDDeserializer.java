package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass002;
import X.AnonymousClass138;
import X.C19e;
import java.io.ByteArrayInputStream;
import java.io.DataInputStream;
import java.util.UUID;

/* loaded from: classes2.dex */
public class JdkDeserializers$UUIDDeserializer extends FromStringDeserializer {
    public static final JdkDeserializers$UUIDDeserializer A00 = new JdkDeserializers$UUIDDeserializer();

    public JdkDeserializers$UUIDDeserializer() {
        super(UUID.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0e(C19e c19e, Object obj) {
        if (!(obj instanceof byte[])) {
            super.A0e(c19e, obj);
            throw null;
        }
        byte[] bArr = (byte[]) obj;
        int length = bArr.length;
        if (length != 16) {
            AnonymousClass138.A02(c19e.A00, AnonymousClass002.A05("Can only construct UUIDs from 16 byte arrays; got ", " bytes", length));
        }
        DataInputStream dataInputStream = new DataInputStream(new ByteArrayInputStream(bArr));
        return new UUID(dataInputStream.readLong(), dataInputStream.readLong());
    }
}
