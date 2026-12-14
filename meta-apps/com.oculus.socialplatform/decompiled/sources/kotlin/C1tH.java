package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializer;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;

/* renamed from: X.1tH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1tH {
    public static final JsonSerializer<Object> A00 = new StdKeySerializer();
    public static final JsonSerializer<Object> A01 = new StdSerializer<String>() { // from class: com.fasterxml.jackson.databind.ser.std.StdKeySerializers$StringKeySerializer
        @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
        public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
            c0qR.A0W((String) obj);
        }
    };
}
