package kotlin;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.datatype.guava.ser.GuavaOptionalSerializer;
import com.google.common.base.Optional;

/* renamed from: X.1tb, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1tb implements C1ta {
    /* JADX WARN: Incorrect types in method signature: (LX/07o;LX/0qE;Lcom/fasterxml/jackson/databind/BeanDescription;)Lcom/fasterxml/jackson/databind/JsonSerializer<*>; */
    @Override // kotlin.C1ta
    public JsonSerializer A2e(C0qE c0qE, C07o c07o, C05210pj c05210pj) {
        if (Optional.class.isAssignableFrom(c0qE._class)) {
            return new GuavaOptionalSerializer(c0qE);
        }
        return null;
    }
}
