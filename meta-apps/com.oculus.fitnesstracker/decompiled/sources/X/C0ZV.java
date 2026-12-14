package X;

import X.AbstractC02170Ka;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* renamed from: X.0ZV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZV {
    public static final JsonSerializer A00 = new StdKeySerializer();
    public static final JsonSerializer A01 = new StdSerializer() { // from class: com.fasterxml.jackson.databind.ser.std.StdKeySerializers$StringKeySerializer
        @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
            c0mm.A0V((String) obj);
        }
    };
}
