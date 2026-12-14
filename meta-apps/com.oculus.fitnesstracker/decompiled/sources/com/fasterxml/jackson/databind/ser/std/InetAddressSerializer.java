package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0MM;
import java.net.InetAddress;

/* loaded from: classes.dex */
public final class InetAddressSerializer extends StdScalarSerializer {
    public static final InetAddressSerializer A00 = new InetAddressSerializer();

    public InetAddressSerializer() {
        super(InetAddress.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdScalarSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        InetAddress inetAddress = (InetAddress) obj;
        abstractC04080Zy.A01(c0mm, InetAddress.class, inetAddress);
        A00(c0mm, inetAddress);
        abstractC04080Zy.A07(c0mm, inetAddress);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        A00(c0mm, (InetAddress) obj);
    }

    public static final void A00(C0MM c0mm, InetAddress inetAddress) {
        String trim = inetAddress.toString().trim();
        int indexOf = trim.indexOf(47);
        if (indexOf >= 0) {
            trim = indexOf == 0 ? trim.substring(1) : trim.substring(0, indexOf);
        }
        c0mm.A0Z(trim);
    }
}
