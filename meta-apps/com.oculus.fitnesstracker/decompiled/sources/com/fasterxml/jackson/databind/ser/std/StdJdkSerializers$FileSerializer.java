package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C0MM;
import java.io.File;

/* loaded from: classes.dex */
public final class StdJdkSerializers$FileSerializer extends StdScalarSerializer {
    public StdJdkSerializers$FileSerializer() {
        super(File.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        c0mm.A0Z(((File) obj).getAbsolutePath());
    }
}
