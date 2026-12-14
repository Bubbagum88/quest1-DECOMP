package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.net.InetAddress;
import kotlin.CM;
import kotlin.FE;

/* loaded from: classes.dex */
public class JdkDeserializers$InetAddressDeserializer extends FromStringDeserializer<InetAddress> {
    public JdkDeserializers$InetAddressDeserializer() {
        super(InetAddress.class);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.FromStringDeserializer
    public final /* bridge */ /* synthetic */ Object A0E(FE fe, String str) throws IOException, CM {
        return InetAddress.getByName(str);
    }
}
