package com.fasterxml.jackson.databind.ser.std;

import java.io.IOException;
import java.net.InetAddress;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.C1Gf;
import kotlin.C1sJ;

/* loaded from: classes2.dex */
public class InetAddressSerializer extends StdScalarSerializer<InetAddress> {
    public static final InetAddressSerializer A00 = new InetAddressSerializer();

    public InetAddressSerializer() {
        super(InetAddress.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        A00(c0qR, (InetAddress) obj);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdScalarSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C0qS {
        InetAddress inetAddress = (InetAddress) obj;
        c1sJ.A02(c0qR, InetAddress.class, inetAddress);
        A00(c0qR, inetAddress);
        c1sJ.A08(c0qR, inetAddress);
    }

    public static final void A00(C0qR c0qR, InetAddress inetAddress) throws IOException, C0qS {
        String trim = inetAddress.toString().trim();
        int indexOf = trim.indexOf(47);
        if (indexOf >= 0) {
            trim = indexOf == 0 ? trim.substring(1) : C1Gf.A0P(trim, indexOf);
        }
        c0qR.A0Z(trim);
    }
}
